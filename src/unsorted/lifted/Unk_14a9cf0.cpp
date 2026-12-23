// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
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
struct Unk_14a9cf0_Result1;
struct Unk_14a9cf0_Arg2 {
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
    virtual Unk_14a9cf0_Result1* vf11(u32);
};
struct Unk_14a9cf0_Result1_18 {
    u64 _0[0x1];
    Unk_687a20_Result* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14a9cf0_Result1_18, field_8, 0x8);
struct Unk_14a9cf0_Self_68;
struct Unk_14a9cf0_Self {
    u64 _0[0xd];
    Unk_14a9cf0_Self_68* field_68;
    u8 _70[0x100];
    void* field_170;
};
PKMN_OFFSET_ASSERT(Unk_14a9cf0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14a9cf0_Self, field_170, 0x170);
struct Unk_14a9cf0_Self_68 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_14a9cf0_Self_68, field_170, 0x170);
struct Unk_14a9cf0_Result1 {
    u64 _0[0x3];
    Unk_14a9cf0_Result1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14a9cf0_Result1, field_18, 0x18);
Unk_687a20_Result* Unk_687a20(void*, u64);
void Unk_687a40(void*, void*, void*);
void Unk_687770(void*);
extern u64 Unk_24420f8[] __attribute__((visibility("hidden")));
extern const u64 Unk_1f35ab0[] __attribute__((visibility("hidden")));

// 0x71014a9cf0
void Unk_14a9cf0(void* a0, u32 a1, void* a2, u32, u32) {
    Unk_14a9cf0_Self* self = static_cast<Unk_14a9cf0_Self*>(a0);
    Unk_14a9cf0_Arg2* p2_ = static_cast<Unk_14a9cf0_Arg2*>(a2);
    u32 v0 = a1;
    u8 v1 = v0 - 1;
    if (Unk_Flag<0, 0xff>(v1) > 9) {
        return;
    }
    if (!(0x3df >> v1 & 1)) {
        return;
    }
    Unk_14a9cf0_Self_68* p0 = self->field_68;
    if (p0 == nullptr) {
        return;
    }
    if (Unk_Get(p0->field_170) == 0) {
        return;
    }
    s64 v2 = static_cast<s64>(static_cast<s8>(v1));
    void* p1 = reinterpret_cast<void*>(Unk_24420f8[Unk_1f35ab0[v2]]);
    Unk_687a20_Result* r0 = Unk_687a20(self->field_170, reinterpret_cast<u64>(p1));
    if (r0->vf7() != 0) {
        Unk_687a40(self->field_170, r0, p1);
    }
    p2_->vf11(0)->field_18->field_8 = r0;
    Unk_687770(self->field_170);
}
