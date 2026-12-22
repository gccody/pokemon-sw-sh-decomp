// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_245a218_0 {
    virtual ~Unk_245a218_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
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
    virtual void vf35() = 0;
    virtual void vf36() = 0;
    virtual void vf37() = 0;
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41() = 0;
    virtual void vf42() = 0;
    virtual void vf43() = 0;
    virtual void vf44() = 0;
    virtual void vf45() = 0;
    virtual void vf46() = 0;
    virtual void vf47() = 0;
    virtual void vf48() = 0;
    virtual void vf49() = 0;
};
struct Unk_245a218 : Unk_245a218_0 {
    ~Unk_245a218();
    u8 _8[0x18];
};
struct Unk_167da60_Self_20;
struct Unk_167da60_Self_28;
struct Unk_167da60_Self_558;
struct Unk_2458fe8 : Unk_245a218 {
    ~Unk_2458fe8();
    virtual void vf7();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    Unk_167da60_Self_20* field_20;
    Unk_167da60_Self_28* field_28;
    u8 _30[0x528];
    Unk_167da60_Self_558* field_558;
};
PKMN_OFFSET_ASSERT(Unk_2458fe8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2458fe8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2458fe8, field_558, 0x558);
struct Unk_167da60_Self_20 {
    virtual void vf0();
};
struct Unk_167da60_Self_28 {
    virtual void vf0();
};
struct Unk_167da60_Self_558 {
    virtual void vf0();
};
void Unk_1716390(void*);

// 0x710167da60
Unk_2458fe8::~Unk_2458fe8() {
    Unk_167da60_Self_20* p0 = field_20;
    if (p0 != nullptr) {
        p0->vf0();
        Unk_1716390(p0);
        field_20 = nullptr;
    }
    Unk_167da60_Self_28* p1 = field_28;
    if (p1 != nullptr) {
        p1->vf0();
        Unk_1716390(p1);
        field_28 = nullptr;
    }
    Unk_167da60_Self_558* p2 = field_558;
    if (p2 != nullptr) {
        p2->vf0();
        Unk_1716390(p2);
        field_558 = nullptr;
    }
}
