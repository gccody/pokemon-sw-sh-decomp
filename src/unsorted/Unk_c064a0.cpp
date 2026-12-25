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
struct Unk_c06950;
struct Unk_c06950_arg1;
struct Unk_c06960;
struct Unk_c06960_arg1;
struct Unk_c06a40;
struct Unk_c06a40_arg1;
struct Unk_c06a50;
struct Unk_c06a50_arg1;
void Unk_c06800(void*) __attribute__((visibility("hidden")));
void Unk_c06940_update() __attribute__((visibility("hidden")));
void Unk_c06950_set(const Unk_c06950*, Unk_c06950_arg1*) __attribute__((visibility("hidden")));
void Unk_c06960_set(const Unk_c06960*, Unk_c06960_arg1*) __attribute__((visibility("hidden")));
void Unk_c06970(void*) __attribute__((visibility("hidden")));
void Unk_c06a30_update() __attribute__((visibility("hidden")));
void Unk_c06a40_set(const Unk_c06a40*, Unk_c06a40_arg1*) __attribute__((visibility("hidden")));
void Unk_c06a50_set(const Unk_c06a50*, Unk_c06a50_arg1*) __attribute__((visibility("hidden")));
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
struct Unk_c064a0_Self {
    u8 _0[0x60];
    s32 field_60;
    u8 _64[0x2c];
    Unk_239a418_Handle* field_90;
    u8 _98[0x28];
    Unk_Callable field_c0;
    u8 _140[0x228];
    bool field_368;
};
PKMN_OFFSET_ASSERT(Unk_c064a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c064a0_Self, field_368, 0x368);

// 0x7100c064a0
bool Unk_c064a0(void* a0) {
    Unk_c064a0_Self* self = static_cast<Unk_c064a0_Self*>(a0);
    Unk_bc7280* entry = (self->field_90 != nullptr ? Unk_Lock<Unk_23d9690>(self->field_90)
                                                   : Unk_239a418_Ref<Unk_23d9690>())
                            .m_ptr->field_f8[self->field_60]
                            .m_ptr;
    Unk_239a418_Ref<Unk_bde690_Object> object = Unk_bde690(entry);
    if (object.m_ptr != nullptr) {
        if (!object.m_ptr->field_a4)
            return false;
        self->field_368 = true;
    }
    if (!Unk_be6ec0(self))
        return false;
    Unk_239a418_Ref<Unk_239a418> held = Unk_be7240(self);
    if (self->field_368 && held.m_ptr == nullptr) {
        {
            *static_cast<Unk_c064a0_Self**>(self->field_c0.Unk_Vacate()) = self;
            self->field_c0.field_0 = {reinterpret_cast<void*>(&Unk_c06800),
                                      reinterpret_cast<void (*)(void*)>(&Unk_c06940_update),
                                      reinterpret_cast<void*>(&Unk_c06950_set),
                                      reinterpret_cast<void*>(&Unk_c06960_set)};
        }
    } else if (held.m_ptr != nullptr) {
        {
            *static_cast<Unk_c064a0_Self**>(self->field_c0.Unk_Vacate()) = self;
            self->field_c0.field_0 = {reinterpret_cast<void*>(&Unk_c06970),
                                      reinterpret_cast<void (*)(void*)>(&Unk_c06a30_update),
                                      reinterpret_cast<void*>(&Unk_c06a40_set),
                                      reinterpret_cast<void*>(&Unk_c06a50_set)};
        }
    }
    return true;
}
