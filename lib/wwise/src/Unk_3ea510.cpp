// Scope: common
// An array of 0x110-byte items (eight at a time): growing it, and a new item
// at the end or in the middle. Placeholder names.
#include "Unk_3ea510.h"

// 0x71003ea390
template Unk_3ea510_Item* Unk_GrowArray<Unk_3ea510_Item, Unk_Pool2385820, 8>::Insert(u32);

// 0x71003ea510
template Unk_3ea510_Item* Unk_GrowArray<Unk_3ea510_Item, Unk_Pool2385820, 8>::AddLast();

// 0x71003ea5f0
template bool Unk_GrowArray<Unk_3ea510_Item, Unk_Pool2385820, 8>::GrowArray(u32);
