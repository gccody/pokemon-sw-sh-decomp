// Scope: common
// What an object of the camp does when a step is over: the callables of what it asks for are set
// anew, and the step is given them. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_12536b0_Self;
struct Unk_2426e88_Target;
void Unk_12536b0(Unk_12536b0_Self* self, Unk_2426e88_Target* target);
extern Unk_12536b0_Self* Unk_24ba5a8;

struct Unk_126cb80;
struct Unk_126cba0;
struct Unk_126cb50_Bound;
void Unk_126cb50_call(Unk_126cb50_Bound* bound);
void Unk_126cb70_update();
void Unk_126cb80_set(const Unk_126cb80* self, Unk_126cb80* value);
void Unk_126cba0_set(const Unk_126cba0* self, Unk_126cba0* value);

// The first callable's functions, which do nothing.
// 0x710126c5b0
inline void Unk_126c5b0_call(void*) {}

// 0x710126c5c0
inline void Unk_126c5c0_dispose(void*) {}

// 0x710126c5d0
inline void Unk_126c5d0_copy(const void*, void*) {}

// 0x710126c5e0
inline void Unk_126c5e0_move(void*, void*) {}

struct Unk_126a120_Empty {};

// What's asked for: what is done first, what each time (the step calls it), and what at the end.
struct Unk_126a120_Callables {
    Unk_c6e010_Callable field_0 =
        Unk_c6e010_Callable({reinterpret_cast<void*>(&Unk_126c5b0_call), &Unk_126c5c0_dispose,
                             &Unk_126c5d0_copy, &Unk_126c5e0_move},
                            Unk_126a120_Empty());
    Unk_c6e010_Callable field_80;
    Unk_c6e010_Callable field_100;

    Unk_126a120_Callables() {}
};

class Unk_126cb50_Object {
public:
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
    // 0x710126a120
    void Unk_126a120();

    u8 _8[0x920 - 0x8];
    Unk_126a120_Callables field_920;
};
PKMN_OFFSET_ASSERT(Unk_126cb50_Object, field_920, 0x920);

struct Unk_126a120_Bound {
    Unk_126cb50_Object* field_0;
    void (Unk_126cb50_Object::*field_8)();
};

// 0x710126a120
void Unk_126cb50_Object::Unk_126a120() {
    Unk_12536b0_Self* step = Unk_24ba5a8;
    field_920 = Unk_126a120_Callables();
    field_920.field_80.Unk_Dispose();
    ::new (static_cast<void*>(field_920.field_80.field_20))
        Unk_126a120_Bound{this, &Unk_126cb50_Object::vf13};
    field_920.field_80.field_0.field_0 = reinterpret_cast<void*>(&Unk_126cb50_call);
    field_920.field_80.field_0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_126cb70_update);
    field_920.field_80.field_0.field_10 =
        reinterpret_cast<void (*)(const void*, void*)>(&Unk_126cb80_set);
    field_920.field_80.field_0.field_18 =
        reinterpret_cast<void (*)(void*, void*)>(&Unk_126cba0_set);
    Unk_12536b0(step, reinterpret_cast<Unk_2426e88_Target*>(&field_920));
}
