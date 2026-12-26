// Scope: common
#include <types.h>

#include "unsorted/Unk_bff150_List.h"
#include "unsorted/Unk_c00060.h"
#include "unsorted/Unk_c02350.h"

void Unk_c02ec0(void*) __attribute__((visibility("hidden")));
void Unk_c02ff0_update() __attribute__((visibility("hidden")));
struct Unk_c03000;
struct Unk_c03000_arg1;
void Unk_c03000_set(const Unk_c03000*, Unk_c03000_arg1*) __attribute__((visibility("hidden")));
struct Unk_c03010;
struct Unk_c03010_arg1;
void Unk_c03010_set(const Unk_c03010*, Unk_c03010_arg1*) __attribute__((visibility("hidden")));
void Unk_c03020(void*) __attribute__((visibility("hidden")));
void Unk_c03580_update() __attribute__((visibility("hidden")));
struct Unk_c03700;
struct Unk_c03700_arg1;
void Unk_c03700_set(const Unk_c03700*, Unk_c03700_arg1*) __attribute__((visibility("hidden")));
struct Unk_c03710;
struct Unk_c03710_arg1;
void Unk_c03710_set(const Unk_c03710*, Unk_c03710_arg1*) __attribute__((visibility("hidden")));
void Unk_c03720(void*) __attribute__((visibility("hidden")));
void Unk_c03890_update() __attribute__((visibility("hidden")));
struct Unk_c038a0;
struct Unk_c038a0_arg1;
void Unk_c038a0_set(const Unk_c038a0*, Unk_c038a0_arg1*) __attribute__((visibility("hidden")));
struct Unk_c038b0;
struct Unk_c038b0_arg1;
void Unk_c038b0_set(const Unk_c038b0*, Unk_c038b0_arg1*) __attribute__((visibility("hidden")));
void Unk_c038c0(void*) __attribute__((visibility("hidden")));
void Unk_c03a30_update() __attribute__((visibility("hidden")));
struct Unk_c03a40;
struct Unk_c03a40_arg1;
void Unk_c03a40_set(const Unk_c03a40*, Unk_c03a40_arg1*) __attribute__((visibility("hidden")));
struct Unk_c03a50;
struct Unk_c03a50_arg1;
void Unk_c03a50_set(const Unk_c03a50*, Unk_c03a50_arg1*) __attribute__((visibility("hidden")));
void Unk_c03a60(void*) __attribute__((visibility("hidden")));
void Unk_c04230_update() __attribute__((visibility("hidden")));
struct Unk_c04460;
struct Unk_c04460_arg1;
void Unk_c04460_set(const Unk_c04460*, Unk_c04460_arg1*) __attribute__((visibility("hidden")));
struct Unk_c04470;
struct Unk_c04470_arg1;
void Unk_c04470_set(const Unk_c04470*, Unk_c04470_arg1*) __attribute__((visibility("hidden")));

// A part of an object's, found by its type.
struct Unk_c02350_Part : Unk_239a418 {
    u8 _60[0xa4 - 0x60];
    bool field_a4;
};
PKMN_OFFSET_ASSERT(Unk_c02350_Part, field_a4, 0xa4);
struct Unk_c178a0;

Unk_239a418_Ref<Unk_239a418> Unk_c029c0(void* object);
bool Unk_c178a0_call(const Unk_c178a0* self, u32 arg);

// The object's part of that type.
inline Unk_239a418_Ref<Unk_c02350_Part> Unk_c02350_PartOf(Unk_bc7280* object) {
    Unk_239a418_Ref<Unk_239a418> found = Unk_c029c0(object);
    Unk_239a418_Ref<Unk_c02350_Part> part;
    part.m_ptr = static_cast<Unk_c02350_Part*>(found.Release());
    return part;
}
inline bool Unk_c02350_Ready(const Unk_23d7e00* command) {
    return Unk_c178a0_call(reinterpret_cast<const Unk_c178a0*>(Unk_23d4470_Owner(command).m_ptr),
                           0);
}

// 0x7100c02350: unless the object's part is busy, adds a step to the command's list.
bool Unk_c02350(Unk_23d7e00* self) {
    Unk_239a418_Ref<Unk_c02350_Part> part = Unk_c02350_PartOf(Unk_23d4470_ObjectF8(self));
    if (part.m_ptr != nullptr && !part.m_ptr->field_a4)
        return false;
    if (!Unk_c02350_Ready(self))
        return false;
    self->vf10();
    {
        Unk_239a418_Ref<Unk_bff150_List> list(static_cast<Unk_bff150_List*>(self->field_340.m_ptr));
        Unk_bff150_EntryPtr entry = Unk_bff150_Make<Unk_bff150_Entry>(list.m_ptr->field_8);
        entry->field_0 = false;
        Unk_23d4470_Emplace<Unk_bff150_Callable>(
            *(entry->field_8 = Unk_bff150_Make<Unk_bff150_Slot>(list.m_ptr->field_8)), self,
            &Unk_c02ec0, &Unk_c02ff0_update, &Unk_c03000_set, &Unk_c03010_set);
        Unk_23d4470_Emplace<Unk_bff150_Callable>(
            *(entry->field_28 = Unk_bff150_Make<Unk_bff150_Slot>(list.m_ptr->field_8)), self,
            &Unk_c03020, &Unk_c03580_update, &Unk_c03700_set, &Unk_c03710_set);
        list.m_ptr->field_60.push_back(std::move(entry));
    }
    Unk_23d4470_Emplace<Unk_bff150_Callable>(self->field_c0, self, &Unk_c03720, &Unk_c03890_update,
                                             &Unk_c038a0_set, &Unk_c038b0_set);
    Unk_23d4470_Emplace<Unk_bff150_Callable>(self->field_240, self, &Unk_c038c0, &Unk_c03a30_update,
                                             &Unk_c03a40_set, &Unk_c03a50_set);
    Unk_23d4470_Emplace<Unk_bff150_Callable>(self->field_2c0, self, &Unk_c03a60, &Unk_c04230_update,
                                             &Unk_c04460_set, &Unk_c04470_set);
    return true;
}
