// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b4c060;
struct Unk_d5b0e0_Local18_0;
struct Unk_d5b0e0_Local18 {
    Unk_d5b0e0_Local18() {}
    Unk_d5b0e0_Local18(const Unk_d5b0e0_Local18&);
    Unk_d5b0e0_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d5b0e0_Local18, field_0, 0x0);
struct Unk_d5b0e0_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d5b0e0_Local38;
struct Unk_d5b0e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d5b0e0_Local38 vf2();
};
struct Unk_d5b0e0_Local38_0;
struct Unk_d5b0e0_Local38 {
    Unk_d5b0e0_Local38() {}
    Unk_d5b0e0_Local38(const Unk_d5b0e0_Local38&);
    Unk_d5b0e0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d5b0e0_Local38, field_0, 0x0);
struct Unk_d5b0e0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_d5b0e0_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5b0e0_Local18_0, field_48, 0x48);
struct Unk_d5b0e0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5b0e0_Local38_0, field_48, 0x48);
void Unk_d59300(void*, u32);
Unk_d5b0e0_Local18 Unk_b4c060_call(const Unk_b4c060*);
void Unk_b96730(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d5b0e0
u64 Unk_d5b0e0(void* a0) {
    Unk_d5b0e0_Self* self = static_cast<Unk_d5b0e0_Self*>(a0);
    Unk_d59300(self, 1);
    Unk_d5b0e0_Local18 l0 = Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_d5b0e0_Local18_0* p0 = l0.field_0;
    Unk_d5b0e0_Local18_0* l1;
    l1 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d5b0e0_Local18_0_48*>(&p0->field_48)->vf2();
    }
    Unk_d5b0e0_Local38_0* l3;
    Unk_d5b0e0_Local38 l2 = self->vf2();
    Unk_d5b0e0_Local38_0* p1 = l2.field_0;
    l2.field_0 = nullptr;
    l3 = p1;
    Unk_b96730(&l1, &l3);
    Unk_d5b0e0_Local38_0* p2 = l3;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d5b0e0_Local38_0_48*>(&p2->field_48)->vf3();
        l3 = nullptr;
    }
    Unk_d5b0e0_Local38_0* p3 = l2.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d5b0e0_Local38_0_48*>(&p3->field_48)->vf3();
        l2.field_0 = nullptr;
    }
    Unk_d5b0e0_Local18_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d5b0e0_Local18_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_d5b0e0_Local18_0* p5 = l0.field_0;
    if (p5 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_d5b0e0_Local18_0_48*>(&p5->field_48)->vf3();
    l0.field_0 = nullptr;
    return r0;
}
