// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

inline bool Unk_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_27effd0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// 0x7100d139c0
inline const Unk_239a418_Type* Unk_d139c0() {
    static Unk_239a418_Type type(Unk_27effd0::Unk_GetType());
    return &type;
}

struct Unk_d132a0_Self_208_0;
struct Unk_d132a0_Self {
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
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    u8 _8[0x200];
    Unk_d132a0_Self_208_0** field_208;
    Unk_d132a0_Self_208_0** field_210;
    u8 _218[0x890];
    u8 field_aa8;
};
PKMN_OFFSET_ASSERT(Unk_d132a0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d132a0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_d132a0_Self, field_aa8, 0xaa8);
struct Unk_d132a0_Self_208_0_50 {
    virtual void* vf0();
};
struct Unk_d132a0_S0 {
    u64 _0[0x20];
    u8 field_100;
};
PKMN_OFFSET_ASSERT(Unk_d132a0_S0, field_100, 0x100);
struct Unk_d132a0_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d132a0_Self_208_0, field_50, 0x50);
struct Unk_23e85b0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_d139c0());
        return &type;
    }
};
struct Unk_d13380_Self_208_0;
struct Unk_d13380_Self {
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
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    u8 _8[0x200];
    Unk_d13380_Self_208_0** field_208;
    Unk_d13380_Self_208_0** field_210;
    u8 _218[0x890];
    bool field_aa8;
};
PKMN_OFFSET_ASSERT(Unk_d13380_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d13380_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_d13380_Self, field_aa8, 0xaa8);
struct Unk_d13380_Self_208_0_50 {
    virtual void* vf0();
};
struct Unk_d13380_S0 {
    u64 _0[0x20];
    bool field_100;
};
PKMN_OFFSET_ASSERT(Unk_d13380_S0, field_100, 0x100);
struct Unk_d13380_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d13380_Self_208_0, field_50, 0x50);

// 0x7100d132a0
void Unk_d132a0(void* a0) {
    Unk_d132a0_Self* self = static_cast<Unk_d132a0_Self*>(a0);
    self->field_aa8 = 1;
    self->vf59();
    Unk_d132a0_Self_208_0** p0 = self->field_208;
    Unk_d132a0_Self_208_0** p1 = self->field_210;
    Unk_d132a0_Self_208_0** p2 = p0;
    Unk_d132a0_Self_208_0_50* p4;
    void* r0;
    const Unk_239a418_Type* p5;
    do {
        if (p2 == p1) {
            return;
        }
        Unk_d132a0_Self_208_0* p3 = *p2;
        p4 = reinterpret_cast<Unk_d132a0_Self_208_0_50*>(&p3->field_50);
        r0 = p4->vf0();
        p5 = Unk_23e85b0::Unk_GetType();
        p2 = p2 + 1;
    } while (!Unk_IsKind(static_cast<const Unk_239a418_Type*>(r0), p5));
    reinterpret_cast<Unk_d132a0_S0*>(reinterpret_cast<u64>(p4) - 0x50)->field_100 = 1;
}

// 0x7100d13380
void Unk_d13380(void* a0) {
    Unk_d13380_Self* self = static_cast<Unk_d13380_Self*>(a0);
    self->field_aa8 = false;
    self->vf60();
    Unk_d13380_Self_208_0** p0 = self->field_208;
    Unk_d13380_Self_208_0** p1 = self->field_210;
    Unk_d13380_Self_208_0** p2 = p0;
    Unk_d13380_Self_208_0_50* p4;
    void* r0;
    const Unk_239a418_Type* p5;
    do {
        if (p2 == p1) {
            return;
        }
        Unk_d13380_Self_208_0* p3 = *p2;
        p4 = reinterpret_cast<Unk_d13380_Self_208_0_50*>(&p3->field_50);
        r0 = p4->vf0();
        p5 = Unk_23e85b0::Unk_GetType();
        p2 = p2 + 1;
    } while (!Unk_IsKind(static_cast<const Unk_239a418_Type*>(r0), p5));
    reinterpret_cast<Unk_d13380_S0*>(reinterpret_cast<u64>(p4) - 0x50)->field_100 = false;
}
