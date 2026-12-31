// Scope: common
// Starts a race on a course: puts the player at its start and shows what the race shows
// (0x7100dd88b0). And puts the player and what's shown back as they were, for the step of
// src/unsorted/Unk_ddb9b0.cpp (0x7100ddc480).
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_LockHandle.h"

class Unk_23dcdd0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_ddc480_Vector {
    float32x4_t value;
};

struct Unk_c9f940_Result {
    void Unk_SetPlace(const Unk_ddc480_Vector& place) {
        field_b0 = place;
        field_c0 = true;
    }

    u8 _0[0xb0];
    Unk_ddc480_Vector field_b0;
    bool field_c0;
    u8 _c1[0x578 - 0xc1];
    Unk_239a418_Ref<Unk_239a418_Handle> field_578;
    u8 _580[0x65c - 0x580];
    f32 field_65c;
    bool field_660;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_65c, 0x65c);
struct Unk_c9f940_Manager;
struct Unk_c9f940_Tag {};
Unk_c9f940_Result* Unk_c9f940(Unk_c9f940_Manager* manager, const Unk_c9f940_Tag& tag);
extern Unk_c9f940_Manager* Unk_27d6158;

struct Unk_dd4a00_Self;
void Unk_d44d60(void* player);
void Unk_c6ceb0(Unk_23dcdd0* self, const u64& name);
void Unk_dd3420(void* manager, void* callable);
void Unk_ddc6d0(Unk_dd4a00_Self*);
void Unk_dd78e0(void*, void*);
void Unk_14ac3c0(u64 self, u32 flag);
void Unk_14ab0c0(u64 parts, u64 key);
void Unk_14ab200(u64 parts, u64 key);
struct Unk_d3e090;
void Unk_d3e090_set(Unk_d3e090* self, u32 value, bool flag);
void Unk_14e08d0(void*, bool);
struct Unk_ffa7a0_Self;
void Unk_ffa7a0(Unk_ffa7a0_Self* self, bool value);

struct Unk_ddc480_Shown {
    u8 _0[0x630];
    void* field_630;
    u8 _638[0x670 - 0x638];
    bool field_670;
};
PKMN_OFFSET_ASSERT(Unk_ddc480_Shown, field_670, 0x670);
class Unk_ddc480_Object : public Unk_239a418 {
public:
    Unk_ddc480_Shown* field_60;
};
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_ddc480_Object> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
extern Unk_24ba5a8_Data* Unk_24ba5a8;
struct Unk_24ba668_Data {
    u8 _0[0xc0];
    Unk_ffa7a0_Self* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data, field_c0, 0xc0);
extern Unk_24ba668_Data* Unk_24ba668;

// The points of a course.
struct Unk_dd88b0_Point {
    u8 _0[0x10];
    Unk_ddc480_Vector field_10;  // its place
};
struct Unk_dd88b0_Course {
    u8 _0[0x8];
    Unk_dd88b0_Point* field_8;
};
// Destroys a course and frees it: 0x7100dd78e0.
struct Unk_dd88b0_Deleter {
    void operator()(Unk_dd88b0_Course* course) { Unk_dd78e0(this, course); }

    u64 field_0;
    u64 field_8;
    u64 field_10;
};
using Unk_dd88b0_CoursePtr = std::unique_ptr<Unk_dd88b0_Course, Unk_dd88b0_Deleter>;
Unk_dd88b0_CoursePtr Unk_dd8be0(void* table, void* a1, void* a2);

struct Unk_ddc480_Self {
    u8 _0[0x10];
    u8 field_10[0x100];
    u8 field_110[0xb0];
    u64 field_1c0;
    u32 field_1c8;
    u8 _1cc[0x318 - 0x1cc];
    void* field_318;
    u8 _320[0x458 - 0x320];
    f32 field_458;
    u8 _45c[0x4c8 - 0x45c];
    f32 field_4c8;
    u8 _4cc[0x508 - 0x4cc];
    void* field_508;
    u8 field_510[0x18];
    u32 field_528;
    u8 _52c[0x750 - 0x52c];
    f32 field_750;
    bool field_754;
    u8 _755[0x75c - 0x755];
    u32 field_75c;
    u32 field_760;
    u8 _764[0x4];
    f32 field_768;
};
PKMN_OFFSET_ASSERT(Unk_ddc480_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_ddc480_Self, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_ddc480_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_ddc480_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_ddc480_Self, field_754, 0x754);

// What's called with each object: what it was made from, by reference.
struct Unk_ddc480_Callable {
    const bool& field_0;
};

