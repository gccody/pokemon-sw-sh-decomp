// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_687a20_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7();
};
struct Unk_1498f60_Result1;
struct Unk_1498f60_Arg3 {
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
    virtual Unk_1498f60_Result1* vf11(u32);
};
struct Unk_1498f60_S0 {
    u64 _0[0x1];
    Unk_687a20_Result* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1498f60_S0, field_8, 0x8);
struct Unk_1498f60_Self_58_18;
struct Unk_1498f60_Self_58 {
    u64 _0[0x3];
    Unk_1498f60_Self_58_18* field_18;
    u8 _20[0x100];
    void* field_120;
};
PKMN_OFFSET_ASSERT(Unk_1498f60_Self_58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1498f60_Self_58, field_120, 0x120);
struct Unk_1498f60_Self_58_18 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_1498f60_Self_58_18, field_170, 0x170);
struct Unk_1498f60_Self {
    u64 _0[0xb];
    Unk_1498f60_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1498f60_Self, field_58, 0x58);
struct Unk_1498f60_Result1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1498f60_Result1, field_18, 0x18);
void* Unk_149a750(void*, u32, u32);
Unk_687a20_Result* Unk_687a20(void*, u64);
void Unk_687a40(void*, void*, void*);
void Unk_687770(void*);

// 0x7101498f60
void Unk_1498f60(void* a0, u64 a1, u32 a2, void* a3, u8 a4) {
    Unk_1498f60_Self* self = static_cast<Unk_1498f60_Self*>(a0);
    Unk_1498f60_Arg3* p3_ = static_cast<Unk_1498f60_Arg3*>(a3);
    Unk_1498f60_Self_58* p0 = self->field_58;
    Unk_1498f60_Self_58_18* p1 = p0->field_18;
    if (p1 == nullptr) {
        return;
    }
    if (p1->field_170 == 0) {
        return;
    }
    void* r0 = Unk_149a750(p0, static_cast<u32>(a1), a2);
    Unk_687a20_Result* r1 = Unk_687a20(p0->field_120, reinterpret_cast<u64>(r0));
    if (r1->vf7() != 0) {
        Unk_687a40(p0->field_120, r1, r0);
    }
    static_cast<Unk_1498f60_S0*>(p3_->vf11(0)->field_18)[a4].field_8 = r1;
    Unk_687770(p0->field_120);
}
