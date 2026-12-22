// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_23e0778;
struct Unk_c95d60;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_d41d90_Self_208_0;
struct Unk_d41d90_Self_5d0;
struct Unk_d41d90_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual f32 vf47(void*, f32);
    u8 _8[0x200];
    Unk_d41d90_Self_208_0** field_208;
    Unk_d41d90_Self_208_0** field_210;
    u8 _218[0x3b8];
    Unk_d41d90_Self_5d0* field_5d0;
    bool field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_d41d90_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d41d90_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_d41d90_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_d41d90_Self, field_5d8, 0x5d8);
struct Unk_d41d90_Self_5d0_80_60 {
    virtual void* vf0();
    u8 _8[0x108];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_d41d90_Self_5d0_80_60, field_110, 0x110);
struct Unk_d41d90_Self_5d0_80;
struct Unk_d41d90_Self_5d0 {
    u64 _0[0x10];
    Unk_d41d90_Self_5d0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d41d90_Self_5d0, field_80, 0x80);
struct Unk_d41d90_Self_5d0_80 {
    u64 _0[0xc];
    Unk_d41d90_Self_5d0_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d41d90_Self_5d0_80, field_60, 0x60);
struct Unk_d41d90_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d41d90_Self_208_0, field_50, 0x50);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
bool Unk_c95d60_check(const Unk_c95d60*);
bool Unk_d44e10(void*);
extern u8 Unk_27d9bd0;

// 0x7100d41d90
void Unk_d41d90(void* a0) {
    Unk_d41d90_Self* self = static_cast<Unk_d41d90_Self*>(a0);
    Unk_d41d90_Self_208_0** p0 = self->field_208;
    Unk_d41d90_Self_208_0** p1 = self->field_210;
    self->field_5d8 = false;
    if (p0 == p1) {
        return;
    }
    Unk_d41d90_Self_208_0** p2 = p0;
    void* p4;
    for (;;) {
        Unk_d41d90_Self_208_0** p3 = p2 + 1;
        p4 = &(*p2)->field_50;
        if (Unk_61a530<Unk_23e0778>(static_cast<Unk_239a498*>(p4))) {
            break;
        }
        if (p1 == p3) {
            return;
        }
        p2 = p3;
    }
    if (!Unk_c95d60_check(reinterpret_cast<const Unk_c95d60*>(reinterpret_cast<u64>(p4) - 0x50))) {
        return;
    }
    Unk_d41d90_Self_5d0_80* p5 = self->field_5d0->field_80;
    if (p5 == nullptr) {
        return;
    }
    Unk_d41d90_Self_5d0_80_60* p6 = p5->field_60;
    if (p6 == nullptr) {
        return;
    }
    void* r0 = p6->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2399268::Unk_GetType())) {
        return;
    }
    if (p6->field_110 == 0) {
        return;
    }
    if (!(self->vf47(&Unk_27d9bd0, 0.0f) >= 1.0f)) {
        return;
    }
    self->field_5d8 = Unk_d44e10(self);
}
