// Scope: common
// A view of the camp that plays two of its parts one after the other, each once its time has come
// and with its own sound. Placeholder names: rename once the classes are known.
#include <new>

#include <nn/os.h>
#include <types.h>

#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_5e20.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_23f4760;
struct Unk_1273950;
struct Unk_1273950_arg1;
struct Unk_1273960;
struct Unk_1273960_arg1;
struct Unk_1273aa0;
struct Unk_1273aa0_arg1;
struct Unk_1273ab0;
struct Unk_1273ab0_arg1;

[[gnu::visibility("hidden")]] bool Unk_1273830(void* self);
[[gnu::visibility("hidden")]] void Unk_1273940_update();
[[gnu::visibility("hidden")]] void Unk_1273950_set(const Unk_1273950*, Unk_1273950_arg1*);
[[gnu::visibility("hidden")]] void Unk_1273960_set(const Unk_1273960*, Unk_1273960_arg1*);
[[gnu::visibility("hidden")]] bool Unk_1273970(void* self);
[[gnu::visibility("hidden")]] void Unk_1273a90_update();
[[gnu::visibility("hidden")]] void Unk_1273aa0_set(const Unk_1273aa0*, Unk_1273aa0_arg1*);
[[gnu::visibility("hidden")]] void Unk_1273ab0_set(const Unk_1273ab0*, Unk_1273ab0_arg1*);

[[gnu::visibility("hidden")]] extern Unk_5cfad0_Literal Unk_2428c48;
[[gnu::visibility("hidden")]] extern Unk_5cfad0_Literal Unk_2428c60;
[[gnu::visibility("hidden")]] extern Unk_5cfad0_Literal Unk_2428c78;
[[gnu::visibility("hidden")]] extern Unk_5cfad0_Literal Unk_2428de0;
// The sounds, by whether the view is the one of kind 0x4f0.
[[gnu::visibility("hidden")]] extern const Unk_5cfad0_Literal Unk_2428f30[2];
// When each part starts, in seconds.
extern const f32 Unk_2428b40[2];

// The name made of three.
Unk_d0c0_String Unk_1272890(void*, void*, void*);
void Unk_e83540(Unk_23f4760* parts, const u64& key, const Unk_23d4470_Callable& callable);
void Unk_1128e40(void* name);

inline void* Unk_AddressOf(Unk_5cfaf0_Name&& name) {
    return &name;
}

// A callable, copied when it's passed on.
class Unk_1272e60_Callable {
public:
    struct Ops {
        u64 field_0 = 0;
        void (*field_8)(void*) = nullptr;
        void (*field_10)(const void*, void*) = nullptr;
        u64 field_18 = 0;
    };

    Unk_1272e60_Callable() {}
    // Holds `captured` and its functions in place of what it held.
    template <class Captured, class Call, class Dispose, class Copy, class Move>
    void Unk_Set(const Captured& captured, Call* call, Dispose* dispose, Copy* copy, Move* move) {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Ops();
            dispose(field_20);
        }
        *reinterpret_cast<Captured*>(&field_20) = captured;
        field_0.field_0 = reinterpret_cast<u64>(call);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(copy);
        field_0.field_18 = reinterpret_cast<u64>(move);
    }
    Unk_1272e60_Callable(const Unk_1272e60_Callable& other) {
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    ~Unk_1272e60_Callable() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Ops();
            dispose(field_20);
        }
    }

    Ops field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_1272e60_Callable, 0x80);

// A clock: the time since it was started.
struct Unk_1272e60_Clock {
    static s64 Now() { return nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0; }
    void Unk_Start() { field_0 = Now(); }
    void Unk_Measure() { field_8 = Now() - field_0; }
    void Unk_Stop() {
        if (field_10) {
            Unk_Measure();
            field_10 = false;
        }
    }

    s64 field_0;
    s64 field_8;
    bool field_10;
};
PKMN_SIZE_ASSERT(Unk_1272e60_Clock, 0x18);

// Plays a part of a layout, and calls `callable` at its end.
inline void Unk_Play(Unk_23f4760* parts, const u64& key, Unk_1272e60_Callable callable) {
    Unk_e83540(parts, key, reinterpret_cast<const Unk_23d4470_Callable&>(callable));
}

struct Unk_1272e60_Self {
    Unk_23f4760* Unk_Parts() { return reinterpret_cast<Unk_23f4760*>(field_100); }
    const Unk_5cfad0_Literal& Unk_Sound() const { return Unk_2428f30[field_5d0 == 0x4f0]; }

    u8 _0[0x100];
    u8 field_100[0x4d0];
    u32 field_5d0;
    u8 _5d4[0xdc];
    Unk_1272e60_Clock field_6b0;
    f64 field_6c8;  // the time, in seconds
    f64 field_6d0;  // how fast it goes
    u32 field_6d8;  // the parts that have started
};
PKMN_OFFSET_ASSERT(Unk_1272e60_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1272e60_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_1272e60_Self, field_6d8, 0x6d8);

// 0x7101272e60
void Unk_1272e60(Unk_1272e60_Self* self) {
    if (self->field_6d8 == 2)
        return;
    if (self->field_6b0.field_10) {
        self->field_6b0.Unk_Measure();
        self->field_6c8 += self->field_6d0 * (self->field_6b0.field_8 / 1e9);
        self->field_6b0.Unk_Start();
    }
    Unk_1272e60_Callable first;
    first.Unk_Set(self, Unk_1273830, Unk_1273940_update, Unk_1273950_set, Unk_1273960_set);
    Unk_1272e60_Callable second;
    second.Unk_Set(self, Unk_1273970, Unk_1273a90_update, Unk_1273aa0_set, Unk_1273ab0_set);
    if (self->field_6d8 == 0 && static_cast<f32>(self->field_6c8) > Unk_2428b40[0]) {
        self->field_6d8 = 1;
        Unk_Play(self->Unk_Parts(),
                 u64(Unk_5e20_Hash(Unk_1272890(&Unk_2428c78, &Unk_2428c48, &Unk_2428de0))), first);
        Unk_1128e40(Unk_AddressOf(self->Unk_Sound().Unk_5cfad0()));
    }
    if (self->field_6d8 == 1 && static_cast<f32>(self->field_6c8) > Unk_2428b40[1]) {
        self->field_6d8 = 2;
        Unk_Play(self->Unk_Parts(),
                 u64(Unk_5e20_Hash(Unk_1272890(&Unk_2428c78, &Unk_2428c60, &Unk_2428de0))), second);
        self->field_6b0.Unk_Stop();
        Unk_1128e40(Unk_AddressOf(self->Unk_Sound().Unk_5cfad0()));
    }
}
