// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_cfe880_Self_70_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_cfe880_Self_70 {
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
    virtual void vf48(void*, f32);
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_cfe880_Self_70, field_50, 0x50);
struct Unk_cfe880_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0xc];
    Unk_cfe880_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_cfe880_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_cfe880_Self, field_70, 0x70);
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
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
    ~Unk_23dcdd0();
    u64 _0[0xa6];
    u8 field_530[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_530, 0x530);
struct Unk_23dd610 {
    ~Unk_23dd610();
};
struct Unk_23ddd68_0 {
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
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    u8 _8[0x40];
};
struct Unk_23ddd68_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ddd68_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ddd68 : Unk_23ddd68_0, Unk_23ddd68_48, Unk_23ddd68_50 {
    void vf0();
    Unk_23ddd68() {}
};
extern u8 Unk_27d9bd0;

// 0x7100cfe880
void Unk_cfe880(void* a0) {
    Unk_cfe880_Self* self = static_cast<Unk_cfe880_Self*>(a0);
    if (self->field_60 != 1) {
        return;
    }
    Unk_cfe880_Self_70* p0 = self->field_70;
    Unk_239a418_Type* r0 = reinterpret_cast<Unk_cfe880_Self_70_50*>(&p0->field_50)->vf0();
    Unk_239a418_Type* p1 = Unk_23dcdd0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == nullptr) {
            return;
        }
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    if (p0 == nullptr) {
        return;
    }
    p0->vf48(&Unk_27d9bd0, 0.0f);
}

// 0x7100d01a50
void Unk_d01a50(void* a0) {
    new (a0) Unk_23ddd68;
    reinterpret_cast<Unk_23dd610*>(static_cast<Unk_23dcdd0*>(a0)->field_530)->~Unk_23dd610();
    static_cast<Unk_23dcdd0*>(a0)->~Unk_23dcdd0();
}

// 0x7100d01b60
void Unk_d01b60(void* a0) {
    Unk_23dcdd0* self = reinterpret_cast<Unk_23dcdd0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23ddd68;
    reinterpret_cast<Unk_23dd610*>(self->field_530)->~Unk_23dd610();
    self->~Unk_23dcdd0();
}

// 0x7100d01bb0
void Unk_d01bb0(void* a0) {
    Unk_23dcdd0* self = reinterpret_cast<Unk_23dcdd0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23ddd68;
    reinterpret_cast<Unk_23dd610*>(self->field_530)->~Unk_23dd610();
    self->~Unk_23dcdd0();
}

// 0x7100d01d60
void Unk_d01d60(void* a0) {
    Unk_23dcdd0* self = reinterpret_cast<Unk_23dcdd0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23ddd68;
    reinterpret_cast<Unk_23dd610*>(self->field_530)->~Unk_23dd610();
    self->~Unk_23dcdd0();
}

// 0x7100d01db0
void Unk_d01db0(void* a0) {
    Unk_23dcdd0* self = reinterpret_cast<Unk_23dcdd0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23ddd68;
    reinterpret_cast<Unk_23dd610*>(self->field_530)->~Unk_23dd610();
    self->~Unk_23dcdd0();
}
