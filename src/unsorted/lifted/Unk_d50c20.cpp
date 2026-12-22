// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_d50c20_Local40;
struct Unk_d50c20_Self_408;
struct Unk_d50c20_Self_420;
struct Unk_d50c20_Self_438;
struct Unk_d50c20_Self_440;
struct Unk_d50c20_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d50c20_Local40 vf2();
    u8 _8[0x400];
    Unk_d50c20_Self_408* field_408;
    u8* field_410;
    u64 field_418;
    Unk_d50c20_Self_420* field_420;
    u32 field_428;
    u32 field_42c;
    u8 _430[0x8];
    Unk_d50c20_Self_438* field_438;
    Unk_d50c20_Self_440* field_440;
    u64 field_448;
    u64 field_450;
};
PKMN_OFFSET_ASSERT(Unk_d50c20_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_d50c20_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_d50c20_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_d50c20_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_d50c20_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_d50c20_Self, field_42c, 0x42c);
PKMN_OFFSET_ASSERT(Unk_d50c20_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_d50c20_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_d50c20_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_d50c20_Self, field_450, 0x450);
struct Unk_d50c20_Local40 {
    Unk_d50c20_Self_408* field_0;
    u8* field_8;
    u64 field_10;
    Unk_d50c20_Self_420* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d50c20_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d50c20_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d50c20_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d50c20_Local40, field_18, 0x18);
struct Unk_d50c20_Self_408_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d50c20_Self_420_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d50c20_Self_438_8;
struct Unk_d50c20_Self_438 {
    u64 _0[0x1];
    Unk_d50c20_Self_438_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d50c20_Self_438, field_8, 0x8);
struct Unk_d50c20_Self_438_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d50c20_Self_440 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_d50c20_Self_408 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d50c20_Self_408, field_48, 0x48);
struct Unk_d50c20_Self_420 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d50c20_Self_420, field_48, 0x48);
struct Unk_d50c20_Self_438_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d50c20_Self_438_8, field_48, 0x48);
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158() {}
};
struct Unk_23eaf68 {
    static Unk_239a418_Type* Unk_GetType();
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
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
struct Unk_27dcbe0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
void Unk_d62500(void*, void*);
void Unk_794040(void*, void*);
void Unk_793de0(Unk_23a8158*);
extern void* Unk_27e06f0;

// 0x7100d50c20
void Unk_d50c20(void* a0) {
    Unk_d50c20_Self* self = static_cast<Unk_d50c20_Self*>(a0);
    Unk_d50c20_Local40 l0;
    if (self->field_428 != static_cast<u32>(-1)) {
        void* p0 = Unk_27e06f0;
        new (&l0) Unk_d50c20_Local40(self->vf2());
        Unk_d50c20_Self_408* l1;
        l1 = l0.field_0;
        l0.field_0 = nullptr;
        Unk_d62500(p0, &l1);
        Unk_d50c20_Self_408* p1 = l1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_d50c20_Self_408_48*>(&p1->field_48)->vf3();
            l1 = nullptr;
        }
        Unk_d50c20_Self_408* p2 = l0.field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_d50c20_Self_408_48*>(&p2->field_48)->vf3();
            l0.field_0 = nullptr;
        }
        if (self->field_428 != static_cast<u32>(-1)) {
            return;
        }
    }
    Unk_d50c20_Self_438* p3 = self->field_438;
    if (p3 == nullptr) {
        return;
    }
    Unk_d50c20_Self_438* p4;
    if (self->field_42c - 1 > 1) {
        p4 = p3;
    } else {
        u8* p5 = self->field_410;
        if (*p5 != 0) {
            l0.field_0 = self->field_408;
            l0.field_8 = p5;
            u64 v0 = self->field_418;
            Unk_d50c20_Self_420* p6 = self->field_420;
            l0.field_10 = v0;
            l0.field_18 = p6;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_d50c20_Self_420_48*>(&p6->field_48)->vf2();
            }
            Unk_794040(p3, &l0);
            Unk_d50c20_Self_420* p7 = l0.field_18;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_d50c20_Self_420_48*>(&p7->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            Unk_d50c20_Self_438* p8 = self->field_438;
            p4 = p8;
        } else {
            p4 = p3;
        }
    }
    Unk_793de0(reinterpret_cast<Unk_23a8158*>(p4));
    Unk_d50c20_Self_438* p9 = self->field_438;
    self->field_438 = nullptr;
    if (p9 == nullptr) {
        return;
    }
    new (p9) Unk_23a8158;
    Unk_d50c20_Self_438_8* p10 = p9->field_8;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_d50c20_Self_438_8_48*>(&p10->field_48)->vf3();
        p9->field_8 = nullptr;
    }
    self->field_440->vf3(p9, self->field_448, self->field_450);
}

// 0x7100d514e0
Unk_239a418_Type* Unk_23eaf68::Unk_GetType() {
    return Unk_27dcbe0::Unk_GetType();
}
