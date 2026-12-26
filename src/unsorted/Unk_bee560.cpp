// A demo command's callable: makes the layout, its parts and their material.
// Placeholder names: rename once the classes are known.
// Scope: common
#include <types.h>

#include "contents/trainer_license/state/Unk_14aae90.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_c02350.h"

struct Unk_683670;
struct Unk_683670_arg1;
struct Unk_685230;
u64 Unk_14ad840(void* self, u64 allocator, void* file);
void Unk_683640(void*, void*, void*);
void Unk_683670_set(Unk_683670*, const Unk_683670_arg1*);
void Unk_14abc90(Unk_14aaec0_Parts*, void*);
void Unk_685230_set(Unk_685230*, u64);
void Unk_14ac3c0(u64, u32);
void* Unk_bd74d0(Unk_23d4470*);
extern u8 Unk_1f081b0[];
extern u8 Unk_1f23a04 __attribute__((visibility("hidden")));

// What a layout is made of: a file's (0x71014ad840 constructs it).
struct alignas(16) Unk_14ad840_Layout {
    Unk_14ad840_Layout(Unk_239a418_Allocator* allocator, void* file) {
        Unk_14ad840(this, reinterpret_cast<u64>(allocator), file);
    }
    void* field_0;
    void* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x1d8];
};
PKMN_SIZE_ASSERT(Unk_14ad840_Layout, 0x200);
Unk_239a418_Ref<Unk_239a418> Unk_c48c70(void* layout, void* allocator);
struct Unk_bee560_Size {
    u16 field_0, field_2, field_4, field_6;
};
struct Unk_bee560_Self : Unk_23d4470 {
    u8 _348[0x378 - 0x348];
    Unk_239a418_Ref<Unk_239a418> field_378;
    Unk_239a418_Ref<Unk_239a418> field_380;
    u64 field_388;
    u8 field_390[0x4a0 - 0x390];
    u8 field_4a0[0x10];
};
PKMN_OFFSET_ASSERT(Unk_bee560_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_bee560_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_bee560_Self, field_4a0, 0x4a0);

inline void Unk_bee560_SetSize(void* object, u16 width, u16 height) {
    const Unk_bee560_Size size = {0, 0, width, height};
    Unk_683670_set(static_cast<Unk_683670*>(object),
                   reinterpret_cast<const Unk_683670_arg1*>(&size));
}

// Gives the parts their view, and each of them the material.
inline void Unk_bee560_SetMaterial(Unk_14aaec0_Parts* parts, void* view, void* material) {
    Unk_14abc90(parts, view);
    Unk_14aaec0_Table<Unk_14abaa0_Entry>& table = parts->field_140;
    for (Unk_14abaa0_Entry *e = table.data, *end = table.data + table.size; e != end; ++e) {
        auto object = e->object;
        Unk_685230_set(reinterpret_cast<Unk_685230*>(object.m_ptr),
                       reinterpret_cast<u64>(material));
    }
}

// 0x7100bee560
void Unk_bee560(void* a0) {
    Unk_bee560_Self* command = *static_cast<Unk_bee560_Self**>(a0);
    command->field_378 = Unk_239a418_Ref<Unk_239a418>(
        reinterpret_cast<Unk_239a418*>(Unk_New().Create<Unk_14ad840_Layout>(
            Unk_23d4470_Owner(command).m_ptr->field_90, Unk_23d4470_Owner(command).m_ptr->field_90,
            static_cast<void*>(command->field_390))));
    Unk_683640(command->field_4a0, &Unk_1f23a04, Unk_1f081b0);
    Unk_bee560_SetSize(command->field_4a0, 1920, 1080);
    command->field_380 =
        Unk_c48c70(command->field_378.m_ptr, Unk_23d4470_Owner(command).m_ptr->field_90);
    Unk_bee560_SetMaterial(reinterpret_cast<Unk_14aaec0_Parts*>(command->field_380.m_ptr),
                           Unk_bd74d0(command), command->field_4a0);
    Unk_14ac3c0(reinterpret_cast<u64>(command->field_380.m_ptr), 0);
}
