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
struct Unk_1118630_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1118630_Local28_0;
struct Unk_1118630_Local28 {
    Unk_1118630_Local28() {}
    Unk_1118630_Local28(const Unk_1118630_Local28&);
    Unk_1118630_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1118630_Local28, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_1118630_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1118630_Local28_0, field_48, 0x48);
Unk_1118630_Local28 Unk_e910e0(void*);
void Unk_e44da0(void*);
void Unk_e44e10(void*, u32, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7101118630
Unk_1118630_Local28_0* Unk_1118630(void* a0) {
    u32* self = static_cast<u32*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    Unk_1118630_Local28 l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        new (&l0) Unk_1118630_Local28(Unk_e910e0(p0));
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    } else {
        new (&l0) Unk_1118630_Local28(Unk_e910e0(nullptr));
    }
    Unk_e44da0(l0.field_0);
    Unk_e44e10(l0.field_0, *self, 1);
    Unk_1118630_Local28_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1118630_Local28_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
        return reinterpret_cast<Unk_1118630_Local28_0*>(r0);
    }
    return p1;
}
