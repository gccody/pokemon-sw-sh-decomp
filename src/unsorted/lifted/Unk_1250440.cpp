// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_14e4110;
struct Unk_14e4120;
struct Unk_239a418;
struct Unk_93c570_Find;
struct Unk_1250440_Self_78;
struct Unk_1250440_Self {
    u64 _0[0xf];
    Unk_1250440_Self_78* field_78;
    void* field_80;
    u8 _88[0x2c8];
    struct {
        u64 field_350;
        u64 field_358;
        u64 field_360;
        u64 field_368;
    };
    u8 field_370[0x60];
    struct {
        u64 field_3d0;
        u64 field_3d8;
        u64 field_3e0;
        u64 field_3e8;
    };
    u8 field_3f0[0x180];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_1250440_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1250440_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1250440_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_1250440_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_1250440_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_1250440_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_1250440_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_1250440_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_1250440_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_1250440_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_1250440_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_1250440_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_1250440_Self, field_570, 0x570);
struct Unk_1250440_Self_78_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1250440_Local38 {
    void** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1250440_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1250440_Local38, field_8, 0x8);
struct Unk_1250440_Self_78_4c0;
struct Unk_1250440_Self_78 {
    u64 _0[0x98];
    Unk_1250440_Self_78_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_1250440_Self_78, field_4c0, 0x4c0);
struct Unk_1250440_Self_78_4c0_58;
struct Unk_1250440_Self_78_4c0 {
    u64 _0[0xb];
    Unk_1250440_Self_78_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1250440_Self_78_4c0, field_58, 0x58);
struct Unk_1250440_Self_78_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1250440_Self_78_4c0_58, field_48, 0x48);
void Unk_7aab50(void*);
f64 Unk_e80810(u64);
void Unk_1252960_update() __attribute__((visibility("hidden")));
void Unk_1252970_update() __attribute__((visibility("hidden")));
void Unk_1252980_update() __attribute__((visibility("hidden")));
void Unk_1252990_update() __attribute__((visibility("hidden")));
void Unk_12529a0_update() __attribute__((visibility("hidden")));
void Unk_12529b0_update() __attribute__((visibility("hidden")));
void Unk_12529c0_update() __attribute__((visibility("hidden")));
void Unk_12529d0_update() __attribute__((visibility("hidden")));
void Unk_93c570(Unk_239a418*, Unk_93c570_Find*, bool);
bool Unk_14e4120_check(const Unk_14e4120*);
void Unk_14e4110_set(Unk_14e4110*);

// 0x7101250440
void Unk_1250440(void* a0, f64 a1) {
    Unk_1250440_Self* self = static_cast<Unk_1250440_Self*>(a0);
    f64 v0;
    if (self->field_570 == 6) {
        Unk_7aab50(self->field_80);
        f64 r0 = Unk_e80810(reinterpret_cast<u64>(self->field_80));
        v0 = r0;
    } else {
        v0 = a1;
    }
    if (self->field_570 != 7) {
        return;
    }
    u64 v1 = self->field_358;
    f64 v2;
    if (v1 != 0) {
        void* p0 = self->field_370;
        memset(&self->field_350, 0, 0x20);
        f64 r1 = reinterpret_cast<f64 (*)(void*, f64)>(v1)(p0, v0);
        v2 = r1;
    } else {
        v2 = v0;
    }
    self->field_350 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252960_update));
    self->field_358 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252970_update));
    self->field_360 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252980_update));
    self->field_368 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252990_update));
    u64 v3 = self->field_3d8;
    if (v3 != 0) {
        void* p1 = self->field_3f0;
        memset(&self->field_3d0, 0, 0x20);
        reinterpret_cast<void (*)(void*, f64)>(v3)(p1, v2);
    }
    self->field_3d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12529a0_update));
    self->field_3d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12529b0_update));
    self->field_3e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12529c0_update));
    self->field_3e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12529d0_update));
    Unk_1250440_Self_78* p2 = self->field_78;
    Unk_1250440_Self_78_4c0* p3 = p2->field_4c0;
    void* p7;
    if (p3 != nullptr) {
        Unk_1250440_Self_78_4c0_58* p4 = p3->field_58;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_1250440_Self_78_4c0_58_48*>(&p4->field_48)->vf2();
            reinterpret_cast<Unk_1250440_Self_78_4c0_58_48*>(&p4->field_48)->vf3();
            Unk_1250440_Self_78_4c0_58* p5 = p2->field_4c0->field_58;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_1250440_Self_78_4c0_58_48*>(&p5->field_48)->vf2();
            }
            void* l1;
            Unk_1250440_Local38 l0;
            l0.field_0 = &l1;
            l0.field_8 = 0x18cd1891cbc1757a;
            l1 = nullptr;
            Unk_93c570(reinterpret_cast<Unk_239a418*>(p5), reinterpret_cast<Unk_93c570_Find*>(&l0),
                       false);
            void* p6 = l1;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_1250440_Self_78_4c0_58_48*>(&p5->field_48)->vf3();
                p7 = p6;
            } else {
                p7 = p6;
            }
        } else {
            p7 = nullptr;
        }
    } else {
        p7 = nullptr;
    }
    if (!Unk_14e4120_check(static_cast<const Unk_14e4120*>(p7))) {
        return;
    }
    Unk_14e4110_set(static_cast<Unk_14e4110*>(p7));
}
