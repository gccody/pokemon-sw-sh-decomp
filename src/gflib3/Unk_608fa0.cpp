// Scope: common
// The constructor of Unk_239c100 (src/gflib3/Unk_239c100.h). Its vf17 is in
// src/unsorted/virtual/Unk_5f9d30.cpp. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239c100.h"

// 0x7100608fa0
Unk_239c100::Unk_239c100(const Unk_5cfaf0_Name& name, u32 arg) : Unk_239b8d8(name), field_258(arg) {
    field_260 =
        Unk_239a418_Ref<Unk_239c310>(Unk_NewNode().Create<Unk_239c310>(field_8, this, true));
    field_260.m_ptr->Unk_LinkAt(field_70);
}
