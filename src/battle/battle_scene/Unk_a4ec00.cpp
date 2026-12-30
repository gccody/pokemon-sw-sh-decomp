// Scope: common
//
// Functions of the battle sequence that make and use the objects a command keeps at the owner's
// +0x6a0: one is made, their voices are started, and they are stopped. Placeholder names: rename
// once the classes are known.
#include <stdio.h>

#include "battle/battle_scene/Unk_23c4ef0_Joint.h"
#include "battle/battle_scene/Unk_23c4ef0_Turn.h"
#include "battle/battle_scene/Unk_9849d0.h"
#include "unsorted/Unk_23c2dd8.h"
#include "unsorted/Unk_678410.h"

struct Unk_9698a0;
typedef void* Unk_9fcdf0_Make(void*, void*, void*, void*);
void* Unk_a687b0(void*, void*, void*, void*);

// The objects a table made (src/unsorted/Unk_9fcdf0.cpp).
template <class T, Unk_9fcdf0_Make Make>
struct Unk_9fcdf0_Table {
    Unk_239a418_Ref2<Unk_239a418> Unk_9fcdf0(void* allocator, u32 kind, s32 id);
};
extern template Unk_239a418_Ref2<Unk_239a418>
Unk_9fcdf0_Table<Unk_9698a0, Unk_a687b0>::Unk_9fcdf0(void*, u32, s32);

// The object that is made (0x71009b0350), at a place of the scene.
class alignas(16) Unk_23c4b50 : public Unk_239a418 {
public:
    Unk_23c4b50(void* owner, void* allocator, void* place, void* data);
    ~Unk_23c4b50() override;

