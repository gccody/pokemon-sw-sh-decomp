// Scope: common
// A view of the camp that plays two of its parts one after the other, each once its time has come
// and with its own sound. Placeholder names: rename once the classes are known.
#include <new>

#include <nn/os.h>
#include <types.h>

#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_5e20.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_1272630_Self;
struct Unk_23f4760;
struct Unk_e83430;
struct Unk_e83b20;
class Unk_23a0e68;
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
[[gnu::visibility("hidden")]] extern Unk_5cfad0_Literal Unk_2428c90;
[[gnu::visibility("hidden")]] extern Unk_5cfad0_Literal Unk_2428ca8;
[[gnu::visibility("hidden")]] extern Unk_5cfad0_Literal Unk_2428cc0;
[[gnu::visibility("hidden")]] extern Unk_5cfad0_Literal Unk_2428cd8;
[[gnu::visibility("hidden")]] extern Unk_5cfad0_Literal Unk_2428cf0;
[[gnu::visibility("hidden")]] extern Unk_5cfad0_Literal Unk_2428d08;
[[gnu::visibility("hidden")]] extern Unk_5cfad0_Literal Unk_2428d20[3];
[[gnu::visibility("hidden")]] extern Unk_5cfad0_Literal Unk_2428d68;
[[gnu::visibility("hidden")]] extern Unk_5cfad0_Literal Unk_2428d80;
[[gnu::visibility("hidden")]] extern Unk_5cfad0_Literal Unk_2428d98;
[[gnu::visibility("hidden")]] extern Unk_5cfad0_Literal Unk_2428de0;
// The sounds, by whether the view is the one of kind 0x4f0.
[[gnu::visibility("hidden")]] extern const Unk_5cfad0_Literal Unk_2428f30[2];
// When each part starts, in seconds.
extern const f32 Unk_2428b40[2];

// The name made of three.
Unk_d0c0_String Unk_1272890(void*, void*, void*);
// The name made of four, and of two.
Unk_d0c0_String Unk_1272920(void*, void*, void*, void*);
Unk_d0c0_String Unk_12729d0(void*, void*);
void Unk_1272630(Unk_1272630_Self* self);
u32 Unk_e83430_call(const Unk_e83430* parts, void* key);
void Unk_e83930(Unk_23f4760* parts, const u64& key, f32 frame);
void Unk_e83b20_call(const Unk_e83b20* parts, void* key, void* text, u32 language);
u64 Unk_111b250(u32 kind);
u64 Unk_8f3180(void* panes, void* key);
void Unk_14ba7b0(void* icon, u64 allocator, u64 pane, u32);
void Unk_12685c0(void* icon, u32 species, u32 form, u32, Unk_add740_Callable callable);
u32 Unk_786a40(u32 species, u32 field);
const u16* Unk_67bdb0_getField58(const Unk_23a0e68* text);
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
    u8 field_100[0x1b0];
    void* field_2b0;  // its panes
    u8 _2b8[0x314];
    u32 field_5cc;  // the pokemon's form
    u32 field_5d0;  // and its species
    bool field_5d4;
    Unk_23a0e68* field_5d8;  // its name
    u8 _5e0[0x90];
    void* field_670;  // the icon of the species' first form
    u8 _678[0x18];
    void* field_690;  // and the one of its form
    u8 _698[0x18];
    Unk_1272e60_Clock field_6b0;
    f64 field_6c8;  // the time, in seconds
    f64 field_6d0;  // how fast it goes
    u32 field_6d8;  // the parts that have started
};
PKMN_OFFSET_ASSERT(Unk_1272e60_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1272e60_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_1272e60_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_1272e60_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_1272e60_Self, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_1272e60_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_1272e60_Self, field_6d8, 0x6d8);

// The keys of names made of three, and of four.
inline u64 Unk_KeyOf(Unk_5cfad0_Literal& a, Unk_5cfad0_Literal& b, Unk_5cfad0_Literal& c) {
    return Unk_5e20_Hash(Unk_1272890(&a, &b, &c));
}
inline u64 Unk_KeyOf(Unk_5cfad0_Literal& a,
                     Unk_5cfad0_Literal& b,
                     Unk_5cfad0_Literal& c,
                     Unk_5cfad0_Literal& d) {
    return Unk_5e20_Hash(Unk_1272920(&a, &b, &c, &d));
}
inline u64 Unk_KeyOf(Unk_5cfad0_Literal& a, Unk_5cfad0_Literal& b) {
    return Unk_5e20_Hash(Unk_12729d0(&a, &b));
}

