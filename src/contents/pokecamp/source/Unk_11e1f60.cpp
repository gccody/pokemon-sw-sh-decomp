// Scope: common
// What the camp's menu does once it's open (0x71011e1f60): its four lines and what's under them are
// enabled, the line that was chosen last is chosen again and listens to the presses, and who opened
// the menu is told. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_59bee0.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_c6e010_Callable.h"

class Unk_2420fb0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_2421120 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
extern template Unk_2420fb0* Unk_59bee0<Unk_2420fb0>(Unk_27771c8* owner,
                                                     const Unk_59bee0_Tag<Unk_2420fb0>& tag);
extern template Unk_2421120* Unk_59bee0<Unk_2421120>(Unk_27771c8* owner,
                                                     const Unk_59bee0_Tag<Unk_2421120>& tag);

// A line of the menu, as what finds it gives it.
struct Unk_2420e40 : Unk_239a418 {
    void Unk_Listen(Unk_add740_Callable callable) {
        field_240.Unk_Replace(field_240.field_0.field_8, callable);
    }

    u8 _60[0x240 - 0x60];
    Unk_add740_Callable field_240;
};
PKMN_OFFSET_ASSERT(Unk_2420e40, field_240, 0x240);
Unk_2420e40* Unk_11c9710(void* owner, void* tag);

struct Unk_11e1f60_Menu {
    void Unk_TellOpen() {
        if (void* told = field_520.field_0.field_0) {
            const u64 what = 0xae38e6b6e3c67b61;
            reinterpret_cast<void (*)(void*, const u64*)>(told)(field_520.field_20, &what);
        }
    }

    u8 _0[0x3c0];
    s32 field_3c0;  // the line that's chosen
    u8 _3c4[0x440 - 0x3c4];
    Unk_27771c8* field_440[4];
    u8 _460[0x470 - 0x460];
    Unk_27771c8* field_470;
    u8 _478[0x520 - 0x478];
    Unk_c6e010_Callable field_520;  // who is told, with what happened
};
PKMN_OFFSET_ASSERT(Unk_11e1f60_Menu, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_11e1f60_Menu, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_11e1f60_Menu, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_11e1f60_Menu, field_520, 0x520);

struct Unk_ea3d20;
extern Unk_ea3d20* Unk_24ba608;
u64 Unk_ea3d20_getField160Ptr(Unk_ea3d20* self);
void Unk_ea5df0(u64 self, u32 kind, Unk_c6e010_Callable* callable);
void Unk_112e3e0(void* self, bool enabled);
void Unk_11d2700(void* self, bool chosen);
void Unk_11d5c10(void* self, void* parts, u32 number);
void* Unk_11d7d60(void* self);

// The functions of the two callables.
struct Unk_11e2580;
struct Unk_11e2580_arg1;
struct Unk_11e2590;
struct Unk_11e2590_arg1;
struct Unk_11e25a0_Bound;
struct Unk_11e25a0_Value;
struct Unk_11e26a0;
[[gnu::visibility("hidden")]] void Unk_11e2520(void* menu);
[[gnu::visibility("hidden")]] void Unk_11e2570_update();
[[gnu::visibility("hidden")]] void Unk_11e2580_set(const Unk_11e2580* self,
                                                   Unk_11e2580_arg1* value);
[[gnu::visibility("hidden")]] void Unk_11e2590_set(const Unk_11e2590* self,
                                                   Unk_11e2590_arg1* value);
void Unk_11e25a0(const Unk_11e25a0_Bound& bound, const Unk_11e25a0_Value& value, const u32& number);
void Unk_11e2670_update();
void Unk_11e26a0_set(const Unk_11e26a0* self, Unk_11e26a0* value);

// What the listener stores: a member function with the object it's called on.
struct Unk_11e2680 {
    void* field_0;
    void (*field_8)(void*, void*, u32);
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_11e2680, 0x18);
// 0x71011e2680
inline void Unk_11e2680_set(const Unk_11e2680* self, Unk_11e2680* value) {
    *value = *self;
}

template <class T>
inline T* Unk_11e1f60_Find(Unk_27771c8* part) {
    return Unk_59bee0<T>(part, Unk_59bee0_Tag<T>());
}
inline Unk_2420e40* Unk_11e1f60_Line(Unk_27771c8* part) {
    Unk_59bee0_Tag<Unk_2420e40> tag;
    return Unk_11c9710(part, &tag);
}
inline void Unk_11e1f60_Listen(u64 events, u32 kind, Unk_c6e010_Callable callable) {
    Unk_ea5df0(events, kind, &callable);
}

// The callable's body, which has internal linkage, as a lambda's has.
static void Unk_11e1f60_Opened(Unk_11e1f60_Menu* menu) {
    for (s32 i = 0; i < 4; i++) {
        if (menu->field_440[i] == nullptr)
            break;
        Unk_112e3e0(Unk_11e1f60_Find<Unk_2420fb0>(menu->field_440[i]), true);
        if (menu->field_3c0 == i) {
            Unk_11d2700(Unk_11e1f60_Line(menu->field_440[i]), true);
            Unk_11e1f60_Line(menu->field_440[i])
                ->Unk_Listen(Unk_add740_Callable(menu, &Unk_11e2520, &Unk_11e2570_update,
                                                 &Unk_11e2580_set, &Unk_11e2590_set));
        }
    }
    Unk_2420e40* line = Unk_11e1f60_Line(menu->field_440[menu->field_3c0]);
    Unk_ea3d20* input = Unk_24ba608;
    const Unk_c6e010_Callable press(
        Unk_c6e010_Words(&Unk_11e25a0, &Unk_11e2670_update, &Unk_11e2680_set, &Unk_11e26a0_set),
        Unk_11e2680{line, &Unk_11d5c10, 0});
    const u64 events = Unk_ea3d20_getField160Ptr(input);
    Unk_11e1f60_Listen(events, 2, press);
    Unk_11e1f60_Listen(events, 1, press);
    Unk_112e3e0(Unk_11e1f60_Find<Unk_2421120>(menu->field_470), true);
    Unk_11d7d60(Unk_11e1f60_Find<Unk_2421120>(menu->field_470));
    menu->Unk_TellOpen();
}

// 0x71011e1f60
void Unk_11e1f60(Unk_11e1f60_Menu** bound) {
    Unk_11e1f60_Opened(*bound);
}
