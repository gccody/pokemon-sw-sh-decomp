// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_23a7d80 {
    virtual ~Unk_23a7d80();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23a7d80();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_78f150_Self_2b8;
struct Unk_23f44f8 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x8];
    Unk_78f150_Self_2b8* field_58;
};
PKMN_OFFSET_ASSERT(Unk_23f44f8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f44f8, field_58, 0x58);
struct Unk_78f150_Self_548_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_78f150_Self {
    u8 _0[0x2b8];
    Unk_78f150_Self_2b8* field_2b8;
    u8 _2c0[0x288];
    Unk_23f44f8* field_548;
};
PKMN_OFFSET_ASSERT(Unk_78f150_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_78f150_Self, field_548, 0x548);
struct Unk_78f150_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_78f150_Return {
    Unk_78f150_Return() {}
    Unk_78f150_Return(const Unk_78f150_Return&);
    Unk_23f44f8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_78f150_Return, field_0, 0x0);
struct Unk_78f150_Self_2b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_78f150_Self_2b8, field_48, 0x48);
void* Unk_e7c160(void*);

// 0x710078ec70
Unk_23a7d80::Unk_23a7d80() {}

// 0x710078f150
Unk_78f150_Return Unk_78f150(void* a0) {
    Unk_78f150_Self* self = static_cast<Unk_78f150_Self*>(a0);
    Unk_78f150_Return result;
    Unk_New l0;
    Unk_23f44f8* r0 =
        (&l0)->Create<Unk_23f44f8>(static_cast<Unk_239a418_Allocator*>(Unk_e7c160(self)));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_78f150_Self_548_48*>(&r0->field_48)->vf2();
    }
    Unk_23f44f8* p0 = self->field_548;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_78f150_Self_548_48*>(&p0->field_48)->vf3();
        self->field_548 = nullptr;
    }
    Unk_78f150_Self_2b8* p1 = self->field_2b8;
    self->field_548 = r0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_78f150_Self_2b8_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_78f150_Self_2b8_48*>(&p1->field_48)->vf2();
    }
    Unk_78f150_Self_2b8* p2 = r0->field_58;
    r0->field_58 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_78f150_Self_2b8_48*>(&p2->field_48)->vf3();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_78f150_Self_2b8_48*>(&p1->field_48)->vf3();
    }
    Unk_23f44f8* p3 = self->field_548;
    result.field_0 = p3;
    if (p3 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_78f150_Self_548_48*>(&p3->field_48)->vf2();
    return result;
}
