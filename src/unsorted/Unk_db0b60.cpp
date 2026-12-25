// Scope: common
#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "unsorted/Unk_5e7640.h"
#include "unsorted/Unk_c6e010.h"
#include "unsorted/Unk_d0c0.h"

const Unk_239a418_Type* Unk_13f67a0();
const Unk_5e7640_String& Unk_13f6520();
void Unk_ea7620(void*, void*, void*);
extern const u64 Unk_1f259a0 __attribute__((visibility("hidden")));
extern const u64 Unk_1f259a8 __attribute__((visibility("hidden")));

// The map the field objects hold.
class Unk_db0b60_Map : public Unk_13f1360_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_13f67a0(); }

    u8 _1a8[0x390 - 0x1a8];
    u64 field_390;
};
PKMN_OFFSET_ASSERT(Unk_db0b60_Map, field_390, 0x390);

// The app's object's texts at +0x668.
class Unk_db0b60_System : public Unk_239a418 {
public:
    u8 _60[0x608];
    Unk_239a660* field_668;
};
PKMN_OFFSET_ASSERT(Unk_db0b60_System, field_668, 0x668);
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_db0b60_System> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;
struct Unk_24ba608_Data {
    u8 _0[0x390];
    u8 field_390[8];
};
extern Unk_24ba608_Data* Unk_24ba608;

// A name that takes over another's characters.
struct Unk_db0b60_Name {
    void Unk_Take(Unk_5cfaf0_Name&& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&&>(other.field_18);
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
struct Unk_db0b60_Self {
    u8 _0[0x1230];
    Unk_db0b60_Name field_1230;
    Unk_23c14c0 field_1250;
    u32 field_1360;
};
PKMN_OFFSET_ASSERT(Unk_db0b60_Self, field_1250, 0x1250);
PKMN_OFFSET_ASSERT(Unk_db0b60_Self, field_1360, 0x1360);

inline Unk_db0b60_Map* Unk_db0b60_FindMap(Unk_13f1360_Manager* manager) {
    for (Unk_13f1360_Object*& object : manager->field_b0) {
        Unk_db0b60_Map* map = object->Unk_Cast<Unk_db0b60_Map>();
        if (map != nullptr && !object->vf17())
            return map;
    }
    return nullptr;
}

// The text with this name: the empty one without texts.
inline Unk_5cfaf0_Name Unk_db0b60_Text(Unk_db0b60_System* system, const u64& name) {
    Unk_5e7640_String text =
        system->field_668
            ? system->field_668->Unk_5e7a30(reinterpret_cast<const Unk_5cfaf0_Name&>(name))
            : Unk_13f6520();
    return reinterpret_cast<const Unk_d0c0_String&>(text).Unk_5cfaf0();
}

// 0x7100db0b60
bool Unk_db0b60(void* a0, void* a1) {
    Unk_db0b60_Self* self = static_cast<Unk_db0b60_Self*>(a0);
    Unk_db0b60_Map* map = Unk_db0b60_FindMap(Unk_27d6158);
    if (map == nullptr)
        return false;
    u64 id = map->field_390;
    self->field_1230.Unk_Take(
        Unk_db0b60_Text(Unk_239a418_Ref<Unk_db0b60_System>(Unk_24ba5a8->field_90).m_ptr, id));
    void* files = Unk_27e0738;
    if (id == 0xb0001ebe455a1729) {
        self->field_1360 = 0;
        self->field_1250 = Unk_c6e010(files, 0xffa49ca9900990ff, a1, true);
    } else {
        self->field_1360 = 1;
        self->field_1250 = Unk_c6e010(files, 0xc8cc7fa0082d02f3, a1, true);
    }
    Unk_24ba608_Data* data = Unk_24ba608;
    Unk_ea7620(data->field_390, const_cast<u64*>(&Unk_1f259a0), a1);
    Unk_ea7620(data->field_390, const_cast<u64*>(&Unk_1f259a8), a1);
    return true;
}
