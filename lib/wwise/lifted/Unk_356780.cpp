// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2382098;
namespace nn { namespace os { struct MutexType; } }
struct Unk_356780_Arg2_0;
struct Unk_356780_Arg2 {
    Unk_356780_Arg2_0* field_0;
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_356780_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_356780_Arg2, field_8, 0x8);
struct Unk_356780_Arg2_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_356780_Arg2_0* field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_356780_Arg2_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_356780_Arg2_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_356780_Arg2_0, field_14, 0x14);
struct Unk_356780_Self {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_356780_Self, field_60, 0x60);
struct Unk_356780_S0 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_356780_S0, field_4, 0x4);
struct Unk_356780_S1 {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_356780_S1, field_1, 0x1);
struct Unk_24bbbb8_Data_0 {
    u64 _0[0x46];
    u8 field_230[0x20];
    void* field_250;
    u32 field_258;
    u8 _25c[0xc];
    u8 field_268[0x20];
    void* field_288;
    u32 field_290;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_290, 0x290);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
u32 Unk_385e80(Unk_2382098*, u32, void*);
extern Unk_24bbbb8_Data_0* Unk_24bbbb8;

// 0x7100356780
u32 Unk_356780(void* a0, u32 a1, void* a2, void* a3) {
    Unk_356780_Self* self = static_cast<Unk_356780_Self*>(a0);
    Unk_356780_Arg2* p2_ = static_cast<Unk_356780_Arg2*>(a2);
    void* p0;
    u32 v0;
    u8 v1;
    Unk_24bbbb8_Data_0* p1;
    u32 v2;
    u64 v3;
    Unk_356780_Arg2_0* p2;
    Unk_356780_Arg2_0* p3;
    void* p4;
    Unk_356780_Arg2_0* p5;
    Unk_356780_Arg2_0* p6;
    void* p7;
    Unk_356780_Arg2_0* p8;
    void* p9;
    u32 v4;
    u32 v5;
    Unk_356780_Arg2_0* p10;
    Unk_356780_Arg2_0* p11;
    Unk_356780_Arg2_0* p12;
    Unk_356780_Arg2_0* p13;
    Unk_356780_Arg2_0* p14;
    Unk_356780_Arg2_0* p15;
    u32 v6;
    Unk_356780_Arg2_0* p16;
    p0 = self->field_60;
    if (p0 != nullptr) {
        v0 = static_cast<Unk_356780_S0*>(p0)[a1].field_4;
        if (v0 != 0) {
            v1 = reinterpret_cast<Unk_356780_S1*>(reinterpret_cast<u8*>(p0) + 0x8)[a1].field_1;
            p1 = Unk_24bbbb8;
            if (v1 == 0) {
                nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p1->field_268));
                v2 = p1->field_290;
                if (v2 != 0) {
                    v3 = static_cast<u64>(v0 - v0 / v2 * v2) << 3;
                    p2 = reinterpret_cast<Unk_356780_Arg2_0*>(*reinterpret_cast<u64*>(static_cast<u8*>(p1->field_288) + v3));
                    p3 = p2;
                    for (;;) {
                        if (p3 == nullptr) {
                            p4 = p1->field_268;
                            p5 = nullptr;
                            goto label0;
                        }
                        if (p3->field_10 == v0) {
                            p6 = p3;
                            p7 = p1->field_268;
                            break;
                        }
                        p8 = p3->field_8;
                        p3 = p8;
                    }
                    goto label1;
                }
                p9 = p1->field_268;
                goto label2;
            }
            nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p1->field_230));
            v4 = p1->field_258;
            if (v4 != 0) {
                v5 = v0 / v4 * v4;
                p10 = reinterpret_cast<Unk_356780_Arg2_0*>(static_cast<u64*>(p1->field_250)[v0 - v5]);
                p11 = p10;
                for (;;) {
                    if (p11 == nullptr) {
                        p4 = p1->field_230;
                        p5 = nullptr;
                        goto label0;
                    }
                    if (p11->field_10 == v0) {
                        p6 = p11;
                        p7 = p1->field_230;
                        break;
                    }
                    p12 = p11->field_8;
                    p11 = p12;
                }
                label1:;
                ++p6->field_14;
                p4 = p7;
                p5 = p6;
            } else {
                p9 = p1->field_230;
                label2:;
                p4 = p9;
                p5 = nullptr;
            }
            label0:;
            nn::os::UnlockMutex(static_cast<nn::os::MutexType*>(p4));
            p13 = p2_->field_0;
            p2_->field_0 = p5;
            p14 = p13;
        } else {
            p15 = p2_->field_0;
            p2_->field_0 = nullptr;
            p14 = p15;
        }
        if (p14 != nullptr) {
            p14->vf3();
        }
        v6 = Unk_385e80(reinterpret_cast<Unk_2382098*>(self), a1, a3);
    } else {
        p16 = p2_->field_0;
        p2_->field_0 = nullptr;
        if (p16 != nullptr) {
            p16->vf3();
            v6 = 0;
        } else {
            v6 = 0;
        }
    }
    p2_->field_8 = v6;
    return v6;
}
