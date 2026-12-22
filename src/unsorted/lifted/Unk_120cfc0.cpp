// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_120dab0_Bound;
struct Unk_120dae0;
struct Unk_120db00;
struct Unk_120cfc0_Result;
struct Unk_120cfc0_Self_0_68_60 {
    virtual Unk_120cfc0_Result* vf0();
    u8 _8[0x20];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_120cfc0_Self_0_68_60, field_28, 0x28);
struct Unk_120cfc0_Self_0_68;
struct Unk_120cfc0_Self_0 {
    u64 _0[0xd];
    Unk_120cfc0_Self_0_68* field_68;
    u8 _70[0xe0];
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x8];
    u64 field_178;
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_120cfc0_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_120cfc0_Self_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_120cfc0_Self_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_120cfc0_Self_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_120cfc0_Self_0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_120cfc0_Self_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_120cfc0_Self_0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_120cfc0_Self_0, field_180, 0x180);
struct Unk_120cfc0_Self_0_68 {
    u64 _0[0xc];
    Unk_120cfc0_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_120cfc0_Self_0_68, field_60, 0x60);
struct Unk_120cfc0_Result {
    Unk_120cfc0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_120cfc0_Result, field_0, 0x0);
struct Unk_241cb78 {
    static Unk_120cfc0_Result* Unk_GetType();
};
struct Unk_120db20_Self_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_120db20_Self_0_88;
struct Unk_120db20_Self_0 {
    u64 _0[0x11];
    Unk_120db20_Self_0_88* field_88;
    u8 _90[0xc0];
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x8];
    u64 field_178;
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_120db20_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_120db20_Self_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_120db20_Self_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_120db20_Self_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_120db20_Self_0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_120db20_Self_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_120db20_Self_0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_120db20_Self_0, field_180, 0x180);
struct Unk_120db20_Self_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_120db20_Self_0_88, field_48, 0x48);
void Unk_1208640(void*);
void Unk_120dab0_call(Unk_120dab0_Bound*);
void Unk_120dad0_update();
void Unk_120dae0_set(const Unk_120dae0*, Unk_120dae0*);
void Unk_120db00_set(const Unk_120db00*, Unk_120db00*);
void Unk_1209410(void*);
void Unk_1209550(void*);

// 0x710120cfc0
void Unk_120cfc0(void* a0) {
    Unk_120cfc0_Self_0** self = static_cast<Unk_120cfc0_Self_0**>(a0);
    Unk_120cfc0_Self_0* p0 = *self;
    Unk_120cfc0_Self_0_68_60* p1 = p0->field_68->field_60;
    Unk_120cfc0_Result* r0 = p1->vf0();
    Unk_120cfc0_Result* r1 = Unk_241cb78::Unk_GetType();
    Unk_120cfc0_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_120cfc0_Result* p3 = p2->field_0;
        p2 = p3;
    }
    p1->field_28 = 3;
    u64 v0 = p0->field_158;
    Unk_120cfc0_Self_0** p4;
    if (v0 != 0) {
        p0->field_160 = 0;
        p0->field_168 = 0;
        p0->field_150 = 0;
        p0->field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(
            reinterpret_cast<Unk_120cfc0_Self_0**>(p0->field_170));
        p4 = reinterpret_cast<Unk_120cfc0_Self_0**>(p0->field_170);
    } else {
        p4 = reinterpret_cast<Unk_120cfc0_Self_0**>(p0->field_170);
    }
    *p4 = p0;
    p0->field_178 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1208640));
    p0->field_180 = 0;
    p0->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120dab0_call));
    p0->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120dad0_update));
    p0->field_160 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120dae0_set));
    p0->field_168 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120db00_set));
}

// 0x710120db20
bool Unk_120db20(void* a0) {
    Unk_120db20_Self_0** self = static_cast<Unk_120db20_Self_0**>(a0);
    Unk_120db20_Self_0* p0 = *self;
    Unk_120db20_Self_0_88* p1 = p0->field_88;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_120db20_Self_0_88_48*>(&p1->field_48)->vf2();
        Unk_1209410(p1);
        reinterpret_cast<Unk_120db20_Self_0_88_48*>(&p1->field_48)->vf3();
    } else {
        Unk_1209410(nullptr);
    }
    u64 v0 = p0->field_158;
    Unk_120db20_Self_0** p2;
    if (v0 == 0) {
        p2 = reinterpret_cast<Unk_120db20_Self_0**>(p0->field_170);
    } else {
        p0->field_160 = 0;
        p0->field_168 = 0;
        p0->field_150 = 0;
        p0->field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(
            reinterpret_cast<Unk_120db20_Self_0**>(p0->field_170));
        p2 = reinterpret_cast<Unk_120db20_Self_0**>(p0->field_170);
    }
    *p2 = p0;
    p0->field_178 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1209550));
    p0->field_180 = 0;
    p0->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120dab0_call));
    p0->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120dad0_update));
    p0->field_160 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120dae0_set));
    p0->field_168 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120db00_set));
    return false;
}
