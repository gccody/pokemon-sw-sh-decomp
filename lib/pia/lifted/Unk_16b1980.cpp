// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c9d0;
struct Unk_16a8380;
struct Unk_174de50;
struct Unk_16b1980_Result5;
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual Unk_16b1980_Result5* vf11(void*);
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual Unk_16b1980_Result5* vf15(u64);
    u8 _8[0x90];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_16b1980_Result5_a8 {
    u32 _0[0x1f];
    u8 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_16b1980_Result5_a8, field_7c, 0x7c);
struct Unk_16b1980_Result2 {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0x4f];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_16b1980_Result2, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16b1980_Result2, field_88, 0x88);
struct Unk_16b1980_Arg1_0;
struct Unk_16b1980_Arg1 {
    Unk_16b1980_Arg1_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16b1980_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16b1980_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16b1980_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16b1980_Arg1, field_18, 0x18);
struct Unk_16b1980_Arg1_0 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16b1980_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16b1980_Arg1_0, field_4, 0x4);
struct Unk_16b1980_Result5 {
    u64 _0[0x15];
    Unk_16b1980_Result5_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_16b1980_Result5, field_a8, 0xa8);
void Unk_16b1cd0(void*, void*, u32);
void Unk_16b28a0(void*, void*, bool);
void Unk_16b1b40(void*, void*);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
u32 Unk_165c9d0_get(const Unk_165c9d0*);
void Unk_16c1160(void*, u32);
void* Unk_16a8380_get(const Unk_16a8380*);
extern u64* Unk_27fc2d8;
extern void* Unk_27fb2d8;

// 0x71016b1980
nn::pia::Unk_165e060 Unk_16b1980(u64 a0, void* a1) {
    Unk_16b1980_Arg1* p1_ = static_cast<Unk_16b1980_Arg1*>(a1);
    if (p1_->field_8 != 0) {
        bool v0;
        bool v1;
        switch (p1_->field_0->field_0) {
        case 1: {
            v0 = false;
            Unk_16b1cd0(reinterpret_cast<void*>(a0), p1_, v0);
            break;
        }
        case 2: {
            v1 = false;
            Unk_16b28a0(reinterpret_cast<void*>(a0), p1_, v1);
            break;
        }
        case 3:
            Unk_16b1b40(reinterpret_cast<void*>(a0), p1_);
            break;
        case 4: {
            if (Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98 == 0) {
                break;
            }
            u64* p0 = Unk_27fc2d8;
            u64 v2 = p1_->field_10;
            Unk_174de50_Result* r0 = Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(p0));
            Unk_16b1980_Result5* r1 = r0->vf15(v2);
            Unk_16b1980_Result5* p1;
            if (r1 == nullptr) {
                Unk_174de50_Result* r2 = Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(Unk_27fc2d8));
                Unk_16b1980_Result5* r3 = r2->vf11(p1_->field_18);
                if (r3 == nullptr) {
                    break;
                }
                p1 = r3;
            } else {
                p1 = r1;
            }
            Unk_16b1980_Result5_a8* p2 = p1->field_a8;
            if (p2->field_7c == 0) {
                break;
            }
            p2->field_7c = 0;
            break;
        }
        case 5: {
            if (Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98 == 0) {
                break;
            }
            u32 r4 = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(p1_->field_0->field_4));
            Unk_174de50_Result* r5 = Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(Unk_27fc2d8));
            Unk_16b1980_Result2* r6 = reinterpret_cast<Unk_16b1980_Result2*>(r5->vf11(p1_->field_18));
            Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), r4);
            if (r6 == nullptr || r6->field_38 < 0x20) {
                break;
            }
            r6->field_88 = *Unk_27fc2d8;
            break;
        }
        case 6: {
            v0 = true;
            Unk_16b1cd0(reinterpret_cast<void*>(a0), p1_, v0);
            break;
        }
        case 7: {
            v1 = true;
            Unk_16b28a0(reinterpret_cast<void*>(a0), p1_, v1);
            break;
        }
        default:
            return nn::pia::Unk_165e060Value<0x2c03>();
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x2c03>();
}
