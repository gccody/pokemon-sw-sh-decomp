// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_23de600;
struct Unk_23e55c0;
struct Unk_23f2068;
struct Unk_23dcdd0_0 {
    virtual ~Unk_23dcdd0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Unk_239a418_Type* vf_type();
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
    u64 _8;
    u64 _10;
    u64 _18;
    u64 _20;
    u64 _28;
    u64 _30;
    u64 _38;
    u64 _40;
};
struct Unk_23dcdd0_48 {
    virtual ~Unk_23dcdd0_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual Unk_239a418_Type* vf_type();
};
struct Unk_23dcdd0_50 {
    virtual Unk_239a418_Type* vf_type();
    virtual ~Unk_23dcdd0_50() {}
};
struct Unk_23dcdd0 : Unk_23dcdd0_0, Unk_23dcdd0_48, Unk_23dcdd0_50 {
    ~Unk_23dcdd0();
    u8 _58[0x418];
    u64 _470;
    u64 _478;
    u64 _480;
    u64 _488;
    u64 _490;
    u64 _498;
    u64 _4a0;
    u64 _4a8;
    u8 _4b0[0x10];
};
struct Unk_cfeee0_Self_4c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cfeee0_Self_4c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cfeee0_Self_4c8, field_48, 0x48);
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_23de600 : Unk_23dcdd0 {
    ~Unk_23de600() {
        new (reinterpret_cast<u8*>(this) + 0x4c0) Unk_23c14c0;
        Unk_cfeee0_Self_4c8* p0 = field_4c8;
        if (p0 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_4c0);
            Unk_cfeee0_Self_4c8* p1 = field_4c8;
            field_4c8 = nullptr;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_cfeee0_Self_4c8_48*>(&p1->field_48)->vf3();
            }
        } else {
            field_4c8 = nullptr;
        }
        u64 v0 = field_558;
        if (v0 != 0) {
            void* p2 = field_570;
            memset(field_550, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v0)(p2);
        }
        u64 v1 = field_4d8;
        if (v1 != 0) {
            void* p3 = field_4f0;
            memset(field_4d0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(p3);
        }
        Unk_cfeee0_Self_4c8* p4 = field_4c8;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_cfeee0_Self_4c8_48*>(&p4->field_48)->vf3();
            field_4c8 = nullptr;
        }
    }
    static void operator delete(void*) {}
    static Unk_239a418_Type* Unk_GetType();
    u8 field_4c0[0x8];
    Unk_cfeee0_Self_4c8* field_4c8;
    u8 field_4d0[0x8];
    u64 field_4d8;
    u8 _4e0[0x10];
    u8 field_4f0[0x10];
    u64 _500;
    u64 _508;
    u64 _510;
    u64 _518;
    u64 _520;
    u64 _528;
    u8 _530[0x20];
    u8 field_550[0x8];
    u64 field_558;
    u8 _560[0x10];
    u8 field_570[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23de600, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23de600, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23de600, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23de600, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_23de600, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23de600, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23de600, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23de600, field_570, 0x570);
struct Unk_23e55c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de600::Unk_GetType());
        return &type;
    }
};
struct Unk_23f2068 : Unk_23de600 {
    virtual Unk_239a418_Type* vf_type();
    static void operator delete(void*) {}
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e55c0::Unk_GetType());
        return &type;
    }
};

// 0x7100e56c60
Unk_239a418_Type* Unk_23f2068::vf_type() {
    return Unk_23f2068::Unk_GetType();
}
