// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_6ce100;
template <typename>
struct Unk_239a418_Ref;
struct Unk_1082920_Self_58;
struct Unk_1082920_Self;
struct Unk_1082920_Local58 {
    Unk_1082920_Self_58* field_0;
    Unk_1082920_Self* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1082920_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1082920_Local58, field_8, 0x8);
struct Unk_1082920_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1054f70_List {
    void Unk_1054f70(Unk_239a418_Ref<Unk_239a418>&&);
};
struct Unk_1082920_Return {
    Unk_1082920_Return() {}
    Unk_1082920_Return(const Unk_1082920_Return&);
    Unk_1082920_Self* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1082920_Return, field_0, 0x0);
struct Unk_1082920_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1082920_Self {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_1082920_Self_58* field_58;
    void* field_60;
    u8 _68[0x48];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1082920_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1082920_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1082920_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1082920_Self, field_b0, 0xb0);
struct Unk_1082920_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1082920_Self_58, field_48, 0x48);
struct Unk_1082920_S0 {
    u64 _0[0x1];
};
u32 Unk_6ce100_getField110(const Unk_6ce100*);
Unk_1082920_Self_58* Unk_1098af0(void*, void*, void*, void*);

// 0x7101082920
Unk_1082920_Return Unk_1082920(void* a0, void* a1) {
    Unk_1082920_Self* self = static_cast<Unk_1082920_Self*>(a0);
    Unk_1082920_Return result;
    if (Unk_6ce100_getField110(reinterpret_cast<const Unk_6ce100*>(self)) != 0) {
        result.field_0 = self;
        if (self == nullptr) {
            return result;
        }
        reinterpret_cast<Unk_1082920_Self_48*>(&self->field_48)->vf2();
        return result;
    }
    void* p0 = self->field_60;
    Unk_1082920_S0 l1;
    Unk_1082920_Local58 l0;
    if (self != nullptr) {
        Unk_1082920_Self_58* p1 = self->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1082920_Self_58_48*>(&p1->field_48)->vf2();
        }
        l0.field_0 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1082920_Self_58_48*>(&p1->field_48)->vf2();
        }
        l0.field_8 = self;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1082920_Self_58_48*>(&p1->field_48)->vf3();
        }
    } else {
        l0.field_0 = nullptr;
        l0.field_8 = nullptr;
    }
    Unk_1082920_Self_58* r0 = Unk_1098af0(&l1, p0, &l0, a1);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1082920_Self_58_48*>(&r0->field_48)->vf2();
    }
    Unk_1082920_Self_58* p2 = l0.field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1082920_Self_58_48*>(&p2->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_1054f70_List* p3 = reinterpret_cast<Unk_1054f70_List*>(self->field_b0);
    l0.field_0 = r0;
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1082920_Self_58_48*>(&r0->field_48)->vf2();
    }
    p3->Unk_1054f70(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(
        *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l0)));
    Unk_1082920_Self_58* p4 = l0.field_0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1082920_Self_58_48*>(&p4->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    result.field_0 = self;
    if (self != nullptr) {
        reinterpret_cast<Unk_1082920_Self_48*>(&self->field_48)->vf2();
    }
    if (r0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_1082920_Self_58_48*>(&r0->field_48)->vf3();
    return result;
}
