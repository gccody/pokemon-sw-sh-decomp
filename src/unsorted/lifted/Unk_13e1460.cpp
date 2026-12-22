// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13e1900;
struct Unk_13e1900_arg1;
struct Unk_13e1910;
struct Unk_13e1910_arg1;
struct Unk_13e1b60;
struct Unk_13e1b60_arg1;
struct Unk_13e1b70;
struct Unk_13e1b70_arg1;
struct Unk_13e1e90;
struct Unk_13e1e90_arg1;
struct Unk_13e1ea0;
struct Unk_13e1ea0_arg1;
struct Unk_13e2240;
struct Unk_13e2240_arg1;
struct Unk_13e2250;
struct Unk_13e2250_arg1;
struct Unk_13e23b0;
struct Unk_13e23b0_arg1;
struct Unk_13e23c0;
struct Unk_13e23c0_arg1;
struct Unk_13e2770;
struct Unk_13e2770_arg1;
struct Unk_13e2780;
struct Unk_13e2780_arg1;
struct Unk_13a7fe0_Result_18;
struct Unk_13a7fe0_Result {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_13a7fe0_Result_18* field_18;
    struct {
        u64 field_20;
        u64 field_28;
        u64 field_30;
        u64 field_38;
    };
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13a7fe0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a7fe0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a7fe0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a7fe0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13a7fe0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13a7fe0_Result, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13a7fe0_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13a7fe0_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13a7fe0_Result, field_40, 0x40);
struct Unk_13a7fe0_Result_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a7fe0_Result_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a7fe0_Result_18, field_48, 0x48);
Unk_13a7fe0_Result* Unk_13a7fe0(void*);
void Unk_13e1840(void*, void*) __attribute__((visibility("hidden")));
void Unk_13e18f0_update() __attribute__((visibility("hidden")));
void Unk_13e1900_set(const Unk_13e1900*, Unk_13e1900_arg1*) __attribute__((visibility("hidden")));
void Unk_13e1910_set(const Unk_13e1910*, Unk_13e1910_arg1*) __attribute__((visibility("hidden")));
void Unk_13e1920(void*, void*) __attribute__((visibility("hidden")));
void Unk_13e1b50_update() __attribute__((visibility("hidden")));
void Unk_13e1b60_set(const Unk_13e1b60*, Unk_13e1b60_arg1*) __attribute__((visibility("hidden")));
void Unk_13e1b70_set(const Unk_13e1b70*, Unk_13e1b70_arg1*) __attribute__((visibility("hidden")));
void Unk_13e1b80(void*, void*) __attribute__((visibility("hidden")));
void Unk_13e1e80_update() __attribute__((visibility("hidden")));
void Unk_13e1e90_set(const Unk_13e1e90*, Unk_13e1e90_arg1*) __attribute__((visibility("hidden")));
void Unk_13e1ea0_set(const Unk_13e1ea0*, Unk_13e1ea0_arg1*) __attribute__((visibility("hidden")));
void Unk_13e1eb0(void*, void*) __attribute__((visibility("hidden")));
void Unk_13e2230_update() __attribute__((visibility("hidden")));
void Unk_13e2240_set(const Unk_13e2240*, Unk_13e2240_arg1*) __attribute__((visibility("hidden")));
void Unk_13e2250_set(const Unk_13e2250*, Unk_13e2250_arg1*) __attribute__((visibility("hidden")));
void Unk_13e2260(void*, void*) __attribute__((visibility("hidden")));
void Unk_13e23a0_update() __attribute__((visibility("hidden")));
void Unk_13e23b0_set(const Unk_13e23b0*, Unk_13e23b0_arg1*) __attribute__((visibility("hidden")));
void Unk_13e23c0_set(const Unk_13e23c0*, Unk_13e23c0_arg1*) __attribute__((visibility("hidden")));
void Unk_13e23d0(void*, void*) __attribute__((visibility("hidden")));
void Unk_13e2760_update() __attribute__((visibility("hidden")));
void Unk_13e2770_set(const Unk_13e2770*, Unk_13e2770_arg1*) __attribute__((visibility("hidden")));
void Unk_13e2780_set(const Unk_13e2780*, Unk_13e2780_arg1*) __attribute__((visibility("hidden")));

