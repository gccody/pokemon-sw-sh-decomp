// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_2432ae0;
struct Unk_240add0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_240add0(void*);
    Unk_2432ae0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_240add0, field_8, 0x8);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_2432ae0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_1045040_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_24ba4e0_Data_0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_24ba4e0_Data_0_1f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f8, field_48, 0x48);
void Unk_1378970(Unk_2432ae0*, const Unk_2432ae0*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101045040
Unk_240add0::Unk_240add0(void* a0) {
    field_8 = nullptr;
    Unk_New l0;
    Unk_2432ae0* r0 = (&l0)->Create<Unk_2432ae0>(static_cast<Unk_239a418_Allocator*>(a0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1045040_Self_8_48*>(&r0->field_48)->vf2();
    }
    Unk_2432ae0* p0 = field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1045040_Self_8_48*>(&p0->field_48)->vf3();
        field_8 = nullptr;
    }
    field_8 = r0;
    Unk_24ba4e0_Data_0_1f8* p1 = Unk_24ba4e0->field_1f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p1->field_48)->vf2();
    }
    Unk_1378970(field_8, reinterpret_cast<const Unk_2432ae0*>(p1));
    reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p1->field_48)->vf3();
}
