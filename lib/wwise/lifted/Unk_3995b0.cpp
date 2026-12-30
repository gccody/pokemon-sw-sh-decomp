// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2382bd0;
struct Unk_24bcfe0_Data_10_8_38;
struct Unk_24bcfe0_Data_10_8 {
    u64 _0[0x7];
    Unk_24bcfe0_Data_10_8_38* field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 field_54;
};
PKMN_OFFSET_ASSERT(Unk_24bcfe0_Data_10_8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24bcfe0_Data_10_8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24bcfe0_Data_10_8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24bcfe0_Data_10_8, field_54, 0x54);
struct Unk_24bcfe0_Data_10_8_38 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bcfe0_Data_10_8_38, field_10, 0x10);
struct Unk_24bcfe0_Data_10;
struct Unk_24bcfe0_Data {
    u64 _0[0x2];
    Unk_24bcfe0_Data_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bcfe0_Data, field_10, 0x10);
struct Unk_24bcfe0_Data_10 {
    u64 _0[0x1];
    Unk_24bcfe0_Data_10_8* field_8;
    Unk_24bcfe0_Data_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bcfe0_Data_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bcfe0_Data_10, field_10, 0x10);
struct Unk_24bd028_Data_0_40;
struct Unk_24bd028_Data_0 {
    u64 _0[0x1];
    Unk_24bd028_Data_0* field_8;
    u8 _10[0x30];
    Unk_24bd028_Data_0_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_24bd028_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bd028_Data_0, field_40, 0x40);
struct Unk_24bd028_Data_0_40 {
    u64 _0[0x6];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24bd028_Data_0_40, field_30, 0x30);
void Unk_396310(void*);
template <class T0> struct Unk_Registered { static Unk_24bcfe0_Data s_list; };
void Unk_386bc0(void*, void*, void*, bool);
extern Unk_24bd028_Data_0* Unk_24bd028 __attribute__((visibility("hidden")));

// 0x71003995b0
void Unk_3995b0(u64 a0) {
    Unk_24bcfe0_Data_10* p0 = Unk_Registered<Unk_2382bd0>::s_list.field_10;
    Unk_24bcfe0_Data_10* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            break;
        }
        Unk_24bcfe0_Data_10_8* p2 = p1->field_8;
        if (p2->field_50 <= 1 && p2->field_54 != 0) {
            if (p2->field_40 < 3 || p2->field_38->field_10 == 0) {
                Unk_24bcfe0_Data_10* p3 = p1->field_10;
                p1 = p3;
                continue;
            }
        }
        Unk_396310(p1);
        Unk_24bcfe0_Data_10* p4 = p1->field_10;
        p1 = p4;
    }
}

// 0x71003a46f0
void Unk_3a46f0(u64 a0) {
    Unk_24bd028_Data_0* p0 = Unk_24bd028;
    if (p0 == nullptr) {
        return;
    }
    Unk_24bd028_Data_0* p1 = p0;
    do {
        Unk_24bd028_Data_0_40* p2 = p1->field_40;
        if (reinterpret_cast<u64>(p2 == nullptr ? nullptr : static_cast<void*>(p2->field_30)) == a0) {
            u64 l0;
            l0 = static_cast<u64>(-1);
            if (p2 != nullptr) {
                Unk_386bc0(p2, p1, &l0, true);
                p1->field_40 = nullptr;
            }
        }
        Unk_24bd028_Data_0* p3 = p1->field_8;
        p1 = p3;
    } while (p1 != nullptr);
}
