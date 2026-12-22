// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_7ee6b0;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9e0;
struct Unk_855820_Arg1 {
    u8 field_0;
    u8 field_1;
    bool field_2;
    u8 _3[0x1];
    u8 field_4;
    u8 field_5;
    u8 _6[0x2];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_855820_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_855820_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_855820_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_855820_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_855820_Arg1, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_855820_Arg1, field_8, 0x8);
struct Unk_82ab10_Result {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_82ab10_Result, field_33d, 0x33d);
Unk_82ab10_Result* Unk_82ab10(void*, u8);
void Unk_810a90(const Unk_811d90_Self*, const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8104d0(const Unk_811d90_Self*, u8, u32, bool);
void Unk_8104c0(const Unk_811d90_Self*, u8);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void Unk_810b00(const Unk_811d90_Self*, const Unk_7ee6b0*);
void Unk_7cb080(void*, void*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);

// 0x7100855820
void Unk_855820(void* a0, void* a1) {
    Unk_855820_Arg1* p1_ = static_cast<Unk_855820_Arg1*>(a1);
    u8 v0 = p1_->field_0;
    Unk_82ab10_Result* r0 = Unk_82ab10(a0, v0);
    u8 v1 = r0->field_33d;
    u8 v2 = p1_->field_1;
    if (v1 == v2) {
        return;
    }
    u8 v3 = p1_->field_4;
    if (v3 != 0) {
        Unk_810a90(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   reinterpret_cast<const Unk_7ee6b0*>(r0));
    }
    void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    bool v4 = p1_->field_2;
    u8 v5 = p1_->field_1;
    u8 v6 = p1_->field_0;
    Unk_8104d0(static_cast<const Unk_811d90_Self*>(r1), v6, v5, v4);
    u8 v7 = p1_->field_5;
    if (v7 != 0) {
        void* r2 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        u8 v8 = p1_->field_0;
        Unk_8104c0(static_cast<const Unk_811d90_Self*>(r2), v8);
        Unk_80dd60(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)),
                   reinterpret_cast<const Unk_23acc98_Message*>(p1_->field_8));
    }
    u8 v9 = p1_->field_4;
    if (v9 != 0) {
        Unk_810b00(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   reinterpret_cast<const Unk_7ee6b0*>(r0));
    }
    Unk_7cb080(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), r0);
}
