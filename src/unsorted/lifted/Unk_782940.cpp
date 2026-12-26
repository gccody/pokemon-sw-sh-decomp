// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_23a7b58 {
    virtual ~Unk_23a7b58();
    Unk_23a7b58();
    bool field_8;
    u8 _9[0x41];
    u16 field_4a;
};
PKMN_OFFSET_ASSERT(Unk_23a7b58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7b58, field_4a, 0x4a);
struct Unk_783870_Arg4 {
    u32 field_0;
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_783870_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_783870_Arg4, field_4, 0x4);
struct Unk_783870_Arg2 {
    u8 _0[0x4];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_783870_Arg2, field_4, 0x4);
u32 Unk_7670a0_call(const Unk_762930*);

// 0x7100782940
Unk_23a7b58::Unk_23a7b58() {
    field_8 = false;
    field_4a = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x42) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x3a) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x32) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x2a) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x22) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1a) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x12) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xa) = 0;
}

// 0x7100783870
bool Unk_783870(void*, u64 a1, u64 a2, u32 a3, void* a4) {
    Unk_783870_Arg4* p4_ = static_cast<Unk_783870_Arg4*>(a4);
    switch (p4_->field_0) {
        case 8:
            return p4_->field_4 == a3;
        case 0x11:
            if (p4_->field_4 == a3) {
                return Unk_7670a0_call(reinterpret_cast<const Unk_762930*>(a1)) == 0;
            }
            return false;
        case 0x12:
            if (p4_->field_4 == a3) {
                return Unk_7670a0_call(reinterpret_cast<const Unk_762930*>(a1)) == 1;
            }
            return false;
        case 0x2a:
            if (p4_->field_4 == a3) {
                return reinterpret_cast<Unk_783870_Arg2*>(a2)->field_4 != 0;
            }
            return false;
        default:
            return false;
    }
}