inline Unk_ddc480_Shown* Unk_ddc480_GetShown() {
    return Unk_239a418_Ref<Unk_ddc480_Object>(Unk_24ba5a8->field_90).m_ptr->field_60;
}

inline void* Unk_ddc480_GetView() {
    return Unk_239a418_Ref<Unk_ddc480_Object>(Unk_24ba5a8->field_90).m_ptr->field_60->field_630;
}
inline void Unk_ddc480_SetAll(bool value) {
    const bool on = value;
    Unk_ddc480_Callable callable{on};
    Unk_dd3420(Unk_27d6158, &callable);
}

// The race's layout, when there is one.
inline void Unk_ddc480_ShowLayout(void* parts, u32 flag) {
    if (parts != nullptr)
        Unk_14ac3c0(reinterpret_cast<u64>(parts), flag);
}
inline u64 Unk_ddc480_KeyOf(const u64& key) {
    return reinterpret_cast<u64>(&key);
}
inline void Unk_ddc480_Play(void* parts, u64 key) {
    if (parts != nullptr)
        Unk_14ab0c0(reinterpret_cast<u64>(parts), Unk_ddc480_KeyOf(u64(key)));
}
inline void Unk_ddc480_Stop(void* parts, u64 key) {
    if (parts != nullptr)
        Unk_14ab200(reinterpret_cast<u64>(parts), Unk_ddc480_KeyOf(u64(key)));
}

// 0x7100dd88b0
void Unk_dd88b0(void* a0, void* a1, void* a2) {
    Unk_ddc480_Self* self = static_cast<Unk_ddc480_Self*>(a0);
    Unk_dd88b0_CoursePtr& course = reinterpret_cast<Unk_dd88b0_CoursePtr&>(self->field_508);
    course = Unk_dd8be0(self->field_10, a1, a2);
    self->field_528 = 0;
    Unk_c9f940_Result* player = Unk_c9f940(Unk_27d6158, Unk_c9f940_Tag());
    player->Unk_SetPlace(course->field_8->field_10);
    Unk_d3e090_set(reinterpret_cast<Unk_d3e090*>(player), 1, true);
    Unk_d44d60(player);
    {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = player->field_578;
        Unk_239a418_Ref<Unk_23dcdd0> target = Unk_LockHandle<Unk_23dcdd0>(handle.Get());
        Unk_c6ceb0(target.Get(), 0x73e9feb1a72e2f94);
    }
    player->field_65c = self->field_4c8;
    player->field_660 = true;
    self->field_768 = self->field_4c8;
    self->field_750 = self->field_458 * 2.0f;
    Unk_ddc480_ShowLayout(self->field_318, 0);
    Unk_ddc480_Play(self->field_318, 0x6c024f602ab6b1c8);
    Unk_ddc480_Stop(self->field_318, 0xc3862a5a5b5f3afb);
    Unk_ddc480_Play(self->field_318, 0xc386295a5b5f3948);
    self->field_75c = 0;
    self->field_760 = 0;
    Unk_14e08d0(Unk_ddc480_GetView(), false);
    Unk_ddc480_GetShown()->field_670 = false;
    Unk_ffa7a0(Unk_24ba668->field_c0, false);
    self->field_754 = true;
}

// 0x7100ddc480
void Unk_ddc480(void* a0) {
    Unk_ddc480_Self* self = static_cast<Unk_ddc480_Self*>(a0);
    Unk_c9f940_Result* player = Unk_c9f940(Unk_27d6158, Unk_c9f940_Tag());
    player->field_65c = 1.0f;
    Unk_d44d60(player);
    {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = player->field_578;
        Unk_239a418_Ref<Unk_23dcdd0> target = Unk_LockHandle<Unk_23dcdd0>(handle.Get());
        Unk_c6ceb0(target.Get(), 0x73e9feb1a72e2f94);
    }
    player->field_660 = false;
    Unk_ddc480_SetAll(true);
    Unk_ddc6d0(reinterpret_cast<Unk_dd4a00_Self*>(self->field_110));
    void* old = self->field_508;
    self->field_1c0 = 0;
    self->field_1c8 = 0;
    self->field_508 = nullptr;
    if (old != nullptr)
        Unk_dd78e0(self->field_510, old);
    if (self->field_318 != nullptr)
        Unk_14ac3c0(reinterpret_cast<u64>(self->field_318), 0);
    Unk_14e08d0(Unk_ddc480_GetView(), true);
    Unk_ddc480_GetShown()->field_670 = true;
    Unk_ffa7a0(Unk_24ba668->field_c0, true);
    self->field_754 = false;
}
