// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1689120;
struct Unk_168bd10;
struct Unk_1690d10;
struct Unk_174e350;
namespace nn { namespace pia { struct Unk_1655c60; } }
struct Unk_245ac28_0 {
    virtual ~Unk_245ac28_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4() = 0;
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf20() = 0;
    virtual void vf21() = 0;
    virtual void vf22() = 0;
    virtual void vf23();
    virtual void vf24() = 0;
    virtual void vf25() = 0;
    virtual void vf26() = 0;
    virtual void vf27() = 0;
    virtual void vf28() = 0;
    virtual void vf29() = 0;
    virtual void vf30() = 0;
    virtual void vf31() = 0;
    virtual void vf32() = 0;
    virtual void vf33() = 0;
    virtual void vf34() = 0;
    virtual void vf35() = 0;
    virtual void vf36() = 0;
    virtual void vf37() = 0;
    virtual void vf38() = 0;
    virtual void vf39() = 0;
    virtual void vf40();
    virtual void vf41() = 0;
    virtual void vf42() = 0;
    virtual void vf43() = 0;
    virtual void vf44() = 0;
    virtual void vf45() = 0;
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51() = 0;
    virtual void vf52();
    virtual void vf53() = 0;
    virtual void vf54() = 0;
    virtual void vf55() = 0;
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59() = 0;
    virtual void vf60() = 0;
    virtual void vf61() = 0;
    virtual void vf62() = 0;
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67() = 0;
    virtual void vf68() = 0;
    virtual void vf69() = 0;
    virtual void vf70() = 0;
    virtual void vf71() = 0;
    virtual void vf72() = 0;
    virtual void vf73() = 0;
    virtual void vf74() = 0;
    virtual void vf75();
    virtual void vf76() = 0;
    virtual void vf77() = 0;
    virtual void vf78() = 0;
};
struct Unk_245ac28 : Unk_245ac28_0 {
    ~Unk_245ac28();
    u8 _8[0x1768];
};
struct Unk_24592d8 : Unk_245ac28 {
    ~Unk_24592d8();
    virtual void vf4();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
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
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf51();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    u8 field_1770[0x6c28];
    u8 field_8398[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24592d8, field_1770, 0x1770);
PKMN_OFFSET_ASSERT(Unk_24592d8, field_8398, 0x8398);
struct nn::pia::Unk_1655c60 {
    ~Unk_1655c60();
};
struct Unk_174e350_Result {
    u8 _0[0x8];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174e350_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174e350_Result, field_10, 0x10);
Unk_174e350_Result* Unk_174e350_get(const Unk_174e350*);
void Unk_1690d10_set(Unk_1690d10*);
void Unk_168bd10_set(Unk_168bd10*);
void Unk_1689120_call(Unk_1689120*);
void Unk_1689c20(void*);
extern void* Unk_27fc2d8;
extern void* Unk_27fb2a8;

// 0x710167f2a0
Unk_24592d8::~Unk_24592d8() {
    if (Unk_174e350_get(static_cast<const Unk_174e350*>(Unk_27fc2d8)) != nullptr) {
        void* p0 = Unk_174e350_get(static_cast<const Unk_174e350*>(Unk_27fc2d8))->field_10;
        if (p0 != nullptr) {
            Unk_1690d10_set(static_cast<Unk_1690d10*>(p0));
        }
        void* p1 = Unk_174e350_get(static_cast<const Unk_174e350*>(Unk_27fc2d8))->field_8;
        if (p1 != nullptr) {
            Unk_168bd10_set(static_cast<Unk_168bd10*>(p1));
        }
    }
    Unk_1689120_call(static_cast<Unk_1689120*>(Unk_27fb2a8));
    Unk_1689c20(Unk_27fb2a8);
    reinterpret_cast<nn::pia::Unk_1655c60*>(field_8398)->~Unk_1655c60();
    reinterpret_cast<nn::pia::Unk_1655c60*>(field_1770)->~Unk_1655c60();
}
