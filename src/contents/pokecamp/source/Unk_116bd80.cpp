// Scope: common
// The camp's motion (src/unsorted/Unk_116c060.cpp) gets its model: it keeps a weak reference to it,
// starts in state 3, and hears of what the model plays through callables, their functions generated
// ones. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_c6e010_Callable.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_116e7c0;
struct Unk_116e7c0_arg1;
struct Unk_116e7d0;
struct Unk_116e7d0_arg1;
struct Unk_116e840;
struct Unk_116e840_arg1;
struct Unk_116e850;
struct Unk_116e850_arg1;
struct Unk_116e900;
struct Unk_116e900_arg1;
struct Unk_116e910;
struct Unk_116e910_arg1;
struct Unk_116e9c0;
struct Unk_116e9c0_arg1;
struct Unk_116e9d0;
struct Unk_116e9d0_arg1;
struct Unk_116eaf0;
struct Unk_116eaf0_arg1;
struct Unk_116eb00;
struct Unk_116eb00_arg1;
struct Unk_116ebd0;
struct Unk_116ebd0_arg1;
struct Unk_116ebe0;
struct Unk_116ebe0_arg1;
#pragma GCC visibility push(hidden)
void* Unk_116e730(void* storage, void* args);
void Unk_116e7b0_update();
void Unk_116e7c0_set(const Unk_116e7c0* from, Unk_116e7c0_arg1* to);
void Unk_116e7d0_set(const Unk_116e7d0* from, Unk_116e7d0_arg1* to);
void Unk_116e7e0(void* storage, void* args);
void Unk_116e830_update();
void Unk_116e840_set(const Unk_116e840* from, Unk_116e840_arg1* to);
void Unk_116e850_set(const Unk_116e850* from, Unk_116e850_arg1* to);
void* Unk_116e860(void* storage, void* args);
void Unk_116e8f0_update();
void Unk_116e900_set(const Unk_116e900* from, Unk_116e900_arg1* to);
void Unk_116e910_set(const Unk_116e910* from, Unk_116e910_arg1* to);
void* Unk_116e920(void* storage, void* args);
void Unk_116e9b0_update();
void Unk_116e9c0_set(const Unk_116e9c0* from, Unk_116e9c0_arg1* to);
void Unk_116e9d0_set(const Unk_116e9d0* from, Unk_116e9d0_arg1* to);
void* Unk_116e9e0(void* storage, void* args);
void Unk_116eae0_update();
void Unk_116eaf0_set(const Unk_116eaf0* from, Unk_116eaf0_arg1* to);
void Unk_116eb00_set(const Unk_116eb00* from, Unk_116eb00_arg1* to);
void Unk_116eb10(void* storage, void* args);
void Unk_116ebc0_update();
void Unk_116ebd0_set(const Unk_116ebd0* from, Unk_116ebd0_arg1* to);
void Unk_116ebe0_set(const Unk_116ebe0* from, Unk_116ebe0_arg1* to);
#pragma GCC visibility pop

void Unk_116c060(void* self, u32 state);
void Unk_59a260(void* self, void* name, void* function, void* other);

// What plays the model's motions.
class Unk_116bd80_Player {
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
    virtual void vf33(const Unk_c6e010_Callable& callable);
};

class Unk_116bd80_Model : public Unk_239a418 {
public:
    // Calls one when a motion's effect of the name starts, the other when it ends.
    template <class T>
    void Unk_Listen(const Unk_5cfaf0_Name& name,
                    const Unk_c6e010_Callable::Unk_Words& onStart,
                    const Unk_c6e010_Callable::Unk_Words& onEnd,
                    T* self) {
        Unk_c6e010_Callable start(onStart, self);
        Unk_c6e010_Callable end(onEnd, self);
        Unk_59a260(this, const_cast<Unk_5cfaf0_Name*>(&name), &start, &end);
    }

    u8 _60[0x270 - 0x60];
    Unk_116bd80_Player* field_270;
    Unk_c6e010_Callable field_280;
    Unk_c6e010_Callable field_300;
    Unk_c6e010_Callable field_380;
};
PKMN_OFFSET_ASSERT(Unk_116bd80_Model, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_116bd80_Model, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_116bd80_Model, field_380, 0x380);

struct Unk_116bd80_Self {
    u8 _0[0x10];
    Unk_239a418_Ref<Unk_239a418_Handle> field_10;
};
PKMN_OFFSET_ASSERT(Unk_116bd80_Self, field_10, 0x10);

// 0x710116bd80 (Shield 0x710116bdb0)
void Unk_116bd80(void* a0, void* a1) {
    Unk_116bd80_Self* self = static_cast<Unk_116bd80_Self*>(a0);
    Unk_116bd80_Model* model = static_cast<Unk_116bd80_Model*>(a1);
    self->field_10 = Unk_239a418_Ref<Unk_239a418_Handle>(model->m_handle.m_ptr);
    Unk_116c060(self, 3);
    model->field_280.Unk_Hold(
        Unk_c6e010_Words(&Unk_116e730, &Unk_116e7b0_update, &Unk_116e7c0_set, &Unk_116e7d0_set),
        self);
    model->field_300.Unk_Hold(
        Unk_c6e010_Words(&Unk_116e7e0, &Unk_116e830_update, &Unk_116e840_set, &Unk_116e850_set),
        self);
    model->field_380.Unk_Hold(
        Unk_c6e010_Words(&Unk_116e860, &Unk_116e8f0_update, &Unk_116e900_set, &Unk_116e910_set),
        self);
    model->Unk_Listen(
        "Pokemon/EffectStart",
        Unk_c6e010_Words(&Unk_116e920, &Unk_116e9b0_update, &Unk_116e9c0_set, &Unk_116e9d0_set),
        Unk_c6e010_Words(&Unk_116e9e0, &Unk_116eae0_update, &Unk_116eaf0_set, &Unk_116eb00_set),
        self);
    model->field_270->vf33(Unk_c6e010_Callable(
        Unk_c6e010_Words(&Unk_116eb10, &Unk_116ebc0_update, &Unk_116ebd0_set, &Unk_116ebe0_set),
        self));
}