    u8 _60[0x4d0 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_23c4b50, 0x4d0);

struct Unk_24ba6d8_Balls {
    u8 _0[0x190];
    u32* field_190;  // where the data is from here
};
struct Unk_24ba6d8_Data_0 {
    u8 _0[0x388];
    Unk_24ba6d8_Balls* field_388;
};
extern Unk_24ba6d8_Data_0* Unk_24ba6d8;

struct Unk_24ba4f0_Data {
    u8 _0[0x108];
    u8 field_108[8];
};
extern Unk_24ba4f0_Data* Unk_24ba4f0;

struct Unk_9694d0 {
    Unk_9694d0(u32 value) : field_0(value) {}
    u32 field_0;
};
struct Unk_a51050_Owner {
    u8 _0[0x680];
    Unk_2771620_AlignedMap<s32, Unk_9694d0, 4>* field_680;
};
PKMN_OFFSET_ASSERT(Unk_a51050_Owner, field_680, 0x680);

struct Unk_23a8100_Self;
struct Unk_9b0a40;
bool Unk_947d00(u64 owner, void* place);
void Unk_9b08d0(Unk_23c4b50* object, void* allocator, void* name);
u64 Unk_a68f40(void* list, void* object);
u32 Unk_794330(Unk_23a8100_Self* sound, const void* name);
bool Unk_7ef2b0_call(void*);
u8 Unk_981b70(Unk_23c4ef0_Poke*);
void Unk_9b0aa0(Unk_23c4ef0_Poke*, const Unk_5cfaf0_Name&, f32, s32);
void Unk_9b0a90(Unk_23c4ef0_Poke*, const Unk_5cfaf0_Name&, const Unk_5cfaf0_Name&);
void Unk_9b0a40_call(Unk_9b0a40*, void*);

struct Unk_a69310;
struct Unk_a69310_arg1;
void Unk_a69310_set(const Unk_a69310*, const Unk_a69310_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a69330_update() __attribute__((visibility("hidden")));
struct Unk_a69340;
struct Unk_a69340_arg1;
void Unk_a69340_set(const Unk_a69340*, Unk_a69340_arg1*) __attribute__((visibility("hidden")));
struct Unk_a69350;
struct Unk_a69350_arg1;
void Unk_a69350_set(const Unk_a69350*, Unk_a69350_arg1*) __attribute__((visibility("hidden")));

template <class T>
inline T& Unk_Temporary(T&& value) {
    return value;
}

struct Unk_a4ec00_Group {
    u8 _0[0x60];
    u8 field_60[8];
};
struct Unk_a4ec00_Place {
    u64 field_0;
    u64 field_8;
};

// 0x7100a4ec00
void Unk_a4ec00(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 length = Unk_23c4ef0_Frames(cmd);
    s32 frames = length / 2;
    char name[0x80];
    Unk_140bcf0(seq, name, sizeof(name), 1);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(owner->field_d8);
    Unk_239a418_Ref2<Unk_239a418> group =
        reinterpret_cast<Unk_9fcdf0_Table<Unk_9698a0, Unk_a687b0>*>(owner->field_6a0)
            ->Unk_9fcdf0(allocator, 1, Unk_23c4ef0_GetCmd(cmd)->field_10);
    Unk_a4ec00_Place place = {};
    Unk_947d00(reinterpret_cast<u64>(owner), &place);
    u32* data = Unk_24ba6d8->field_388->field_190;
    Unk_239a418_Ref<Unk_23c4b50> object(Unk_23c4ef0_Make<Unk_23c4b50>(
        allocator, owner, allocator, &place, reinterpret_cast<u8*>(data) + *data));
    Unk_9b08d0(object.m_ptr, allocator, &Unk_Temporary(Unk_d0c0_String(name).Unk_5cfaf0()));
    Unk_a68f40(reinterpret_cast<Unk_a4ec00_Group*>(group.m_ptr)->field_60, &object);
    if (frames > 0) {
        Unk_239a418_Ref<Unk_239a418> timer(
            Unk_23c4ef0_Make<Unk_23c2dd8>(allocator, object.m_ptr->vf2(), frames));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(timer, 0x40);
    }
}

// 0x7100a4f270
void Unk_a4f270(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    auto& groups = owner->field_6a0->field_8;
    const s32 id = Unk_23c4ef0_GetCmd(cmd)->field_10;
    if (groups.find(id) == groups.end())
        return;
    Unk_239a418_Ref<Unk_23c4ef0_Group> group = groups.find(id)->second;
    for (Unk_23c4ef0_Poke* object : group.m_ptr->field_a0) {
        Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(owner->field_d8);
        Unk_239a418_Ref<Unk_239a418> timer(
            Unk_23c4ef0_Make<Unk_23c2dd8>(allocator, object->vf2(), 0));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(timer, 0x40);
    }
}

// 0x7100a51050
void Unk_a51050(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 id;
    bool event;
    char kind[8];
    bool health;
    bool big;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_140bcf0(seq, kind, sizeof(kind), 1);
    Unk_23c4ef0_ReadBool(seq, &event);
    Unk_23c4ef0_ReadBool(seq, &health);
    Unk_23c4ef0_ReadBool(seq, &big);
    if (event) {
        s32 count = 1;
        if (id == 1)
            count = owner->Unk_9526f0(true);
        for (s32 i = 0; i < count; i++) {
            u32 pos = owner->Unk_952670(id, i);
            if (pos == 0xff)
                continue;
            // The base class: the release has a null test of its own.
            Unk_239a418_Ref<Unk_239a418> poke(owner->field_548[pos]);
            const Unk_23c4ef0_Info info = static_cast<Unk_23c4ef0_Poke*>(poke.m_ptr)->vf68();
            char name[0x40];
            snprintf(name, sizeof(name), "Play_PV_EV_%03d_%02d_%s", info.field_0, info.field_4,
                     kind);
            u32 sound = Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                                   &Unk_Temporary(Unk_d0c0_String(name).Unk_5cfaf0()));
            if (sound != 0)
                reinterpret_cast<Unk_a51050_Owner*>(owner)->field_680->emplace(
                    Unk_23c4ef0_GetCmd(cmd)->field_10, sound);
        }
    } else {
        Unk_239a418_Ref<Unk_23c4ef0_Group> group =
            owner->field_6a0->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
        s32 i = 0;
        for (Unk_23c4ef0_Poke*& object : group.m_ptr->field_a0) {
            u32 pos = owner->Unk_952670(id, i);
            if (pos == 0xff)
                continue;
            Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->field_548[pos];
            const Unk_23c4ef0_Info info = poke.m_ptr->vf68();
            char name[0x40];
            snprintf(name, sizeof(name), "Play_PV_Btl_%03d_%02d_%s", info.field_0, info.field_4,
                     kind);
            void* data = owner->vf253(pos);
            bool low = data != nullptr ? Unk_7ef2b0_call(data) : false;
            f32 value = 1.0f;
            if (health)
                value = low | (poke.m_ptr->field_4fd != 0) ? 0.0f : 1.0f;
            Unk_9b0aa0(object, Unk_d0c0_String("PM_Health").Unk_5cfaf0(), value, 0);
            value = 0.0f;
            if (big)
                value = Unk_981b70(poke.m_ptr) ? 1.0f : 0.0f;
            Unk_9b0aa0(object, Unk_d0c0_String("PM_G").Unk_5cfaf0(), value, 0);
            Unk_9b0a40_call(reinterpret_cast<Unk_9b0a40*>(object),
                            &Unk_Temporary(Unk_d0c0_String(name).Unk_5cfaf0()));
            ++i;
        }
    }
}

// 0x7100a51780
void Unk_a51780(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 id;
    s32 cry;
    char kind[8];
    bool health;
    bool big;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &cry);
    Unk_140bcf0(seq, kind, sizeof(kind), 1);
    Unk_23c4ef0_ReadBool(seq, &health);
    Unk_23c4ef0_ReadBool(seq, &big);
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_6a0->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    s32 i = 0;
    for (Unk_23c4ef0_Poke*& object : group.m_ptr->field_a0) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->field_548[pos];
        void* data = owner->vf253(pos);
        bool low = data != nullptr ? Unk_7ef2b0_call(data) : false;
        f32 value = 1.0f;
        if (health)
            value = low | (poke.m_ptr->field_4fd != 0) ? 0.0f : 1.0f;
        Unk_9b0aa0(object, Unk_d0c0_String("PM_Health").Unk_5cfaf0(), value, 0);
        value = 0.0f;
        if (big)
            value = Unk_981b70(poke.m_ptr) ? 1.0f : 0.0f;
        Unk_9b0aa0(object, Unk_d0c0_String("PM_G").Unk_5cfaf0(), value, 0);
        Unk_984ba0_Localb8 names = Unk_9849d0(poke.m_ptr, kind, cry);
        if (names.field_60)
            Unk_9b0a90(object, names.field_40, names.field_50);
        Unk_9b0a40_call(reinterpret_cast<Unk_9b0a40*>(object),
                        &Unk_Temporary(Unk_5cfaf0_Name(names.field_0)));
        ++i;
    }
}