// Shows a part at a frame.
inline void Unk_SetFrame(u64 key, Unk_23f4760* parts, f32 frame) {
    Unk_e83930(parts, key, frame);
}
// Starts a part over.
inline void Unk_Restart(Unk_23f4760* parts, const u64& key) {
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(parts), const_cast<u64*>(&key));
}
inline u64 Unk_Pane(Unk_1272e60_Self* self, u64 key) {
    return Unk_8f3180(self->field_2b0, &key);
}

// 0x7101271fc0
void Unk_1271fc0(Unk_1272e60_Self* self) {
    Unk_1272630(reinterpret_cast<Unk_1272630_Self*>(self));
    if (self->field_5d0 == 0x4f0) {
        Unk_Restart(self->Unk_Parts(),
                    u64(Unk_5e20_Hash(Unk_1272890(&Unk_2428c78, &Unk_2428c48, &Unk_2428c90))));
        Unk_Restart(self->Unk_Parts(),
                    u64(Unk_5e20_Hash(Unk_1272890(&Unk_2428c78, &Unk_2428c60, &Unk_2428c90))));
    } else {
        Unk_SetFrame(Unk_KeyOf(Unk_2428c78, Unk_2428c48, Unk_2428ca8), self->Unk_Parts(), 0.0f);
        Unk_SetFrame(Unk_KeyOf(Unk_2428c78, Unk_2428c48, Unk_2428cc0), self->Unk_Parts(), 1.0f);
        Unk_e83930(self->Unk_Parts(), u64(Unk_KeyOf(Unk_2428c78, Unk_2428c60, Unk_2428ca8)),
                   static_cast<s32>(self->field_5cc + 1));
        Unk_e83930(self->Unk_Parts(), u64(Unk_KeyOf(Unk_2428c78, Unk_2428c60, Unk_2428cc0)),
                   self->field_5cc);
        const u64 allocator = Unk_111b250(0x13);
        const u64 first = Unk_KeyOf(Unk_2428cd8, Unk_2428c48, Unk_2428cf0, Unk_2428d08);
        Unk_14ba7b0(self->field_670, allocator, Unk_Pane(self, first), 0);
        const u64 second =
            Unk_KeyOf(Unk_2428cd8, Unk_2428c60, Unk_2428cf0, Unk_2428d20[self->field_5cc]);
        Unk_14ba7b0(self->field_690, allocator, Unk_Pane(self, second), 0);
        Unk_12685c0(self->field_670, self->field_5d0, 0, 0, Unk_add740_Callable());
        Unk_12685c0(self->field_690, self->field_5d0, self->field_5cc + 1, 0,
                    Unk_add740_Callable());
    }
    const f32 frame =
        self->field_5d0 != 0 ? static_cast<s32>(Unk_786a40(self->field_5d0, 0x15) + 1) : 0.0f;
    Unk_23f4760* parts = self->Unk_Parts();
    Unk_SetFrame(Unk_KeyOf(Unk_2428c78, Unk_2428c48, Unk_2428d68), parts, frame);
    const u64 mark = Unk_KeyOf(Unk_2428c78, Unk_2428c48, Unk_2428d80);
    if (self->field_5d4)
        Unk_SetFrame(mark, parts, 1.0f);
    else
        Unk_SetFrame(mark, parts, 0.0f);
    Unk_SetFrame(Unk_KeyOf(Unk_2428c78, Unk_2428c60, Unk_2428d68), parts, frame);
    Unk_SetFrame(Unk_KeyOf(Unk_2428c78, Unk_2428c60, Unk_2428d80), parts, 0.0f);
    if (self->field_5d8 != nullptr) {
        u64 key = Unk_KeyOf(Unk_2428cd8, Unk_2428d98);
        Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(parts), &key,
                        const_cast<u16*>(Unk_67bdb0_getField58(self->field_5d8)), 0xa);
    }
}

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
