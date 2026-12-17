#pragma once
// What a weak reference's handle is to, if it's a T (or derived from T): the
// object as it is, without a reference of its own (none if the handle is
// gone or the object isn't a T). One template, an instance per T, out of
// line in its callers' TUs. src/gflib3/Unk_60cb50.cpp defines it and
// instantiates it for 13 classes (0x710060cb50 is Unk_239bb58's). Four more
// instances are still called as functions of their own, named after their
// addresses: Unk_ac4880, Unk_ac4a90, Unk_afd680 and Unk_e71830, whose T is
// Unk_23c8c88, Unk_23c8d80, Unk_23c95b0 and Unk_2417b28. Placeholder names:
// rename once the classes are known.
#include "gflib3/Unk_239a418.h"

template <class T>
T* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>& ref);