static const s32 Unk_1f1e8cc = 6;

// 0x7100a52460
void Unk_a52460(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_23c4ef0_Unk_a654d0 maker;
    s32 id;
    s32 kind;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &kind);
    s32 count = 1;
    if (id == 1)
        count = owner->Unk_9526f0(true);
    for (s32 i = 0; i < count; i++) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        Unk_239a418_Ref2<Unk_23c4ef0_Poke> poke(owner->field_548[pos]);
        if (poke.m_ptr == nullptr)
            continue;
        if (!poke.m_ptr->vf50())
            continue;
        if (kind != 0) {
            Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(owner->field_d8);
            Unk_239a418_Ref<Unk_239a418> object(
                Unk_23c4ef0_Make<Unk_23c3fd0>(allocator, poke.m_ptr->vf2()));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_23c4ef0_Vec to;
            to.v = Unk_23c4ef0_Turned(Unk_23c4ef0_MakeVec(0.0f, 0.0f, -60.0f),
                                      -poke.m_ptr->field_440.y);
            Unk_23c4ef0_Callable set(&Unk_a69310_set, &Unk_a69330_update, &Unk_a69340_set,
                                     &Unk_a69350_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke.m_ptr});
            Unk_239a418_Ref<Unk_239a418> object(
                maker.Create(owner->field_d8, set, &poke.m_ptr->field_3d0, &to, Unk_1f1e8cc, 8));
            {
                Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
                list.m_ptr->Unk_142a660(object, 0x40);
            }
            poke.m_ptr->field_4c5 = true;
        }
    }
}
