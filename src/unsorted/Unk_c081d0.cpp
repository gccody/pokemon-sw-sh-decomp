// Scope: common
#include <string.h>
#include <types.h>
#include <new>
#include <unordered_map>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
struct Unk_bc7280 : Unk_239a418 {};
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
using Unk_23d9690_Map =
    std::unordered_map<s32,
                       Unk_239a418_Ref<Unk_bc7280>,
                       std::hash<s32>,
                       std::equal_to<s32>,
                       Unk_2771620_Allocator<std::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>;
class Unk_23d9690 : public Unk_239a418 {
public:
    u8 _60[0x98];
    Unk_23d9690_Map field_f8;
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_f8, 0xf8);
struct Unk_bde690_Object : Unk_239a418 {
    u8 _60[0x44];
    u8 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_bde690_Object, field_a4, 0xa4);
Unk_239a418_Ref<Unk_bde690_Object> Unk_bde690(void*);
bool Unk_be6ec0(void*);
Unk_239a418_Ref<Unk_239a418> Unk_be7240(void*);
struct Unk_c08680;
struct Unk_c08680_arg1;
struct Unk_c08690;
struct Unk_c08690_arg1;
struct Unk_c08770;
struct Unk_c08770_arg1;
struct Unk_c08780;
struct Unk_c08780_arg1;
void Unk_c08530(void*) __attribute__((visibility("hidden")));
void Unk_c08670_update() __attribute__((visibility("hidden")));
void Unk_c08680_set(const Unk_c08680*, Unk_c08680_arg1*) __attribute__((visibility("hidden")));
void Unk_c08690_set(const Unk_c08690*, Unk_c08690_arg1*) __attribute__((visibility("hidden")));
void Unk_c086a0(void*) __attribute__((visibility("hidden")));
void Unk_c08760_update() __attribute__((visibility("hidden")));
void Unk_c08770_set(const Unk_c08770*, Unk_c08770_arg1*) __attribute__((visibility("hidden")));
void Unk_c08780_set(const Unk_c08780*, Unk_c08780_arg1*) __attribute__((visibility("hidden")));
// A callable (as Unk_23d4470_Callable): its four functions, cleared together,
// and what it holds.
struct Unk_Calls {
    void* field_0;
    void (*field_8)(void*);
    void* field_10;
    void* field_18;
};
struct Unk_Callable {
    // Lets go of what it holds; the storage, for what comes next.
    void* Unk_Vacate() {
        if (void (*manager)(void*) = field_0.field_8) {
            memset(&field_0, 0, sizeof(field_0));
            manager(field_20);
            return field_20;
        }
        return field_20;
    }

    Unk_Calls field_0;
    alignas(16) u8 field_20[0x60];
};
struct Unk_c081d0_Self {
    u8 _0[0x60];
    s32 field_60;
    u8 _64[0x2c];
    Unk_239a418_Handle* field_90;
    u8 _98[0x28];
    Unk_Callable field_c0;
    u8 _140[0x22c];
    bool field_36c;
};
PKMN_OFFSET_ASSERT(Unk_c081d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c081d0_Self, field_36c, 0x36c);

// 0x7100c081d0
bool Unk_c081d0(void* a0) {
    Unk_c081d0_Self* self = static_cast<Unk_c081d0_Self*>(a0);
    Unk_bc7280* entry = (self->field_90 != nullptr ? Unk_Lock<Unk_23d9690>(self->field_90)
                                                   : Unk_239a418_Ref<Unk_23d9690>())
                            .m_ptr->field_f8[self->field_60]
                            .m_ptr;
    Unk_239a418_Ref<Unk_bde690_Object> object = Unk_bde690(entry);
    if (object.m_ptr != nullptr) {
        if (!object.m_ptr->field_a4)
            return false;
        self->field_36c = true;
    }
    if (!Unk_be6ec0(self))
        return false;
    Unk_239a418_Ref<Unk_239a418> held = Unk_be7240(self);
    if (self->field_36c && held.m_ptr == nullptr) {
        {
            *static_cast<Unk_c081d0_Self**>(self->field_c0.Unk_Vacate()) = self;
            self->field_c0.field_0 = {reinterpret_cast<void*>(&Unk_c08530),
                                      reinterpret_cast<void (*)(void*)>(&Unk_c08670_update),
                                      reinterpret_cast<void*>(&Unk_c08680_set),
                                      reinterpret_cast<void*>(&Unk_c08690_set)};
        }
    } else if (held.m_ptr != nullptr) {
        {
            *static_cast<Unk_c081d0_Self**>(self->field_c0.Unk_Vacate()) = self;
            self->field_c0.field_0 = {reinterpret_cast<void*>(&Unk_c086a0),
                                      reinterpret_cast<void (*)(void*)>(&Unk_c08760_update),
                                      reinterpret_cast<void*>(&Unk_c08770_set),
                                      reinterpret_cast<void*>(&Unk_c08780_set)};
        }
    }
    return true;
}
