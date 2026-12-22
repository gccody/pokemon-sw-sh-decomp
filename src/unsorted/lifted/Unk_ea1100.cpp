// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1105c00;
struct Unk_672950_Object;
struct Unk_b4c050;
struct Unk_24ba5a8_Data_0_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(f64);
    virtual void vf3(f64);
};
struct Unk_ea1100_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x30];
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_ea1100_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ea1100_Local28_0, field_80, 0x80);
struct Unk_ea1100_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea1100_Local28 {
    Unk_ea1100_Local28() {}
    Unk_ea1100_Local28(const Unk_ea1100_Local28&);
    Unk_ea1100_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ea1100_Local28, field_0, 0x0);
struct Unk_24ba5a8_Data_0_78;
struct Unk_24ba5a8_Data_0_80;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x78];
    Unk_24ba5a8_Data_0_78* field_78;
    Unk_24ba5a8_Data_0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_80, 0x80);
struct Unk_24ba5a8_Data_0_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_78, field_48, 0x48);
struct Unk_24ba5a8_Data_0_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_80, field_48, 0x48);
f64 Unk_b4c050_call(const Unk_b4c050*);
f64 Unk_eafd60(void*);
f64 Unk_c44060(void*);
f64 Unk_1105c00_call(const Unk_1105c00*);
void Unk_6729b0(Unk_672950_Object*);
u32 Unk_672950(Unk_672950_Object*);
Unk_ea1100_Local28 Unk_672980(u64);
void Unk_6728b0(void*);
void Unk_672a50(Unk_672950_Object*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern void* Unk_24ba638;
extern void* Unk_24ba648;

// 0x7100ea1100
void Unk_ea1100(void* a0, f64 a1) {
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    Unk_24ba5a8_Data_0_78* p1 = p0->field_78;
    f64 v0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_78_48*>(&p1->field_48)->vf2();
        f64 r0 = Unk_b4c050_call(reinterpret_cast<const Unk_b4c050*>(p1));
        v0 = r0;
    } else {
        v0 = a1;
    }
    Unk_24ba5a8_Data_0_80* p2 = p0->field_80;
    f64 v1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_80_48*>(&p2->field_48)->vf2(v0);
        f64 r1 = Unk_eafd60(p2);
        v1 = r1;
    } else {
        v1 = v0;
    }
    void* p3 = Unk_24ba638;
    f64 v2;
    if (p3 != nullptr) {
        f64 r2 = Unk_c44060(p3);
        v2 = r2;
    } else {
        v2 = v1;
    }
    void* p4 = Unk_24ba648;
    f64 v3;
    if (p4 != nullptr) {
        f64 r3 = Unk_1105c00_call(static_cast<const Unk_1105c00*>(p4));
        v3 = r3;
    } else {
        v3 = v2;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_80_48*>(&p2->field_48)->vf3(v3);
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_78_48*>(&p1->field_48)->vf3();
    }
    Unk_6729b0(static_cast<Unk_672950_Object*>(a0));
    if (Unk_672950(static_cast<Unk_672950_Object*>(a0)) == 2) {
        Unk_ea1100_Local28 l0 = Unk_672980(reinterpret_cast<u64>(a0));
        Unk_ea1100_Local28_0* p5 = l0.field_0;
        if (p5 != nullptr) {
            p5->field_80 = 1;
            reinterpret_cast<Unk_ea1100_Local28_0_48*>(&p5->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_6728b0(a0);
    Unk_672a50(static_cast<Unk_672950_Object*>(a0));
}
