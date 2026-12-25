// Scope: common
//
// Requests the file of a visitor to the camp, and makes its messages (0x71011834f0). Placeholder
// names: rename once the classes are known.
#include "unsorted/Unk_1119500_Lock.h"
#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
class Unk_242f498 : public Unk_239a418 {};

extern void* Unk_27e06a0;
void* Unk_c50b30(void* self, s32 index);
Unk_23f4660_Name Unk_793480(void* path);
// The three as one string.
Unk_d0c0_String Unk_1183790(void* before, void* name, void* after);
void Unk_1307dd0_call(void* self, void* name, bool arg);

// An argument made in place and passed by its address.
template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}

struct Unk_11834f0_Self {
    void* field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x48];
    void* field_58;
    Unk_5dd790_Holder field_60;
    Unk_239a418_Ref<Unk_242f498> field_170;
    Unk_d0c0_String field_178;
};
PKMN_OFFSET_ASSERT(Unk_11834f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11834f0_Self, field_178, 0x178);

// 0x71011834f0
void Unk_11834f0(Unk_11834f0_Self* self, const Unk_5cfaf0_Name& name) {
    Unk_1119500_Guard guard;
    self->field_178 = Unk_d0c0_String(name.field_8);
    void* archive = Unk_c50b30(Unk_27e06a0, 8);
    Unk_d0c0_String text = Unk_1183790(const_cast<char*>("bin/pokemon_data/pokecamp/npc/"),
                                       Unk_AddressOf(static_cast<const char*>(name.field_8)),
                                       const_cast<char*>(".bin"));
    const Unk_23f4660_Name path = Unk_793480(&text);
    Unk_5dd790_Request(self->field_60, path, self->field_58, archive);
    self->field_170 = Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(self->field_8));
    Unk_1307dd0_call(self->field_170.m_ptr,
                     Unk_AddressOf(Unk_5cfaf0_Name("common/pokecamp_npccamp.dat")), true);
}
