#pragma once
// One of the camp's states (its class isn't known): the functions 0x7101217700 to 0x710121b060 use
// these fields of it and of the camp. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"

class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_1127d00_Owner;
class Unk_1158640_Owner;
class Unk_241c218;
class Unk_241f068;
struct Unk_1217700_Camp {
    u8 _0[0x60];
    Unk_1127d00_Owner* field_60;
    u8 _68[0x78 - 0x68];
    u32 field_78;
    u8 _7c[0x80 - 0x7c];
    u32 field_80;
    u8 _84[0x350 - 0x84];
    Unk_239a418* field_350;
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
    Unk_239a418_Ref<Unk_239a418> field_360;
    u8 _368[0x3d8 - 0x368];
    Unk_239a418_Ref<Unk_239a418> field_3d8;
    u8 _3e0[0x648 - 0x3e0];
    bool field_648;
};
PKMN_OFFSET_ASSERT(Unk_1217700_Camp, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1217700_Camp, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1217700_Camp, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1217700_Camp, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_1217700_Camp, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_1217700_Camp, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_1217700_Camp, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_1217700_Camp, field_648, 0x648);
struct Unk_1217700_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[0x78 - 0x70];
    u64 field_78;
    u32 field_80;
    bool field_84;
    bool field_85;
    bool field_86;
    bool field_87;
    u64 field_88;
    Unk_241c218* field_90;
    Unk_241f068* field_98;
    u8 field_a0;   // whether a throw is held
    s64 field_a8;  // since when
    s64 field_b0;  // and for how long
};
PKMN_OFFSET_ASSERT(Unk_1217700_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1217700_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1217700_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_1217700_Self, field_85, 0x85);
PKMN_OFFSET_ASSERT(Unk_1217700_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_1217700_Self, field_87, 0x87);
PKMN_OFFSET_ASSERT(Unk_1217700_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1217700_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1217700_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1217700_Self, field_b0, 0xb0);

// The camera, kept while it's used.
class Unk_1217700_CameraRef {
public:
    explicit Unk_1217700_CameraRef(Unk_239a418* camera) : m_ptr(camera) {
        if (camera != nullptr)
            Unk_241c218_Ref::Add(camera);
    }
    Unk_1217700_CameraRef(const Unk_1217700_CameraRef& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_241c218_Ref::Add(m_ptr);
    }
    Unk_1217700_CameraRef(Unk_1217700_CameraRef&& other) : m_ptr(other.m_ptr) {
        other.m_ptr = nullptr;
    }
    ~Unk_1217700_CameraRef() {
        Unk_239a418* camera = m_ptr;
        if (camera != nullptr) {
            Unk_241c218_Ref::Drop(camera);
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};

Unk_239a418_Ref<Unk_239a418> Unk_11f2be0();

inline Unk_1217700_Camp* Unk_1217700_CampOf(const Unk_1217700_Self* self) {
    Unk_239a418_Handle* handle = self->field_68.m_ptr;
    if (handle == nullptr)
        return nullptr;
    return reinterpret_cast<Unk_1217700_Camp*>(
        Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(handle->field_60)));
}
inline Unk_239a418* Unk_1217700_Player() {
    return Unk_11f2be0().m_ptr;
}
