// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_136b790;
struct Unk_137b8b0;
struct Unk_239a418_Allocator;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dd630 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
struct Unk_23f1730 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd630::Unk_GetType());
        return &type;
    }
};
struct Unk_242f498;
struct Unk_e3cc70_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x60];
    u64 field_70;
    u64 field_78;
    u32 field_80;
    u32 field_84;
    u32 field_88;
    u32 field_8c;
    Unk_242f498* field_90;
};
PKMN_OFFSET_ASSERT(Unk_e3cc70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e3cc70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e3cc70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e3cc70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e3cc70_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_e3cc70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e3cc70_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_e3cc70_Self, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3cc70_Local60_18;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    u64 _0[0x3];
    Unk_e3cc70_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_New, field_18, 0x18);
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
struct Unk_e3cc70_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cfad0_Literal {
    Unk_New Unk_5cfad0() const;
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_e3cc70_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_e3cc70_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3cc70_Local60_18, field_48, 0x48);
u32 Unk_137b8b0_getField64(const Unk_137b8b0*);
u32 Unk_136b790_getField130(const Unk_136b790*);
void Unk_1307dd0_call(void*, void*, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100e3cab0
Unk_239a418_Type* Unk_e3cab0() {
    return Unk_23f1730::Unk_GetType();
}

// 0x7100e3cc70
Unk_e3cc70_Local60_18* Unk_e3cc70(void* a0, u64, void*, void* a3, u32 a4, u64 a5, u64 a6) {
    Unk_e3cc70_Self* self = static_cast<Unk_e3cc70_Self*>(a0);
    void** p3_ = static_cast<void**>(a3);
    self->field_84 = Unk_137b8b0_getField64(static_cast<const Unk_137b8b0*>(*p3_));
    Unk_24ba4e0_Data_0_1e8* p0 = Unk_24ba4e0->field_1e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
        self->field_88 = Unk_136b790_getField130(reinterpret_cast<const Unk_136b790*>(p0));
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
    } else {
        self->field_88 = Unk_136b790_getField130(nullptr);
    }
    self->field_80 = 1;
    self->field_70 = a5;
    self->field_78 = a6;
    self->field_8c = a4;
    Unk_New l0;
    Unk_242f498* r0 =
        (&l0)->Create<Unk_242f498>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e3cc70_Self_90_48*>(&r0->field_48)->vf2();
    }
    Unk_242f498* p1 = self->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e3cc70_Self_90_48*>(&p1->field_48)->vf3();
        self->field_90 = nullptr;
    }
    self->field_90 = r0;
    Unk_5cfad0_Literal l1;
    l1.field_0 = 0xf6b0b4b489f86246;
    l1.field_8 = reinterpret_cast<u64>("script/common_scr.dat");
    l1.field_10 = 0x15;
    new (&l0) Unk_New((&l1)->Unk_5cfad0());
    Unk_1307dd0_call(r0, &l0, true);
    Unk_e3cc70_Local60_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_e3cc70_Local60_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_e3cc70_Local60_18*>(r1);
    }
    return p2;
}
