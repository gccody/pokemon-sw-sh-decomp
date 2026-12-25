// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_cb3200_Table;
struct Unk_cb3200_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<void>>* field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<void>>*>(6);
    }
};
struct Unk_cb3200_Arg3 {
    u64 _0[0x2];
    u8 field_10[0x3e];
    u8 field_4e[0x3e];
    u8 field_8c[0x3e];
    u8 field_ca[0x3e];
    u8 field_108[0x3e];
    u8 field_146[0x3e];
    u8 field_184[0x3e];
    u8 field_1c2[0x3e];
    u8 field_200[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cb3200_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cb3200_Arg3, field_4e, 0x4e);
PKMN_OFFSET_ASSERT(Unk_cb3200_Arg3, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_cb3200_Arg3, field_ca, 0xca);
PKMN_OFFSET_ASSERT(Unk_cb3200_Arg3, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_cb3200_Arg3, field_146, 0x146);
PKMN_OFFSET_ASSERT(Unk_cb3200_Arg3, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_cb3200_Arg3, field_1c2, 0x1c2);
PKMN_OFFSET_ASSERT(Unk_cb3200_Arg3, field_200, 0x200);
struct Unk_Tag {};
void Unk_cb2f10(Unk_Tag, void*, void*);

// 0x7100cb3200
void Unk_cb3200(Unk_Tag, Unk_Tag, void* a2, void* a3) {
    Unk_cb3200_Arg3* p3_ = static_cast<Unk_cb3200_Arg3*>(a3);
    const void* p0 = static_cast<const Unk_cb3200_Table*>(a2)->field_6()->Get(0);
    Unk_cb2f10(Unk_Tag(), p3_->field_10, const_cast<void*>(p0));
    const void* p1 = static_cast<const Unk_cb3200_Table*>(a2)->field_6()->Get(1);
    Unk_cb2f10(Unk_Tag(), p3_->field_4e, const_cast<void*>(p1));
    const void* p2 = static_cast<const Unk_cb3200_Table*>(a2)->field_6()->Get(2);
    Unk_cb2f10(Unk_Tag(), p3_->field_8c, const_cast<void*>(p2));
    const void* p3 = static_cast<const Unk_cb3200_Table*>(a2)->field_6()->Get(3);
    Unk_cb2f10(Unk_Tag(), p3_->field_ca, const_cast<void*>(p3));
    const void* p4 = static_cast<const Unk_cb3200_Table*>(a2)->field_6()->Get(4);
    Unk_cb2f10(Unk_Tag(), p3_->field_108, const_cast<void*>(p4));
    const void* p5 = static_cast<const Unk_cb3200_Table*>(a2)->field_6()->Get(5);
    Unk_cb2f10(Unk_Tag(), p3_->field_146, const_cast<void*>(p5));
    const void* p6 = static_cast<const Unk_cb3200_Table*>(a2)->field_6()->Get(6);
    Unk_cb2f10(Unk_Tag(), p3_->field_184, const_cast<void*>(p6));
    const void* p7 = static_cast<const Unk_cb3200_Table*>(a2)->field_6()->Get(7);
    Unk_cb2f10(Unk_Tag(), p3_->field_1c2, const_cast<void*>(p7));
    const void* p8 = static_cast<const Unk_cb3200_Table*>(a2)->field_6()->Get(8);
    Unk_cb2f10(Unk_Tag(), p3_->field_200, const_cast<void*>(p8));
}
