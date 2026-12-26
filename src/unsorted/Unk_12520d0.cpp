// Scope: common
// Five callables' functions of one class: each clears what the object shows
// and gives it three new callables, the last one or two its own. The object's own
// functions are in src/unsorted/lifted/Unk_124ea20.cpp and its neighbours.
// Placeholder names: rename once the class is known.
#include <string.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_1253210;
struct Unk_1253210_arg1;
struct Unk_1253220;
struct Unk_1253220_arg1;
struct Unk_12522e0;
struct Unk_12522e0_arg1;
struct Unk_12522f0;
struct Unk_12522f0_arg1;
struct Unk_12526d0;
struct Unk_12526d0_arg1;
struct Unk_12526e0;
struct Unk_12526e0_arg1;
struct Unk_1252920;
struct Unk_1252920_arg1;
struct Unk_1252930;
struct Unk_1252930_arg1;
struct Unk_12532b0;
struct Unk_12532d0;
struct Unk_12532d0_arg1;
struct Unk_12532e0;
struct Unk_12532e0_arg1;
struct Unk_1250410;
struct Unk_1252030;
struct Unk_1252030_arg1;
struct Unk_1252040;
struct Unk_1252040_arg1;
struct Unk_1252090;
struct Unk_1252090_arg1;
struct Unk_12520a0;
struct Unk_12520a0_arg1;
struct Unk_1251600;
struct Unk_1251620;
struct Unk_12515d0_Bound;
struct Unk_e807f0;
struct Unk_7a3810;
struct Unk_2432458;

void Unk_7a2550(void* view, void* names, u32 arg2);
void Unk_7a27c0(void* view, u32 arg1);
void Unk_7a28c0(void* view, u32 arg1);
void Unk_e807f0_call(Unk_e807f0* view, bool arg1);
void Unk_7a3810_call(const Unk_7a3810* view, bool arg1);
u32 Unk_1367100(Unk_2432458* items, u16 item, u16 count, bool isNew);
void Unk_eb8a30(void* view, u32 arg1);
void Unk_124f0c0(void* self);
void Unk_124fa30(void* self);
void Unk_1250300(void* self);
void Unk_1250410_call(Unk_1250410* capture);
void Unk_12515d0_call(Unk_12515d0_Bound* bound);
void Unk_12515f0_update();
void Unk_1251600_set(const Unk_1251600* src, Unk_1251600* dst);
void Unk_1251620_set(const Unk_1251620* src, Unk_1251620* dst);
#pragma GCC visibility push(hidden)
void Unk_1253190(void* storage);
void Unk_1253200_update();
void Unk_1253210_set(const Unk_1253210* src, Unk_1253210_arg1* dst);
void Unk_1253220_set(const Unk_1253220* src, Unk_1253220_arg1* dst);
void Unk_1251f30(void* storage);
void Unk_1252020_update();
void Unk_1252030_set(const Unk_1252030* src, Unk_1252030_arg1* dst);
void Unk_1252040_set(const Unk_1252040* src, Unk_1252040_arg1* dst);
void Unk_1252050(void* storage);
void Unk_1252080_update();
void Unk_1252090_set(const Unk_1252090* src, Unk_1252090_arg1* dst);
void Unk_12520a0_set(const Unk_12520a0* src, Unk_12520a0_arg1* dst);
void Unk_12522a0(void* storage);
void Unk_12522d0_update();
void Unk_12522e0_set(const Unk_12522e0* src, Unk_12522e0_arg1* dst);
void Unk_12522f0_set(const Unk_12522f0* src, Unk_12522f0_arg1* dst);
void Unk_12524f0(void* storage);
void Unk_12526c0_update();
void Unk_12526d0_set(const Unk_12526d0* src, Unk_12526d0_arg1* dst);
void Unk_12526e0_set(const Unk_12526e0* src, Unk_12526e0_arg1* dst);
void Unk_12528e0(void* storage);
void Unk_1252910_update();
void Unk_1252920_set(const Unk_1252920* src, Unk_1252920_arg1* dst);
void Unk_1252930_set(const Unk_1252930* src, Unk_1252930_arg1* dst);
void Unk_12532b0_call(const Unk_12532b0* capture);
void Unk_12532c0_update();
void Unk_12532d0_set(const Unk_12532d0* src, Unk_12532d0_arg1* dst);
void Unk_12532e0_set(const Unk_12532e0* src, Unk_12532e0_arg1* dst);
#pragma GCC visibility pop

