#pragma once
// What a weak reference's handle is to, if it's a T (or derived from T): the
// object as it is, without a reference of its own (none if the handle is
// gone or the object isn't a T). One template, an instance per T, out of
// line in its callers' TUs: 0x710060cb50 is Unk_239bb58's, and 0x7100620d80,
// 0x71006214d0, 0x710069f070, ... have its shape. Defined in
// src/gflib3/Unk_60cb50.cpp, which instantiates it. Placeholder names:
// rename once the classes are known.
#include "gflib3/Unk_239a418.h"

template <class T>
T* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);
