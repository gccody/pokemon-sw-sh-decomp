// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1796e70;
struct Unk_179cc10_List;
struct Unk_17b9100;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_686fb0_Arg1_18 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(void*, u32, bool);
};
struct Unk_686fb0_Arg1;
struct Unk_686fb0_Self {
    u8 _0[0x2];
    u8 field_2;
    bool field_3;
    u8 _4[0x4];
    void* field_8;
    u8 field_10[0x28];
    Unk_686fb0_Arg1* field_38;
};
PKMN_OFFSET_ASSERT(Unk_686fb0_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_686fb0_Self, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_686fb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_686fb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_686fb0_Self, field_38, 0x38);
struct Unk_686fb0_Arg1 {
    u64 _0[0x3];
    Unk_686fb0_Arg1_18* field_18;
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_686fb0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_686fb0_Arg1, field_20, 0x20);
u16 Unk_1796e70_get(const Unk_1796e70*);
void* Unk_1796e90(void*);
u64 Unk_179cc10(Unk_179cc10_List*, const char*);
void Unk_17b9100_call(Unk_17b9100*, u64, bool);

// 0x7100686fb0
void Unk_686fb0(void* a0, void* a1, bool a2) {
    Unk_686fb0_Self* self = static_cast<Unk_686fb0_Self*>(a0);
    Unk_686fb0_Arg1* p1_ = static_cast<Unk_686fb0_Arg1*>(a1);
    if (self->field_2 != 0) {
        return;
    }
    bool v0 = a2;
    u32 r0 = Unk_1796e70_get(reinterpret_cast<const Unk_1796e70*>(self->field_10));
    if (static_cast<bool>(static_cast<u16>(r0))) {
        u64 v1 = static_cast<u16>(static_cast<u64>(r0));
        void* r1 = Unk_1796e90(self->field_10);
        u64 v2 = static_cast<u64>(r0);
        u32 v3 = 0;
        do {
            void* p0 = Unk_Get(p1_->field_20);
            u64 r2 =
                Unk_179cc10(static_cast<Unk_179cc10_List*>(p0),
                            reinterpret_cast<const char*>(static_cast<Unk_Stride<0x24>*>(r1) + v3));
            if (r2 != 0) {
                Unk_17b9100_call(static_cast<Unk_17b9100*>(Unk_Get(self->field_8)), r2, a2);
            }
            u32 v4 = v3 + 1;
            v3 = v4;
        } while (v3 != static_cast<u32>(v1));
    } else {
        p1_->field_18->vf16(self->field_8, 1, a2);
    }
    self->field_2 = 1;
    self->field_3 = v0;
    self->field_38 = p1_;
}
