// Source exposure: mixed (binary-analysis, community-headers).
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT.
// Array storage, indexed search, append and removal reconstructed from the selected build.
// LockedArray_1596c70, Sink, Event, ArrayFunctor, ArrayStorage, ArrayBase: GUESS(low) STANDIN
// Add, Remove, Push, CopyRange, Find, At, Erase, EraseExternal, Reserve, Move: GUESS(low)
// ArrayFunctor::Allocate, ArrayFunctor::Reallocate, ArrayFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, capacity, size, array, entries, index, ProcessEvent: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstdint>
namespace p117_1596c70 {
struct Event;
class LockedSource_F063_1596c70;
struct Sink { virtual ~Sink(); virtual unsigned ProcessEvent(const Event*, LockedSource_F063_1596c70*)=0; };
struct ArrayFunctor {
 virtual bool Allocate(unsigned,unsigned);
 virtual bool Reallocate(unsigned,unsigned,unsigned,unsigned,unsigned);
 virtual void Deallocate();
 virtual ~ArrayFunctor() {}
 void* array;
 explicit ArrayFunctor(void* object) : array(object) {}
};
struct ArrayBase { unsigned size; void Move(void*,unsigned,unsigned,unsigned,unsigned); unsigned Reserve(ArrayFunctor&&,unsigned,unsigned); };
template<class T> struct ArrayStorage { T* data; unsigned capacity; };
template<class T> inline void CopyRange(T* destination,const T* source,unsigned count) { for(unsigned i=0;i<count;++i) destination[i]=source[i]; }
template<class T> struct LockedArray_1596c70 : ArrayStorage<T>, ArrayBase {
 // RULE-EXCEPTION: R17, loop-local `entries` and `index` copies are kept because direct `this->data[i]`
 // and `i` subscripts let MSVC 19.16 optimize the loop differently (seven simpler spellings failed to match).
 unsigned Find(const T& value) const {
  unsigned found=~0u;
  const unsigned count=this->size;
  for(unsigned i=0;i<count&&found==~0u;++i) {
   const T* entries=this->data;
   const unsigned index=i;
   if(entries[index]==value) found=index;
  }
  return found;
 }
 T& At(unsigned index) const { return this->data[index]; }
 // Reserve one slot, copy the element through CopyRange, and return its index (~0u if none).
 unsigned Push(const T& value) {
  unsigned index=Reserve(ArrayFunctor(this),this->capacity,sizeof(T));
  if(index!=~0u) CopyRange(this->data+index,&value,1u);
  return index;
 }
 void Erase(unsigned index,unsigned amount=1) {
  unsigned remaining=this->size-index-amount;
  unsigned moved=remaining<amount?remaining:amount;
  Move(this->data,index,this->size-moved,moved,sizeof(T)); this->size-=amount;
 }
 void EraseExternal(unsigned,unsigned);
 T* begin() { return this->size?this->data:nullptr; }
 T* end() { return this->size?this->data+this->size:nullptr; }
 void Clear() { if(this->data) this->size=0; }
};
static_assert(sizeof(LockedArray_1596c70<Sink*>)==0x18,"pointer array stride");
}
