// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_91a940_Self_1b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_91a940_Self_1b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_91a940_Self_1b0_2e0;
struct Unk_91a940_Self_1b0_2e8;
struct Unk_91a940_Self_1b0 {
    u8 _0[0x2e0];
    Unk_91a940_Self_1b0_2e0* field_2e0;
    Unk_91a940_Self_1b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_91a940_Self_1b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_91a940_Self_1b0, field_2e8, 0x2e8);
struct Unk_91a940_Self {
    u8 _0[0x1b0];
    Unk_91a940_Self_1b0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_91a940_Self, field_1b0, 0x1b0);
struct Unk_91a940_Self_1b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_91a940_Self_1b0_2e8, field_48, 0x48);
struct Unk_91a940_Self_1b0_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_91a940_Self_1b0_2e0, field_48, 0x48);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1314fd0(void*, u32, u32);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_1315120(void*, u32, u32);

// 0x710091a940
void Unk_91a940(void* a0, u64 a1, void* a2, void* a3, u32 a4, u32 a5, u32 a6) {
    Unk_91a940_Self* self = static_cast<Unk_91a940_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    Unk_91a940_Self_1b0* p0 = self->field_1b0;
    void* p1 = *p2_;
    Unk_91a940_Self_1b0_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_91a940_Self_1b0_2e8_48*>(&p2->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p1), static_cast<u64*>(a3),
                   reinterpret_cast<Unk_239a418*>(p2));
        reinterpret_cast<Unk_91a940_Self_1b0_2e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p1), static_cast<u64*>(a3), nullptr);
    }
    Unk_91a940_Self_1b0_2e0* p3 = self->field_1b0->field_2e0;
    if (static_cast<s32>(a6) < 0) {
        if (p3 == nullptr) {
            Unk_1314fd0(nullptr, a4, a5);
            Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_1b0), a1, 0xa);
            return;
        }
        reinterpret_cast<Unk_91a940_Self_1b0_2e0_48*>(&p3->field_48)->vf2();
        Unk_1314fd0(p3, a4, a5);
        reinterpret_cast<Unk_91a940_Self_1b0_2e0_48*>(&p3->field_48)->vf3();
    } else {
        if (p3 == nullptr) {
            Unk_1315120(nullptr, a4, a6);
            Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_1b0), a1, 0xa);
            return;
        }
        reinterpret_cast<Unk_91a940_Self_1b0_2e0_48*>(&p3->field_48)->vf2();
        Unk_1315120(p3, a4, a6);
        reinterpret_cast<Unk_91a940_Self_1b0_2e0_48*>(&p3->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_1b0), a1, 0xa);
}