// The save: the items at +0x1d8.
struct Unk_24ba4e0_Data {
    u8 _0[0x1d8];
    Unk_239a418_Ref<Unk_239a418> field_1d8;
};
extern Unk_24ba4e0_Data* Unk_24ba4e0;

// A callable, 0x80 bytes (the shape of Unk_23d4470_Callable, src/unsorted/
// Unk_23d4470.h): its four functions, and what it holds.
struct Unk_12520d0_Functions {
    void* field_0;
    void (*field_8)(void* storage);
    void* field_10;
    void* field_18;
};

class Unk_12520d0_Callable {
public:
    template <class F, class Call, class Manager, class Copy, class Move>
    void Unk_Set(const F& f, Call* call, Manager* manager, Copy* copy, Move* move) {
        *static_cast<F*>(Unk_Vacate()) = f;
        field_0 = {reinterpret_cast<void*>(call), reinterpret_cast<void (*)(void*)>(manager),
                   reinterpret_cast<void*>(copy), reinterpret_cast<void*>(move)};
    }

    Unk_12520d0_Functions field_0;
    alignas(16) u8 field_20[0x60];

private:
    // Lets go of what it holds; the storage, for what comes next.
    void* Unk_Vacate() {
        if (void (*manager)(void*) = field_0.field_8) {
            memset(&field_0, 0, sizeof(field_0));
            manager(field_20);
            return field_20;
        }
        return field_20;
    }
};
PKMN_SIZE_ASSERT(Unk_12520d0_Callable, 0x80);

// The items put into something, up to ten: those that follow the last one are 0.
struct Unk_12520d0_Items {
    s32 Count() const {
        s32 count = 0;
        for (u32 item : field_0) {
            if (item != 0)
                ++count;
        }
        return count;
    }
    u32 Last() const { return field_0[Count() - 1]; }

    u32 field_0[10];
};

// The object, as these functions use it.
struct Unk_12520d0_Self {
    u8 _0[0x78];
    void* field_78;
    u8 _80[0x10];
    void* field_90;
    Unk_12520d0_Items field_98;
    u8 _c0[0x4];
    s32 field_c4;
    u8 _c8[0x8];
    Unk_12520d0_Callable field_d0;
    u8 _150[0x350 - 0x150];
    Unk_12520d0_Callable field_350;
    Unk_12520d0_Callable field_3d0;
    u8 _450[0x56c - 0x450];
    u32 field_56c;
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_12520d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12520d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12520d0_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_12520d0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_12520d0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_12520d0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_12520d0_Self, field_570, 0x570);

// The object and a member function of it (Unk_12515d0_Bound, src/unsorted/
// Unk_5d9e50.cpp), here with the function's address and adjustment.
struct Unk_12520d0_Bound {
    Unk_12520d0_Self* field_0;
    void (*field_8)(void* self);
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_12520d0_Bound, 0x18);

// What all of them share: the last two callables are each one's own.
static inline void Unk_12520d0_Clear(Unk_12520d0_Self* self) {
    // two names' hashes; the others are empty names
    u64 names[7] = {0xa881990bfc200dea, 0xa881980bfc200c37, 0xcbf29ce484222645, 0xcbf29ce484222645,
                    0xcbf29ce484222645, 0xcbf29ce484222645, 0xcbf29ce484222645};
    Unk_7a2550(self->field_78, names, 3);
    Unk_7a27c0(self->field_78, 2);
    Unk_7a28c0(self->field_78, 1);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_78), false);
    if (self->field_570 == 4)
        Unk_7a3810_call(static_cast<const Unk_7a3810*>(self->field_78), false);
    self->field_d0.Unk_Set(self, &Unk_1253190, &Unk_1253200_update, &Unk_1253210_set,
                           &Unk_1253220_set);
    self->field_570 = 7;
}

