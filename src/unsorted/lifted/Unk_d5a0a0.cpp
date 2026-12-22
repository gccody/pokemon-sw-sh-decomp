// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8100_Self;
struct Unk_23ec020;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_d5a0a0_Self_208_0;
struct Unk_d5a0a0_Self {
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
    Unk_d5a0a0_Self_208_0** field_208;
    Unk_d5a0a0_Self_208_0** field_210;
    u8 _218[0x920];
    u8 field_b38;
};
PKMN_OFFSET_ASSERT(Unk_d5a0a0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d5a0a0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_d5a0a0_Self, field_b38, 0xb38);
struct Unk_d5a0a0_Self_208_0_50 {
    virtual void* vf0();
};
struct Unk_d5a0a0_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d5a0a0_Self_208_0, field_50, 0x50);
struct Unk_27effc0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e0920 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effc0::Unk_GetType());
        return &type;
    }
};
struct Unk_d5bcb0_Local50_18;
struct Unk_d5bcb0_Local50 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_d5bcb0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d5bcb0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d5bcb0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d5bcb0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d5bcb0_Local50, field_18, 0x18);
struct Unk_d5bcb0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d5bcb0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5bcb0_Local50_18, field_48, 0x48);
struct Unk_d5bcb0_Self {
    u64 _0[0x157];
    u8 field_ab8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d5bcb0_Self, field_ab8, 0xab8);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
void Unk_cf0280(void*);
void Unk_c9ea20(void*);
extern "C" unsigned long strlen(const char*);
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x7100d5a0a0
void Unk_d5a0a0(void* a0) {
    Unk_d5a0a0_Self* self = static_cast<Unk_d5a0a0_Self*>(a0);
    Unk_cf0280(self);
    u8 v0 = self->field_b38;
    if (v0 == 0) {
        self->vf59();
    }
    Unk_d5a0a0_Self_208_0** p0 = self->field_208;
    Unk_d5a0a0_Self_208_0** p1 = self->field_210;
    Unk_d5a0a0_Self_208_0** p2 = p0;
    Unk_d5a0a0_Self_208_0_50* p4;
    void* r0;
    Unk_239a418_Type* p5;
    do {
        if (p2 == p1) {
            return;
        }
        Unk_d5a0a0_Self_208_0* p3 = *p2;
        p4 = reinterpret_cast<Unk_d5a0a0_Self_208_0_50*>(&p3->field_50);
        r0 = p4->vf0();
        p5 = Unk_23e0920::Unk_GetType();
        p2 = p2 + 1;
    } while (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p5));
    Unk_c9ea20(reinterpret_cast<u8*>(p4) - 0x50);
}

// 0x7100d5bcb0
u64 Unk_d5bcb0(Unk_23ec020* a0) {
    Unk_d5bcb0_Self* self = reinterpret_cast<Unk_d5bcb0_Self*>(a0);
    void* p0 = Unk_24ba4f0->field_108;
    u64 r0 = strlen(reinterpret_cast<const char*>(self->field_ab8));
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(self->field_ab8));
    Unk_d5bcb0_Local50 l0;
    l0.field_10 = r0;
    l0.field_18 = nullptr;
    l0.field_0 = v0;
    l0.field_8 = self->field_ab8;
    Unk_794330(static_cast<Unk_23a8100_Self*>(p0), reinterpret_cast<const void*>(&l0));
    Unk_d5bcb0_Local50_18* p1 = l0.field_18;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_d5bcb0_Local50_18_48*>(&p1->field_48)->vf3();
    l0.field_18 = nullptr;
    return r1;
}
