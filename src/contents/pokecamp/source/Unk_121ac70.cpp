// Scope: common
// How the camp's toys are switched (0x710121ac70). Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1217700.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_c6e010_Callable.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_1174cb0;
struct Unk_117bf10;
struct Unk_117bf20;
struct Unk_11729c0;
struct Unk_11b2a40;
struct Unk_115bbd0;
struct Unk_1220c00;
struct Unk_1220c10;
// The list and the index into it, by reference.
struct Unk_1220b60_Bound {
    Unk_117bf10* const* list;
    u64* index;
};
PKMN_SIZE_ASSERT(Unk_1220b60_Bound, 0x10);
[[gnu::visibility("hidden")]] bool Unk_1220b60(const Unk_1220b60_Bound* bound, Unk_1174cb0** arg);
[[gnu::visibility("hidden")]] void Unk_1220bf0_update();
[[gnu::visibility("hidden")]] void Unk_1220c00_set(const Unk_1220c00* self, Unk_1220c00* value);
[[gnu::visibility("hidden")]] void Unk_1220c10_set(const Unk_1220c10* self, Unk_1220c10* value);

void Unk_12783a0(void* self, u64 name, u64 value);
bool Unk_11284a0(u64 button);
bool Unk_11285b0(u64 button);
bool Unk_1128440(u64 button, void* value);
void Unk_1128e40(void* name);
Unk_239a418_Ref<Unk_239a418> Unk_1278bb0();
bool Unk_1172950(u64 self);
bool Unk_11b2a40_check(const Unk_11b2a40* self);
void* Unk_1173990(void* object, void* callable);
u32 Unk_117bfb0(const Unk_117bf10* self, u64 index);
bool Unk_11729c0_call(const Unk_11729c0* self);
u64 Unk_117bfa0(u64 self, u32 kind);
u64 Unk_117bf20_get(const Unk_117bf20* self);
u64 Unk_117bf10_getFielda0(const Unk_117bf10* self);
void Unk_121c440(void* self);
void Unk_121b060(Unk_1217700_Self* self, s32 index);
void Unk_121c960(void* self, u32 index);
void Unk_115bbd0_setField3b4(Unk_115bbd0* self, u32 value);

inline bool Unk_121ac70_First(const Unk_1217700_Self* self) {
    return Unk_1172950(reinterpret_cast<u64>(self->field_90));
}
inline bool Unk_121ac70_IsHeld(const Unk_1217700_Self* self) {
    return Unk_121ac70_First(self) ||
           Unk_11b2a40_check(reinterpret_cast<const Unk_11b2a40*>(self->field_98));
}
inline bool Unk_121ac70_IsOn(const Unk_1217700_Camp* camp) {
    return camp->field_648;
}
inline void* Unk_121ac70_Find(Unk_239a418* object, Unk_c6e010_Callable callable) {
    return Unk_1173990(object, &callable);
}
inline Unk_115bbd0* Unk_121ac70_Player() {
    return reinterpret_cast<Unk_115bbd0*>(Unk_1217700_Player());
}

// 0x710121ac70
void Unk_121ac70(Unk_1217700_Self* self) {
    Unk_1217700_Camp* camp = Unk_1217700_CampOf(self);
    u64 index = -1;
    Unk_12783a0(camp->field_60, 0xdaef13b63d78cbff, reinterpret_cast<u64>(&index));
    const u32 first = Unk_11284a0(8);
    const u32 second = Unk_11285b0(8);
    const bool any = first || second;
    if (!self->field_84 && any) {
        {
            Unk_5cfaf0_Name name("Play_Camp_Switching_Toy");
            Unk_1128e40(&name);
        }
        if (second != Unk_121ac70_IsOn(camp)) {
            camp->field_648 = second;
            index = self->field_88;
        } else {
            const Unk_239a418_Ref<Unk_239a418> held = Unk_1278bb0();
            Unk_117bf10* const& list = reinterpret_cast<Unk_117bf10* const&>(held.m_ptr);
            const u32 was = Unk_121ac70_IsHeld(self);
            index = Unk_121ac70_IsHeld(self) + self->field_88;
            void* found;
            do {
                const Unk_239a418_Ref<Unk_239a418> other = camp->field_360;
                found = Unk_121ac70_Find(other.m_ptr,
                                         {Unk_c6e010_Words(&Unk_1220b60, &Unk_1220bf0_update,
                                                           &Unk_1220c00_set, &Unk_1220c10_set),
                                          Unk_1220b60_Bound{&list, &index}});
            } while (found != nullptr);
            const u32 kind = Unk_117bfb0(list, index);
            const bool busy = Unk_121ac70_First(self);
            const bool ready =
                Unk_11729c0_call(reinterpret_cast<const Unk_11729c0*>(self->field_90));
            if (kind != 7 && !busy && ready) {
                const u64 start = Unk_117bfa0(reinterpret_cast<u64>(list), 0);
                index = start + Unk_117bf20_get(reinterpret_cast<const Unk_117bf20*>(list));
            }
            index %= Unk_117bf10_getFielda0(list);
            if (index == 0 && was) {
                Unk_121c440(self);
                index = -1;
            }
        }
    }
    if (index != static_cast<u64>(-1)) {
        Unk_121c440(self);
        self->field_88 = index;
    }
    Unk_121b060(self, index);
    Unk_121c960(self, index);
    if (Unk_121ac70_IsHeld(self)) {
        if (self->field_88 != 0)
            Unk_115bbd0_setField3b4(Unk_121ac70_Player(), 1);
        else
            Unk_115bbd0_setField3b4(Unk_121ac70_Player(), 2);
    }
    if (!self->field_84) {
        bool value = false;
        if (Unk_1128440(2, &value)) {
            Unk_121c440(self);
            Unk_115bbd0_setField3b4(Unk_121ac70_Player(), 0);
            camp->field_648 = !value;
        }
    }
}
