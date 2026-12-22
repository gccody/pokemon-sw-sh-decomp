// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1148c50_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1148c50_Local38_0;
struct Unk_1148c50_Local38 {
    Unk_1148c50_Local38() {}
    Unk_1148c50_Local38(const Unk_1148c50_Local38&);
    Unk_1148c50_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1148c50_Local38, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_1148c50_Self {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1148c50_Self, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_1148c50_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1148c50_Local38_0, field_48, 0x48);
Unk_1148c50_Local38 Unk_e91100(void*);
void Unk_c5acf0(void*, u32);
void Unk_c583e0(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7101148c50
Unk_1148c50_Local38_0* Unk_1148c50(void* a0) {
    Unk_1148c50_Self* self = static_cast<Unk_1148c50_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    Unk_1148c50_Local38 l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        new (&l0) Unk_1148c50_Local38(Unk_e91100(p0));
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    } else {
        new (&l0) Unk_1148c50_Local38(Unk_e91100(nullptr));
    }
    Unk_c5acf0(l0.field_0, self->field_60);
    Unk_1148c50_Local38_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1148c50_Local38_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_24ba5a8_Data_0_90* p2 = Unk_24ba5a8->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
        new (&l0) Unk_1148c50_Local38(Unk_e91100(p2));
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
    } else {
        new (&l0) Unk_1148c50_Local38(Unk_e91100(nullptr));
    }
    Unk_c583e0(l0.field_0);
    Unk_1148c50_Local38_0* p3 = l0.field_0;
    if (p3 == nullptr) {
        return p3;
    }
    u64 r0 = reinterpret_cast<Unk_1148c50_Local38_0_48*>(&p3->field_48)->vf3();
    l0.field_0 = nullptr;
    return reinterpret_cast<Unk_1148c50_Local38_0*>(r0);
}
