// Near miss: 52.71% | register-schedule
// Source exposure: mixed (community headers and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the subrecord loop follows the matched project unit TESImageSpace_2a62b0; no external body is copied.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2b82b0 TESObjectCELL::Load
// Adapted bodies: none
#include "include/2b82b0/TESObjectCELL_2b82b0.h"

#include <intrin.h>

namespace
{
    // kNoWaterHeight: GUESS(low); the value is a guess; heights at or above it are kept as read, others are
    // rounded to the nearest whole unit.
    constexpr float kNoWaterHeight = 2147483648.0f;
}

// Reads the cell record: flags, grid or lighting data, water height and the extra data subrecords.
bool TESObjectCELL::Load(TESFile* a_file)
{
    AutoMemContext context(106);
    if (a_file->GetFormType() != 0x3C) {
        return false;
    }

    std::uint32_t interiorOffset = 0;
    if (a_file->IsESM()) {
        interiorOffset = a_file->fileOffset;
    }
    Function1e6900(a_file);

    // ReadData fills these buffers in place. Like the buffer in TESImageSpace::Load,
    // they live for the duration of the record.
    std::uint8_t oldFlags;
    struct
    {
        std::int32_t cellX;
        std::int32_t cellY;
        std::uint8_t landHideFlags;
    } grid;
    std::uint32_t templateID;
    do {
        switch (a_file->GetCurrentSubRecordType()) {
        case 0x41544144:  // 'DATA'
        {
            const std::uint16_t hadTempData = cellFlags & kHasTempData;
            if (a_file->actualChunkSize == 1) {
                oldFlags = 0;
                a_file->ReadData(&oldFlags, 1);
                cellFlags = oldFlags;
            } else {
                a_file->ReadData(&cellFlags, sizeof(cellFlags));
                if (a_file->isBigEndian) {
                    // Convert the cell flags from big-endian file order.
                    cellFlags = _byteswap_ushort(cellFlags);
                }
            }
            if (!(cellFlags & kInterior)) {
                cellFlags |= kHasWater;
            }
            if (hadTempData) {
                cellFlags |= kHasTempData;
            } else {
                cellFlags &= ~kHasTempData;
            }
            if (!g_dataHandler219ded8->saveLoadGame) {
                cellFlags &= ~kHandChanged;
            }

            ResetCellData();

            if ((cellFlags & kInterior) && interiorOffset) {
                TESFile* parent = a_file->GetLastParent();
                TESFile* file = parent ? parent : a_file;
                if (file == GetFile(0)) {
                    if ((cellFlags & kInterior) && cellData.interior) {
                        cellData.interior->interiorOffset = interiorOffset;
                    }
                } else {
                    a_file->Function1cb7f0(this, interiorOffset);
                }
            }
            break;
        }
        case 0x434C4358:  // 'XCLC'
            if (EXTERIOR_DATA* exterior = GetExteriorData()) {
                grid.cellX = exterior->cellX;
                grid.cellY = exterior->cellY;
                grid.landHideFlags = exterior->landHideFlags;
                if (a_file->isBigEndian && a_file->actualChunkSize != sizeof(grid)) {
                    // Put x in file order in case this read leaves it unchanged.
                    grid.cellX = _byteswap_ulong(grid.cellX);
                    // Preserve y through the same partial read.
                    grid.cellY = _byteswap_ulong(grid.cellY);
                }
                a_file->ReadData(&grid, sizeof(grid));
                if (a_file->isBigEndian) {
                    // Convert the resulting x coordinate to host order.
                    grid.cellX = _byteswap_ulong(grid.cellX);
                    // Convert the resulting y coordinate to host order.
                    grid.cellY = _byteswap_ulong(grid.cellY);
                }
                exterior->cellX = grid.cellX;
                exterior->cellY = grid.cellY;
                exterior->worldX = static_cast<float>(grid.cellX * 4096);
                exterior->worldY = static_cast<float>(grid.cellY * 4096);
                exterior->landHideFlags = grid.landHideFlags;
            }
            break;
        case 0x4C4C4358:  // 'XCLL'
            if (INTERIOR_DATA* interior = GetInteriorData()) {
                if (a_file->isBigEndian && a_file->actualChunkSize != sizeof(INTERIOR_DATA)) {
                    interior->EndianSwap();
                }
                a_file->ReadData(interior, sizeof(INTERIOR_DATA));
                if (a_file->isBigEndian) {
                    interior->EndianSwap();
                }
                if (interior->fogColorFar == 0) {
                    interior->fogColorFar = interior->fogColorNear;
                }
            }
            break;
        case 0x574C4358:  // 'XCLW'
            a_file->ReadData(&waterHeight, sizeof(waterHeight));
            if (a_file->isBigEndian) {
                std::uint32_t& bits = *reinterpret_cast<std::uint32_t*>(&waterHeight);
                // Swap the bits before interpreting the water height as a float.
                bits = _byteswap_ulong(bits);
            }
            if (!(waterHeight >= kNoWaterHeight)) {
                const std::int32_t whole = static_cast<std::int32_t>(waterHeight);
                waterHeight = static_cast<float>(whole + (waterHeight - static_cast<float>(whole) >= 0.5f ? 1 : 0));
            }
            break;
        case 0x504D544C:  // 'LTMP'
            templateID = 0;
            a_file->ReadData(&templateID, sizeof(templateID));
            if (a_file->isBigEndian) {
                // Convert the lighting template ID to host order.
                templateID = _byteswap_ulong(templateID);
            }
            lightingTemplate = reinterpret_cast<BGSLightingTemplate*>(static_cast<std::uintptr_t>(templateID));
            break;
        case 0x4D414E4C:  // 'LNAM'
            if (GetInteriorData()) {
                a_file->ReadUInt32MaybeSwapped(&GetInteriorData()->lightingTemplateInheritanceFlags);
            }
            break;
        case 0x5444484D:  // 'MHDT'
        {
            const std::uint32_t size = a_file->actualChunkSize;
            GetExteriorData()->maxHeightData = new char[size];
            char* heights = GetExteriorData()->maxHeightData;
            a_file->ReadData(heights, size);
            if (a_file->isBigEndian && heights && size == sizeof(float) + 32 * 32) {
                std::uint32_t& offset = *reinterpret_cast<std::uint32_t*>(heights);
                // Only the leading word needs swapping. The remaining heights are single bytes.
                offset = _byteswap_ulong(offset);
            }
            break;
        }
        case 0x54445654:  // 'TVDT'
            if (!(cellFlags & kInterior)) {
                if (!GetExteriorData()->lodVisData) {
                    GetExteriorData()->lodVisData = new BGSTerrainVisibilityData(0);
                }
                GetExteriorData()->lodVisData->Load(a_file);
            }
            break;
        case 0x4C4C5546:  // 'FULL'
            TESFullName::LoadFullNameChunk(this, a_file);
            break;
        case 0x444E424F:  // 'OBND'
            LoadObjectBound(a_file);
            break;
        case 0x44494445:  // 'EDID'
        {
            AutoMemContext editorIDContext(101);
            const std::uint32_t size = a_file->actualChunkSize;
            AutoScrapBuffer buf(size, 8);
            void* ptr = buf.QPtr();
            a_file->ReadData(ptr, 0x200);
            SetFormEditorID(static_cast<const char*>(ptr));
            break;
        }
        case 0x44414D56:  // 'VMAD'
            Function1e6640(a_file);
            break;
        case 0x4D414E52:  // 'RNAM'
        case 0x32534958:  // 'XIS2'
        case 0x41505058:  // 'XPPA'
        case 0x415A4358:  // 'XCZA'
        case 0x424C4758:  // 'XGLB'
        case 0x42475258:  // 'XRGB'
        case 0x42494C58:  // 'XLIB'
        case 0x424D4C58:  // 'XLMB'
        case 0x434D4158:  // 'XAMC'
        case 0x434E4558:  // 'XENC'
        case 0x434F4C58:  // 'XLOC'
        case 0x43505358:  // 'XSPC'
        case 0x43524D58:  // 'XMRC'
        case 0x43564658:  // 'XFVC'
        case 0x435A4358:  // 'XCZC'
        case 0x44415258:  // 'XRAD'
        case 0x44455358:  // 'XSED'
        case 0x44474358:  // 'XCGD'
        case 0x44475258:  // 'XRGD'
        case 0x444F4C58:  // 'XLOD'
        case 0x444F5058:  // 'XPOD'
        case 0x44524F58:  // 'XORD'
        case 0x44504158:  // 'XAPD'
        case 0x44525058:  // 'XPRD'
        case 0x45535558:  // 'XUSE'
        case 0x47484358:  // 'XCHG'
        case 0x47494C58:  // 'XLIG'
        case 0x49525458:  // 'XTRI'
        case 0x49435058:  // 'XPCI'
        case 0x494D4558:  // 'XEMI'
        case 0x4B4E5258:  // 'XRNK'
        case 0x4B524D58:  // 'XMRK'
        case 0x4C444558:  // 'XEDL'
        case 0x4C455458:  // 'XTEL'
        case 0x4C4C4958:  // 'XILL'
        case 0x4C4F5358:  // 'XSOL'
        case 0x4C535058:  // 'XPSL'
        case 0x4C545058:  // 'XPTL'
        case 0x4C564358:  // 'XCVL'
        case 0x4D434358:  // 'XCCM'
        case 0x4D434C58:  // 'XLCM'
        case 0x4D455758:  // 'XWEM'
        case 0x4D494358:  // 'XCIM'
        case 0x4D495458:  // 'XTIM'
        case 0x4D4E5458:  // 'XTNM'
        case 0x4D525058:  // 'XPRM'
        case 0x4D545258:  // 'XRTM'
        case 0x4E434C58:  // 'XLCN'
        case 0x4E435758:  // 'XWCN'
        case 0x4E535058:  // 'XPSN'
        case 0x4E574F58:  // 'XOWN'
        case 0x4E5A4558:  // 'XEZN'
        case 0x4F424D58:  // 'XMBO'
        case 0x4F445258:  // 'XRDO'
        case 0x4F4D4358:  // 'XCMO'
        case 0x4F4F5258:  // 'XROO'
        case 0x50424D58:  // 'XMBP'
        case 0x50434F58:  // 'XOCP'
        case 0x50444E58:  // 'XNDP'
        case 0x504C4158:  // 'XALP'
        case 0x504C4358:  // 'XCLP'
        case 0x504C4858:  // 'XHLP'
        case 0x50534558:  // 'XESP'
        case 0x50564E58:  // 'XNVP'
        case 0x52434158:  // 'XACR'
        case 0x52434458:  // 'XDCR'
        case 0x524B4C58:  // 'XLKR'
        case 0x524C4358:  // 'XCLR'
        case 0x52424D58:  // 'XMBR'
        case 0x524D5258:  // 'XRMR'
        case 0x524F4858:  // 'XHOR'
        case 0x52504158:  // 'XAPR'
        case 0x52544158:  // 'XATR'
        case 0x52564358:  // 'XCVR'
        case 0x52575058:  // 'XPWR'
        case 0x525A4358:  // 'XCZR'
        case 0x53414358:  // 'XCAS'
        case 0x53424958:  // 'XIBS'
        case 0x53435758:  // 'XWCS'
        case 0x53445258:  // 'XRDS'
        case 0x53524858:  // 'XHRS'
        case 0x54434158:  // 'XACT'
        case 0x54454358:  // 'XCET'
        case 0x544C4858:  // 'XHLT'
        case 0x544C5758:  // 'XWLT'
        case 0x544D4158:  // 'XAMT'
        case 0x544E4358:  // 'XCNT'
        case 0x544E5758:  // 'XWNT'
        case 0x54524C58:  // 'XLRT'
        case 0x54574358:  // 'XCWT'
        case 0x55435758:  // 'XWCU'
        case 0x57544858:  // 'XHTW'
        case 0x57544C58:  // 'XLTW'
            extraList.Function15b040(a_file, this);
            break;
        default:
            break;
        }
    } while (a_file->SeekNextSubrecord());

    FinishInitItem(false);
    return true;
}
