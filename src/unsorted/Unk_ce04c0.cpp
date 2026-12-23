// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_ce04c0_Table;
struct Unk_ce04c0_Table_2;
struct Unk_ce04c0_Table_2 : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<flatbuffers::String>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<flatbuffers::String>>*>(4);
    }
};
struct Unk_ce04c0_Table : flatbuffers::Table {
    s16 field_c() const { return GetField<s16>(12, 0); }
    s16 field_e() const { return GetField<s16>(14, 0); }
};
struct Unk_ce04c0_Self_68_190;
struct Unk_ce04c0_Self_68 {
    u64 _0[0x32];
    Unk_ce04c0_Self_68_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_ce04c0_Self_68, field_190, 0x190);
struct Unk_ce04c0_Self {
    u64 _0[0xd];
    Unk_ce04c0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ce04c0_Self, field_68, 0x68);

// 0x7100ce04c0
const char* Unk_ce04c0(void* a0, void* a1, u32 a2) {
    Unk_ce04c0_Self* self = static_cast<Unk_ce04c0_Self*>(a0);
    u32 v1;
    switch (a2) {
        case 2:
        case 3:
        case 0xa: {
            u32 v0 = static_cast<const Unk_ce04c0_Table*>(a1)->field_e();
            v1 = v0;
            break;
        }
        default: {
            u32 v2 = static_cast<const Unk_ce04c0_Table*>(a1)->field_c();
            v1 = v2;
            break;
        }
    }
    if (static_cast<s32>(v1) < 0) {
        return nullptr;
    }
    return flatbuffers::GetRoot<Unk_ce04c0_Table_2>(self->field_68->field_190)
        ->field_4()
        ->Get(v1)
        ->c_str();
}
