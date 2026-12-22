// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_2423d30;
struct Unk_2425068;
struct Unk_23f43c8_0 {
    virtual ~Unk_23f43c8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Unk_239a418_Type* vf_type();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x38];
    u64 _40;
};
struct Unk_23f43c8_48 {
    virtual ~Unk_23f43c8_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual Unk_239a418_Type* vf_type();
};
struct Unk_23f43c8_50 {
    virtual Unk_239a418_Type* vf_type();
    virtual ~Unk_23f43c8_50() {}
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    ~Unk_23f43c8();
    u64 _58;
    u8 _60[0x18];
};
struct Unk_1216a70_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1216a70_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1216a70_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1216a70_Self_98, field_48, 0x48);
struct Unk_1216a70_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1216a70_Self_90, field_48, 0x48);
struct Unk_2423d30_78 {
    virtual void vf78_0();
    virtual void vf12();
    virtual void vf78_2();
    virtual void vf78_3();
    virtual void vf14();
    virtual void vf78_5();
    virtual void vf16();
};
struct Unk_2423d30_80 {
    virtual void vf80_0();
};
struct Unk_2423d30_88 {
    virtual void vf88_0();
};
struct Unk_2423d30 : Unk_23f43c8, Unk_2423d30_78, Unk_2423d30_80, Unk_2423d30_88 {
    ~Unk_2423d30() {
        Unk_1216a70_Self_98* p0 = field_98;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1216a70_Self_98_48*>(&p0->field_48)->vf3();
            field_98 = nullptr;
        }
        Unk_1216a70_Self_90* p1 = field_90;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1216a70_Self_90_48*>(&p1->field_48)->vf3();
            field_90 = nullptr;
        }
    }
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
    static void operator delete(void*) {}
    static Unk_239a418_Type* Unk_GetType();
    Unk_1216a70_Self_90* field_90;
    Unk_1216a70_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_2423d30, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2423d30, field_98, 0x98);
struct Unk_2425068 : Unk_2423d30 {
    virtual Unk_239a418_Type* vf_type();
    static void operator delete(void*) {}
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2423d30::Unk_GetType());
        return &type;
    }
};

// 0x7101239730
Unk_239a418_Type* Unk_2425068::vf_type() {
    return Unk_2425068::Unk_GetType();
}
