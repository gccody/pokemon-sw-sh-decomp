// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1124940;
struct Unk_1124940_arg1;
struct Unk_1124950;
struct Unk_1124950_arg1;
struct Unk_1220ef0;
struct Unk_1220ef0_arg1;
struct Unk_1220f00;
struct Unk_1220f00_arg1;
struct Unk_121de70_Result;
struct Unk_121de70_Self_68_60_308;
struct Unk_121de70_Self_68_60 {
    virtual Unk_121de70_Result* vf0();
    u8 _8[0x300];
    Unk_121de70_Self_68_60_308* field_308;
};
PKMN_OFFSET_ASSERT(Unk_121de70_Self_68_60, field_308, 0x308);
struct Unk_121de70_Self_68_60_308_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_121de70_Local140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64* field_20;
    u8 _28[0x60];
};
PKMN_OFFSET_ASSERT(Unk_121de70_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_121de70_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_121de70_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_121de70_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_121de70_Local140, field_20, 0x20);
struct Unk_121de70_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_121de70_Local140* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_121de70_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_121de70_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_121de70_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_121de70_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_121de70_Localb0, field_20, 0x20);
struct Unk_121de70_Self_68 {
    u64 _0[0xc];
    Unk_121de70_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_121de70_Self_68, field_60, 0x60);
struct Unk_121de70_Self {
    u64 _0[0xd];
    Unk_121de70_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_121de70_Self, field_68, 0x68);
struct Unk_121de70_Result {
    Unk_121de70_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_121de70_Result, field_0, 0x0);
struct Unk_121de70_Self_68_60_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_121de70_Self_68_60_308, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_121de70_Result* Unk_GetType();
};
void Unk_1220e90(void*, void*) __attribute__((visibility("hidden")));
void Unk_1220ee0_update() __attribute__((visibility("hidden")));
void Unk_1220ef0_set(const Unk_1220ef0*, Unk_1220ef0_arg1*) __attribute__((visibility("hidden")));
void Unk_1220f00_set(const Unk_1220f00*, Unk_1220f00_arg1*) __attribute__((visibility("hidden")));
void Unk_1124740(void*, void*);
void Unk_11248d0_update();
void Unk_1124940_set(const Unk_1124940*, Unk_1124940_arg1*);
void Unk_1124950_set(const Unk_1124950*, Unk_1124950_arg1*);
void Unk_1157ef0(void*, void*);

// 0x710121de70
void Unk_121de70(void* a0, u64 a1) {
    Unk_121de70_Self* self = static_cast<Unk_121de70_Self*>(a0);
    Unk_121de70_Localb0 l2;
    u64 l0;
    l0 = a1;
    Unk_121de70_Self_68_60* p0 = self->field_68->field_60;
    Unk_121de70_Result* r0 = p0->vf0();
    Unk_121de70_Result* r1 = Unk_241cb78::Unk_GetType();
    Unk_121de70_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_121de70_Result* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_121de70_Self_68_60_308* p3 = p0->field_308;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_121de70_Self_68_60_308_48*>(&p3->field_48)->vf2();
    }
    Unk_121de70_Local140 l1;
    l1.field_20 = &l0;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1220e90));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1220ee0_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1220ef0_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1220f00_set));
    l2.field_20 = &l1;
    l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124740));
    l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11248d0_update));
    l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124940_set));
    l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124950_set));
    Unk_1157ef0(p3, &l2);
    u64 v0 = l2.field_8;
    if (v0 != 0) {
        void* p4 = &l2.field_20;
        l2.field_10 = 0;
        l2.field_18 = 0;
        l2.field_0 = 0;
        l2.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    u64 v1 = l1.field_8;
    if (v1 != 0) {
        void* p5 = &l1.field_20;
        l1.field_10 = 0;
        l1.field_18 = 0;
        l1.field_0 = 0;
        l1.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p5);
    }
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_121de70_Self_68_60_308_48*>(&p3->field_48)->vf3();
}
