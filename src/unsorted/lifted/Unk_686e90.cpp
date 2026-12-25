// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1796e70;
struct Unk_1796eb0;
struct Unk_179cc10_List;
struct Unk_687a00;
struct Unk_687aa0;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_686e90_Arg2;
struct Unk_686e90_Self_18;
struct Unk_686e90_Self {
    u32 field_0;
    u8 _4[0x4];
    Unk_686e90_Arg2* field_8;
    u8 field_10[0x8];
    Unk_686e90_Self_18* field_18;
    u8 _20[0x10];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_686e90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_686e90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_686e90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_686e90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_686e90_Self, field_30, 0x30);
struct Unk_686e90_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(void*, u64, void*, u32);
};
struct Unk_686e90_Arg1 {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_686e90_Arg1, field_20, 0x20);
struct Unk_686e90_Self_18 {
    u8 _0[0xe];
    u16 field_e;
};
PKMN_OFFSET_ASSERT(Unk_686e90_Self_18, field_e, 0xe);
struct Unk_1796d50_T;
struct Unk_1796d50_File;
void Unk_1796d50(Unk_1796d50_T*, const Unk_1796d50_File*);
void* Unk_687a00_call(const Unk_687a00*, u64);
u16 Unk_1796e70_get(const Unk_1796e70*);
void* Unk_1796e90(void*);
void* Unk_179cc10(Unk_179cc10_List*, const char*);
struct Unk_1796f10_T;
struct Unk_1796f10_Layout;
u32 Unk_1796f10(Unk_1796f10_T*, Unk_1796f10_Layout*, bool);
bool Unk_1796eb0_get(const Unk_1796eb0*);
u64 Unk_687aa0_getField58(const Unk_687aa0*);
extern u8 Unk_2773708;

// 0x7100686e90
void Unk_686e90(void* a0, void* a1, void* a2, void* a3, u64 a4, u64) {
    Unk_686e90_Self* self = static_cast<Unk_686e90_Self*>(a0);
    Unk_686e90_Arg1* p1_ = static_cast<Unk_686e90_Arg1*>(a1);
    Unk_686e90_Arg2* p2_ = static_cast<Unk_686e90_Arg2*>(a2);
    self->field_8 = p2_;
    Unk_1796d50(reinterpret_cast<Unk_1796d50_T*>(self->field_10),
                static_cast<const Unk_1796d50_File*>(
                    Unk_687a00_call(static_cast<const Unk_687a00*>(a3), a4)));
    u16 r0 = Unk_1796e70_get(reinterpret_cast<const Unk_1796e70*>(self->field_10));
    u32 v5;
    if (static_cast<bool>(static_cast<u16>(r0))) {
        void* r1 = Unk_1796e90(self->field_10);
        u64 v0 = static_cast<u16>(static_cast<u64>(r0));
        u32 v2 = 0;
        for (u32 v1 = 0; v1 < static_cast<u32>(v0); ++v1) {
            void* r2 =
                Unk_179cc10(static_cast<Unk_179cc10_List*>(p1_->field_20),
                            reinterpret_cast<const char*>(static_cast<Unk_Stride<0x24>*>(r1) + v1));
            u32 v3;
            if (r2 != nullptr) {
                v3 = Unk_1796f10(
                         reinterpret_cast<Unk_1796f10_T*>(self->field_10),
                         reinterpret_cast<Unk_1796f10_Layout*>(r2),
                         Unk_1796eb0_get(reinterpret_cast<const Unk_1796eb0*>(self->field_10))) +
                     v2;
            } else {
                v3 = v2;
            }
            v2 = v3;
        }
        v5 = v2;
    } else {
        u16 v6 = self->field_18->field_e;
        v5 = v6;
    }
    Unk_686e90_Arg2* p0 = self->field_8;
    p0->vf9(&Unk_2773708, Unk_687aa0_getField58(static_cast<const Unk_687aa0*>(a3)), self->field_18,
            v5);
    self->field_0 = 1;
    self->field_30 = 0x3f800000;
}