// 0x71013e1460
void Unk_13e1460(void* a0) {
    Unk_13a7fe0_Result* r0 = Unk_13a7fe0(a0);
    r0->field_0 = 0x8b1e3a7c18910688;
    r0->field_8 = reinterpret_cast<u64>("Cue/Cue");
    r0->field_10 = 7;
    Unk_13a7fe0_Result_18* p0 = r0->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13a7fe0_Result_18_48*>(&p0->field_48)->vf3();
        r0->field_18 = nullptr;
    }
    u64 v0 = r0->field_28;
    r0->field_18 = nullptr;
    void** p1;
    if (v0 != 0) {
        r0->field_30 = 0;
        r0->field_38 = 0;
        r0->field_20 = 0;
        r0->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<void**>(r0->field_40));
        p1 = reinterpret_cast<void**>(r0->field_40);
    } else {
        p1 = reinterpret_cast<void**>(r0->field_40);
    }
    *p1 = a0;
    r0->field_20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e1840));
    r0->field_28 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e18f0_update));
    r0->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e1900_set));
    r0->field_38 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e1910_set));
    Unk_13a7fe0_Result* r1 = Unk_13a7fe0(a0);
    r1->field_0 = 0xb3c9ae15cad0650a;
    r1->field_8 = reinterpret_cast<u64>("Cue/CueFlag");
    r1->field_10 = 0xb;
    Unk_13a7fe0_Result_18* p2 = r1->field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13a7fe0_Result_18_48*>(&p2->field_48)->vf3();
        r1->field_18 = nullptr;
    }
    u64 v1 = r1->field_28;
    r1->field_18 = nullptr;
    void** p3;
    if (v1 != 0) {
        r1->field_30 = 0;
        r1->field_38 = 0;
        r1->field_20 = 0;
        r1->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<void**>(r1->field_40));
        p3 = reinterpret_cast<void**>(r1->field_40);
    } else {
        p3 = reinterpret_cast<void**>(r1->field_40);
    }
    *p3 = a0;
    r1->field_20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e1920));
    r1->field_28 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e1b50_update));
    r1->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e1b60_set));
    r1->field_38 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e1b70_set));
    Unk_13a7fe0_Result* r2 = Unk_13a7fe0(a0);
    r2->field_0 = 0x9702a19fb376c815;
    r2->field_8 = reinterpret_cast<u64>("Cue/CueWork");
    r2->field_10 = 0xb;
    Unk_13a7fe0_Result_18* p4 = r2->field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13a7fe0_Result_18_48*>(&p4->field_48)->vf3();
        r2->field_18 = nullptr;
    }
    u64 v2 = r2->field_28;
    r2->field_18 = nullptr;
    void** p5;
    if (v2 != 0) {
        r2->field_30 = 0;
        r2->field_38 = 0;
        r2->field_20 = 0;
        r2->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<void**>(r2->field_40));
        p5 = reinterpret_cast<void**>(r2->field_40);
    } else {
        p5 = reinterpret_cast<void**>(r2->field_40);
    }
    *p5 = a0;
    r2->field_20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e1b80));
    r2->field_28 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e1e80_update));
    r2->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e1e90_set));
    r2->field_38 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e1ea0_set));
    Unk_13a7fe0_Result* r3 = Unk_13a7fe0(a0);
    r3->field_0 = 0x26d759a275f321e3;
    r3->field_8 = reinterpret_cast<u64>("Cue/CueWorkConditional");
    r3->field_10 = 0x16;
    Unk_13a7fe0_Result_18* p6 = r3->field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_13a7fe0_Result_18_48*>(&p6->field_48)->vf3();
        r3->field_18 = nullptr;
    }
    u64 v3 = r3->field_28;
    r3->field_18 = nullptr;
    void** p7;
    if (v3 != 0) {
        r3->field_30 = 0;
        r3->field_38 = 0;
        r3->field_20 = 0;
        r3->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(reinterpret_cast<void**>(r3->field_40));
        p7 = reinterpret_cast<void**>(r3->field_40);
    } else {
        p7 = reinterpret_cast<void**>(r3->field_40);
    }
    *p7 = a0;
    r3->field_20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e1eb0));
    r3->field_28 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e2230_update));
    r3->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e2240_set));
    r3->field_38 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e2250_set));
    Unk_13a7fe0_Result* r4 = Unk_13a7fe0(a0);
    r4->field_0 = 0x11882daa542d9398;
    r4->field_8 = reinterpret_cast<u64>("Cue/CueYesNo");
    r4->field_10 = 0xc;
    Unk_13a7fe0_Result_18* p8 = r4->field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_13a7fe0_Result_18_48*>(&p8->field_48)->vf3();
        r4->field_18 = nullptr;
    }
    u64 v4 = r4->field_28;
    r4->field_18 = nullptr;
    void** p9;
    if (v4 != 0) {
        r4->field_30 = 0;
        r4->field_38 = 0;
        r4->field_20 = 0;
        r4->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(reinterpret_cast<void**>(r4->field_40));
        p9 = reinterpret_cast<void**>(r4->field_40);
    } else {
        p9 = reinterpret_cast<void**>(r4->field_40);
    }
    *p9 = a0;
    r4->field_20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e2260));
    r4->field_28 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e23a0_update));
    r4->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e23b0_set));
    r4->field_38 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e23c0_set));
    Unk_13a7fe0_Result* r5 = Unk_13a7fe0(a0);
    r5->field_0 = 0x783d1c510eeca217;
    r5->field_8 = reinterpret_cast<u64>("Cue/CueListMenu");
    r5->field_10 = 0xf;
    Unk_13a7fe0_Result_18* p10 = r5->field_18;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_13a7fe0_Result_18_48*>(&p10->field_48)->vf3();
        r5->field_18 = nullptr;
    }
    u64 v5 = r5->field_28;
    r5->field_18 = nullptr;
    void** p11;
    if (v5 != 0) {
        r5->field_30 = 0;
        r5->field_38 = 0;
        r5->field_20 = 0;
        r5->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(reinterpret_cast<void**>(r5->field_40));
        p11 = reinterpret_cast<void**>(r5->field_40);
    } else {
        p11 = reinterpret_cast<void**>(r5->field_40);
    }
    *p11 = a0;
    r5->field_20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e23d0));
    r5->field_28 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e2760_update));
    r5->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e2770_set));
    r5->field_38 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_13e2780_set));
}
