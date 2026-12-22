// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7fc430_Party;
struct Unk_7fe2a0;
struct Unk_82a9c0;
struct Unk_82d680_Data;
struct Unk_8306f0_Block;
struct Unk_850500;
struct Unk_850590;
struct Unk_850120_Arg1 {
    u64 field_0;
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u8 _e[0x2];
    u32 field_10;
    u8 field_14;
    bool field_15;
    bool field_16;
    u8 _17[0x1];
    u8 field_18;
    u8 _19[0x1];
    u16 field_1a;
    u8 field_1c;
    u8 _1d[0x1];
    u8 field_1e;
    u8 field_1f;
    bool field_20;
    u8 _21[0x3];
    u8 field_24[0x34];
    u8 field_58;
    u8 _59[0x2];
    bool field_5b;
};
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_1f, 0x1f);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_850120_Arg1, field_5b, 0x5b);
struct Unk_850120_Arg2 {
    u32 field_0;
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_850120_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_850120_Arg2, field_4, 0x4);
bool Unk_850500_check(const Unk_850500*);
void Unk_82d790(Unk_82d680_Data*);
u8 Unk_82aa90(const Unk_23acc98*, u8);
void* Unk_82ac20(const Unk_23acc98*, u8);
u32 Unk_850590_get(const Unk_850590*);
u64 Unk_7fc430(const Unk_7fc430_Party*, u8);
u64 Unk_82ab10(void*, u8);
void Unk_8025a0(void*, Unk_8306f0_Block*);
void* Unk_7fe2a0_getField148(const Unk_7fe2a0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);

// 0x7100850120
bool Unk_850120(void* a0, void* a1, void* a2, u8 a3) {
    Unk_850120_Arg1* p1_ = static_cast<Unk_850120_Arg1*>(a1);
    Unk_850120_Arg2* p2_ = static_cast<Unk_850120_Arg2*>(a2);
    if (Unk_850500_check(reinterpret_cast<const Unk_850500*>(p2_))) {
        return false;
    }
    Unk_82d790(reinterpret_cast<Unk_82d680_Data*>(p1_));
    u32 v0;
    switch (p2_->field_0 & 0xf) {
        case 1:
            p1_->field_8 = 1;
            p1_->field_10 = static_cast<u16>(p2_->field_0 >> 0xd);
            p1_->field_c = p2_->field_0 >> 9 & 0xf;
            p1_->field_d = Unk_82aa90(static_cast<const Unk_23acc98*>(a0),
                                      static_cast<u8>(p2_->field_0 >> 9 & 0xf));
            p1_->field_14 = p2_->field_0 >> 0x1f;
            p1_->field_15 = (p2_->field_4 & 1) != 0;
            p1_->field_16 = static_cast<u32>(*reinterpret_cast<u64*>(p2_) >> 0x21 & 1) != 0;
            break;
        default:
            p1_->field_8 = 0;
            break;
        case 2:
            p1_->field_8 = 2;
            p1_->field_18 = static_cast<u32>(*reinterpret_cast<u64*>(p2_) >> 9);
            p1_->field_1a = static_cast<u32>(*reinterpret_cast<u64*>(p2_) >> 0x11);
            p1_->field_1c = static_cast<u32>(*reinterpret_cast<u64*>(p2_) >> 0x21);
            break;
        case 3:
            p1_->field_8 = 3;
            p1_->field_1e = p2_->field_0 >> 9 & 7;
            p1_->field_1f = p2_->field_0 >> 0xc & 7;
            p1_->field_20 = (p2_->field_0 >> 0xf & 1) != 0;
            break;
        case 4: {
            v0 = 4;
            p1_->field_8 = v0;
            break;
        }
        case 5: {
            v0 = 5;
            p1_->field_8 = v0;
            break;
        }
        case 6: {
            v0 = 6;
            p1_->field_8 = v0;
            break;
        }
        case 7: {
            v0 = 7;
            p1_->field_8 = v0;
            break;
        }
        case 8: {
            v0 = 9;
            p1_->field_8 = v0;
            break;
        }
        case 9: {
            v0 = 0xa;
            p1_->field_8 = v0;
            break;
        }
    }
    void* r0 = Unk_82ac20(static_cast<const Unk_23acc98*>(a0), a3);
    u32 r1 = Unk_850590_get(reinterpret_cast<const Unk_850590*>(p2_));
    u64 v1 = *reinterpret_cast<u64*>(p2_);
    u64 v2;
    if (r1 == 3) {
        u64 r2 = Unk_7fc430(static_cast<const Unk_7fc430_Party*>(r0),
                            static_cast<u8>(static_cast<u32>(v1) >> 9 & 7));
        v2 = r2;
    } else {
        u64 v3 = v1 >> 4 & 0x1f;
        if (v3 == 0x1f) {
            v2 = 0;
        } else {
            u64 r3 = Unk_82ab10(a0, static_cast<u8>(static_cast<u32>(v3)));
            v2 = r3;
        }
    }
    p1_->field_0 = v2;
    p1_->field_58 = a3;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p1_) + 0x59) = 0;
    p1_->field_5b = false;
    Unk_8025a0(Unk_7fe2a0_getField148(static_cast<const Unk_7fe2a0*>(
                   Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
               reinterpret_cast<Unk_8306f0_Block*>(p1_->field_24));
    return true;
}
