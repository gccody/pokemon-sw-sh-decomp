// Scope: common
#include <types.h>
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
struct Unk_d5a1b0_Self_208_0_50 {
    virtual void* vf0();
};
struct Unk_d5a1b0_Self_208_0;
struct Unk_d5a1b0_Self {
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
    Unk_d5a1b0_Self_208_0** field_208;
    Unk_d5a1b0_Self_208_0** field_210;
    u8 _218[0x920];
    bool field_b38;
};
PKMN_OFFSET_ASSERT(Unk_d5a1b0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d5a1b0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_d5a1b0_Self, field_b38, 0xb38);
struct Unk_d5a1b0_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d5a1b0_Self_208_0, field_50, 0x50);
struct Unk_27effc0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e0920 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effc0::Unk_GetType());
        return &type;
    }
};
void Unk_cf0360(void*);
void Unk_c9ebc0(void*);

// 0x7100d5a1b0
void Unk_d5a1b0(void* a0) {
    Unk_d5a1b0_Self* self = static_cast<Unk_d5a1b0_Self*>(a0);
    Unk_cf0360(self);
    for (Unk_d5a1b0_Self_208_0 **it = self->field_208, **end = self->field_210; it != end; ++it) {
        Unk_d5a1b0_Self_208_0_50* p4 =
            reinterpret_cast<Unk_d5a1b0_Self_208_0_50*>(&(*it)->field_50);
        void* r0 = p4->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e0920::Unk_GetType())) {
            Unk_c9ebc0(reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50));
            break;
        }
    }
    if (!self->field_b38)
        self->vf60();
    self->field_b38 = false;
}
