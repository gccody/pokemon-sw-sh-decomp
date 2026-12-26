// Scope: common
// Makes an object from what it is given, or from what the list it is added to
// holds, and adds it to the list.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_New.h"

struct Unk_ed9480 {
    ~Unk_ed9480();
    u64 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
    u64 field_20 = 0;
    u64 field_28 = 0;
    u64 field_30 = 0;
    u64 field_38 = 0;
    u64 field_40 = 0;
    u64 field_48 = 0;
    u64 field_50 = 0;
    u64 field_58 = 0;
    u64 field_60 = 0;
    bool field_68 = false;
    bool field_69 = false;
    bool field_6a = false;
    u64 field_70 = 0;
    u32 field_78 = 1;
};
PKMN_OFFSET_ASSERT(Unk_ed9480, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ed9480, field_78, 0x78);

class Unk_23f78b8 : public Unk_239a418 {
public:
    Unk_23f78b8(u64 arg1, void* heap, void* setup);

    u8 _x[0x160 - sizeof(Unk_239a418)];
};
PKMN_SIZE_ASSERT(Unk_23f78b8, 0x160);

class Unk_ee79c0;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418> field_88;

    Unk_239a418_Ref<Unk_239a418> Unk_Get88() const {
        return Unk_239a418_Ref<Unk_239a418>(field_88.m_ptr);
    }
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

void Unk_ed82e0(void*, void*);
void* Unk_ee79c0_get(const Unk_ee79c0*);
void Unk_ee4ed0(void*, Unk_239a418_Ref<Unk_23f78b8>*);

// 0x7100ee4cf0 (Sword), 0x7100ee4d20 (Shield)
Unk_239a418_Ref<Unk_23f78b8> Unk_ee4cf0(void* a0, void* heap, void* source) {
    Unk_24ba5a8_Data_0* const list = Unk_24ba5a8;
    Unk_ed9480 setup;
    if (source != nullptr)
        Unk_ed82e0(&setup, source);
    else
        Unk_ed82e0(&setup,
                   Unk_ee79c0_get(reinterpret_cast<const Unk_ee79c0*>(list->Unk_Get88().m_ptr)));
    Unk_239a418_Ref<Unk_23f78b8> object =
        Unk_NewRef<Unk_23f78b8>(heap, reinterpret_cast<u64>(a0), heap, &setup);
    {
        Unk_239a418_Ref<Unk_23f78b8> added = object;
        Unk_ee4ed0(list, &added);
    }
    return object;
}