// What the last three share; the function that the second is bound to and
// the last callable are each one's own.
template <class Call, class Manager, class Copy, class Move>
static void Unk_12520d0_Start(Unk_12520d0_Self* self,
                              void (*function)(void*),
                              Call* call,
                              Manager* manager,
                              Copy* copy,
                              Move* move) {
    Unk_12520d0_Clear(self);
    self->field_350.Unk_Set(Unk_12520d0_Bound{self, function, 0}, &Unk_12515d0_call,
                            &Unk_12515f0_update, &Unk_1251600_set, &Unk_1251620_set);
    self->field_3d0.Unk_Set(self, call, manager, copy, move);
}

// 0x7101251ac0
void Unk_1251ac0(void* storage) {
    Unk_12520d0_Self* self = *static_cast<Unk_12520d0_Self**>(storage);
    Unk_12520d0_Clear(self);
    self->field_350.Unk_Set(Unk_12520d0_Bound{self, &Unk_1250300, 0}, &Unk_12515d0_call,
                            &Unk_12515f0_update, &Unk_1251600_set, &Unk_1251620_set);
    self->field_3d0.Unk_Set(
        Unk_12520d0_Bound{self, reinterpret_cast<void (*)(void*)>(&Unk_1250410_call), 0},
        &Unk_12515d0_call, &Unk_12515f0_update, &Unk_1251600_set, &Unk_1251620_set);
}

// 0x7101251d70
void Unk_1251d70(void* storage) {
    Unk_12520d0_Self* self = *static_cast<Unk_12520d0_Self**>(storage);
    Unk_12520d0_Clear(self);
    self->field_350.Unk_Set(self, &Unk_1251f30, &Unk_1252020_update, &Unk_1252030_set,
                            &Unk_1252040_set);
    self->field_3d0.Unk_Set(self, &Unk_1252050, &Unk_1252080_update, &Unk_1252090_set,
                            &Unk_12520a0_set);
}

// 0x71012520d0
void Unk_12520d0(void* storage) {
    Unk_12520d0_Start(*static_cast<Unk_12520d0_Self**>(storage), &Unk_124fa30, &Unk_12522a0,
                      &Unk_12522d0_update, &Unk_12522e0_set, &Unk_12522f0_set);
}

// 0x7101252320
void Unk_1252320(void* storage) {
    Unk_12520d0_Start(*static_cast<Unk_12520d0_Self**>(storage), &Unk_124f0c0, &Unk_12524f0,
                      &Unk_12526c0_update, &Unk_12526d0_set, &Unk_12526e0_set);
}

// Gives the last item back, as many times as there are.
// NON_MATCHING: the loop's end (four instructions) is written a second time after the reference is
// released.
// 0x71012524f0
void Unk_12524f0(void* storage) {
    Unk_12520d0_Self* self = *static_cast<Unk_12520d0_Self**>(storage);
    for (s32 i = 0; i < self->field_c4; ++i) {
        const u32 item = self->field_98.Last();
        if (item != 0) {
            Unk_239a418_Ref2<Unk_239a418> items = Unk_24ba4e0->field_1d8;
            Unk_1367100(reinterpret_cast<Unk_2432458*>(items.m_ptr), item, 1, true);
        }
    }
    Unk_eb8a30(self->field_90, 1);
    self->field_56c = 0;
    if (self->field_570 == 4)
        Unk_7a3810_call(static_cast<const Unk_7a3810*>(self->field_78), false);
    self->field_d0.Unk_Set(self, &Unk_12532b0_call, &Unk_12532c0_update, &Unk_12532d0_set,
                           &Unk_12532e0_set);
    self->field_570 = 10;
}

// 0x7101252710
void Unk_1252710(void* storage) {
    Unk_12520d0_Start(*static_cast<Unk_12520d0_Self**>(storage), &Unk_124f0c0, &Unk_12528e0,
                      &Unk_1252910_update, &Unk_1252920_set, &Unk_1252930_set);
}
