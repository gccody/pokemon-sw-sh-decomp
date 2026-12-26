// Scope: common
//
// Empties a class's two lists and fills them again from a manager's two kinds of objects
// (0x7101169560). Placeholder names: rename once the class is known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_1169ed0_Owner;
struct Unk_116a230_Owner;
struct Unk_241b710_Self;
void Unk_1157ef0(void* manager, void* callable);
void Unk_1124740(void* captures, void* object);
void Unk_11248d0_update();
void Unk_11276f0(void* captures, void* object);
void Unk_1127880_update();
struct Unk_1124940;
struct Unk_1124940_arg1;
void Unk_1124940_set(const Unk_1124940* self, Unk_1124940_arg1* to);
struct Unk_1124950;
struct Unk_1124950_arg1;
void Unk_1124950_set(const Unk_1124950* self, Unk_1124950_arg1* to);
struct Unk_11278f0;
struct Unk_11278f0_arg1;
void Unk_11278f0_set(const Unk_11278f0* self, Unk_11278f0_arg1* to);
struct Unk_1127900;
struct Unk_1127900_arg1;
void Unk_1127900_set(const Unk_1127900* self, Unk_1127900_arg1* to);
#pragma GCC visibility push(hidden)
void Unk_1169ed0(Unk_1169ed0_Owner** captures, const u64* object);
void Unk_1169fe0_update();
void Unk_116a230_call(Unk_116a230_Owner* const* captures, Unk_241b710_Self* const* object);
void Unk_116a380_update();
struct Unk_116a210;
struct Unk_116a210_arg1;
void Unk_116a210_set(const Unk_116a210* self, Unk_116a210_arg1* to);
struct Unk_116a220;
struct Unk_116a220_arg1;
void Unk_116a220_set(const Unk_116a220* self, Unk_116a220_arg1* to);
struct Unk_116a620;
struct Unk_116a620_arg1;
void Unk_116a620_set(const Unk_116a620* self, Unk_116a620_arg1* to);
struct Unk_116a630;
struct Unk_116a630_arg1;
void Unk_116a630_set(const Unk_116a630* self, Unk_116a630_arg1* to);
#pragma GCC visibility pop

// A callable: its call, and what disposes of, copies and moves what it has captured.
struct Unk_1169560_Functions {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
};
struct Unk_1169560_Callable {
    template <class T>
    Unk_1169560_Callable(T captured, const Unk_1169560_Functions& functions) {
        *reinterpret_cast<T*>(field_20) = captured;
        field_0 = functions.field_0;
        field_8 = reinterpret_cast<void (*)(void*)>(functions.field_8);
        field_10 = functions.field_10;
        field_18 = functions.field_18;
    }
    ~Unk_1169560_Callable() {
        if (void (*dispose)(void*) = field_8) {
            field_0 = nullptr;
            field_8 = nullptr;
            field_10 = nullptr;
            field_18 = nullptr;
            dispose(field_20);
        }
    }

    void* field_0;
    void (*field_8)(void*);
    void* field_10;
    void* field_18;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_1169560_Callable, 0x80);

inline void* Unk_AddressOf(Unk_1169560_Callable&& callable) {
    return &callable;
}

struct Unk_1169560_Entry {
    u8 _0[0x30];
    Unk_239a418_Ref<Unk_239a418> field_30;
    u64 field_38;
};
PKMN_SIZE_ASSERT(Unk_1169560_Entry, 0x40);
struct Unk_1169560_Self {
    u8 _0[0x60];
    std::vector<u64> field_60;
    u8 _78[0x18];
    std::vector<Unk_1169560_Entry> field_90;
};
PKMN_OFFSET_ASSERT(Unk_1169560_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1169560_Self, field_90, 0x90);

// Calls `each` with every object of a kind that the manager has.
inline void Unk_EachFirst(void* manager, Unk_1169560_Callable each) {
    Unk_1157ef0(manager, Unk_AddressOf(Unk_1169560_Callable(
                             &each, {reinterpret_cast<void*>(&Unk_1124740),
                                     reinterpret_cast<void*>(&Unk_11248d0_update),
                                     reinterpret_cast<void*>(&Unk_1124940_set),
                                     reinterpret_cast<void*>(&Unk_1124950_set)})));
}
inline void Unk_EachSecond(void* manager, Unk_1169560_Callable each) {
    Unk_1157ef0(manager, Unk_AddressOf(Unk_1169560_Callable(
                             &each, {reinterpret_cast<void*>(&Unk_11276f0),
                                     reinterpret_cast<void*>(&Unk_1127880_update),
                                     reinterpret_cast<void*>(&Unk_11278f0_set),
                                     reinterpret_cast<void*>(&Unk_1127900_set)})));
}

// 0x7101169560
void Unk_1169560(void* a0, void* const& manager) {
    Unk_1169560_Self* self = static_cast<Unk_1169560_Self*>(a0);
    self->field_60.clear();
    self->field_90.clear();
    Unk_EachFirst(manager, Unk_1169560_Callable(self, {reinterpret_cast<void*>(&Unk_1169ed0),
                                                       reinterpret_cast<void*>(&Unk_1169fe0_update),
                                                       reinterpret_cast<void*>(&Unk_116a210_set),
                                                       reinterpret_cast<void*>(&Unk_116a220_set)}));
    Unk_EachSecond(manager,
                   Unk_1169560_Callable(self, {reinterpret_cast<void*>(&Unk_116a230_call),
                                               reinterpret_cast<void*>(&Unk_116a380_update),
                                               reinterpret_cast<void*>(&Unk_116a620_set),
                                               reinterpret_cast<void*>(&Unk_116a630_set)}));
}
