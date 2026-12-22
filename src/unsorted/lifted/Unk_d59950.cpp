// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23ec020;
struct Unk_d59950_Self {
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
    virtual bool vf31();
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
};
struct Unk_d59ce0_Self {
    u8 _0[0xb3c];
    u32 field_b3c;
};
PKMN_OFFSET_ASSERT(Unk_d59ce0_Self, field_b3c, 0xb3c);
struct Unk_d5b090_Self_8f8;
struct Unk_d5b090_Self {
    u8 _0[0x8f8];
    Unk_d5b090_Self_8f8* field_8f8;
};
PKMN_OFFSET_ASSERT(Unk_d5b090_Self, field_8f8, 0x8f8);
struct Unk_d5b090_Self_8f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d5b090_Self_8f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5b090_Self_8f8, field_48, 0x48);
struct Unk_d5bc60_Self {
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
    virtual void vf53(void*, u32);
    u8 _8[0x8fc];
    u8 field_904;
    u8 _905[0x237];
    u32 field_b3c;
    u64 field_b40;
};
PKMN_OFFSET_ASSERT(Unk_d5bc60_Self, field_904, 0x904);
PKMN_OFFSET_ASSERT(Unk_d5bc60_Self, field_b3c, 0xb3c);
PKMN_OFFSET_ASSERT(Unk_d5bc60_Self, field_b40, 0xb40);
void Unk_c62dd0(void*);
void Unk_cefdd0(void*);
void Unk_d59d20(void*);
void Unk_c83380(void*);
void Unk_c61580(void*);
extern u8 Unk_27dce00;

// 0x7100d59950
void Unk_d59950(void* a0) {
    Unk_d59950_Self* self = static_cast<Unk_d59950_Self*>(a0);
    Unk_c62dd0(self);
    if (!self->vf31()) {
        return;
    }
    self->vf60();
}

// 0x7100d59ce0
void Unk_d59ce0(void* a0) {
    Unk_d59ce0_Self* self = static_cast<Unk_d59ce0_Self*>(a0);
    Unk_cefdd0(self);
    if (self->field_b3c != 0) {
        return;
    }
    Unk_d59d20(self);
}

// 0x7100d5b090
void Unk_d5b090(void* a0) {
    Unk_d5b090_Self* self = static_cast<Unk_d5b090_Self*>(a0);
    Unk_c83380(self);
    Unk_d5b090_Self_8f8* p0 = self->field_8f8;
    if (p0 == nullptr) {
        return;
    }
    Unk_c61580(p0);
    Unk_d5b090_Self_8f8* p1 = self->field_8f8;
    self->field_8f8 = nullptr;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_d5b090_Self_8f8_48*>(&p1->field_48)->vf3();
}

// 0x7100d5bc60
void Unk_d5bc60(Unk_23ec020* a0) {
    Unk_d5bc60_Self* self = reinterpret_cast<Unk_d5bc60_Self*>(a0);
    self->vf53(&Unk_27dce00, 0);
    self->field_904 = 1;
    self->field_b40 = 0;
    self->field_b3c = 0;
}
