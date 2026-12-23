// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_b746b0_Table;
struct Unk_b746b0_Table_4;
struct Unk_b746b0_Table_4 : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
};
struct Unk_b746b0_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_b746b0_Table_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_b746b0_Table_4>>*>(4);
    }
};
struct Unk_b746b0_Self_68_190;
struct Unk_b746b0_Self_68 {
    u64 _0[0x32];
    Unk_b746b0_Self_68_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_b746b0_Self_68, field_190, 0x190);
struct Unk_b746b0_Self {
    u64 _0[0xd];
    Unk_b746b0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_b746b0_Self, field_68, 0x68);

// 0x7100b746b0
u64 Unk_b746b0(void* a0, u32 a1) {
    Unk_b746b0_Self* self = static_cast<Unk_b746b0_Self*>(a0);
    return flatbuffers::GetRoot<Unk_b746b0_Table>(self->field_68->field_190)
        ->field_4()
        ->Get(a1)
        ->field_4();
}
