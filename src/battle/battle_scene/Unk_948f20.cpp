// Scope: common
// Where the battle scene's view system puts its positions' objects: from a
// table for the battle's kind, and each object put there again. In one file:
// 0x710094be20's last call is a tail call although it hands the other two its
// locals' addresses. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>

#include <atomic>

#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Owner.h"

struct Unk_7c56e0;
struct Unk_8a9070;

struct Unk_948f20_Place : flatbuffers::Table {
    f32 field_4() const { return GetField<f32>(4, 0.0f); }
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
};
// A position's places: one for each kind of object.
struct Unk_948f20_Position : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_948f20_Place>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_948f20_Place>>*>(4);
    }
};
// A battle kind's positions, and the angle of each.
struct Unk_948f20_Battle : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_948f20_Position>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_948f20_Position>>*>(4);
    }
    const flatbuffers::Vector<s32>* field_6() const {
        return GetPointer<const flatbuffers::Vector<s32>*>(6);
    }
};
struct Unk_948f20_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_948f20_Battle>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_948f20_Battle>>*>(4);
    }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_948f20_Battle>>* field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_948f20_Battle>>*>(6);
    }
};

struct Unk_24ba6d8_Tables {
    u8 _0[0x190];
    const void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Tables, field_190, 0x190);
struct Unk_24ba6d8_Data {
    u8 _0[0x278];
    Unk_24ba6d8_Tables* field_278;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data, field_278, 0x278);
extern Unk_24ba6d8_Data* Unk_24ba6d8;

struct Unk_7ee6b0;
void* Unk_8a9070_getField58(const Unk_8a9070*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void Unk_94c450(void*);
void Unk_9497e0(void*);
void Unk_97ba90(Unk_23c4ef0_Poke*);
u8 Unk_981b70(Unk_23c4ef0_Poke*);
void Unk_981eb0(void*, bool);
void Unk_983f70(Unk_23c4ef0_Poke*);
void Unk_984790(Unk_23c4ef0_Poke*);
void Unk_9aeb30(void*, u64);
u32 Unk_14db420(u32, u32);

static inline u8 Unk_948f20_Kind(Unk_23c4ef0_Owner* self) {
    const Unk_7c56e0* flags = static_cast<const Unk_7c56e0*>(
        Unk_8a9070_getField58(reinterpret_cast<const Unk_8a9070*>(self)));
    u8 kind = self->vf267();
    if (flags != nullptr && self->vf267() == 2 &&
        (Unk_7c56e0_check(flags, 0x800) || Unk_7c56e0_check(flags, 0x1000)))
        ++kind;
    return kind;
}

static inline f32 Unk_948f20_Lift(Unk_23c4ef0_Owner* self, u32 pos, Unk_23c4ef0_Poke* poke) {
    const Unk_7c56e0* flags = static_cast<const Unk_7c56e0*>(
        Unk_8a9070_getField58(reinterpret_cast<const Unk_8a9070*>(self)));
    if (flags != nullptr && Unk_7c56e0_check(flags, 0x400) && !self->vf231(pos) &&
        poke->vf68().field_0 == 0x37a && poke->vf68().field_4 == 0)
        return -130.0f;
    return 0.0f;
}

static inline u8 Unk_948f20_Which(Unk_239a418* object) {
    return object != nullptr ? static_cast<Unk_23c4ef0_Poke*>(object)->vf67() : 1;
}
// 0x7100948f20
void Unk_948f20(void* a0, u32 pos, Unk_23c4ef0_Vec* out, s32* angle) {
    Unk_23c4ef0_Owner* self = static_cast<Unk_23c4ef0_Owner*>(a0);
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->GetPoke(pos);
    const u8 which = Unk_948f20_Which(poke.m_ptr);
    const Unk_948f20_Table* table =
        flatbuffers::GetRoot<Unk_948f20_Table>(Unk_24ba6d8->field_278->field_190);
    const u8 kind = Unk_948f20_Kind(self);
    const Unk_948f20_Battle* battle = table->field_4()->Get(kind);
    if (pos < battle->field_4()->size()) {
        const Unk_948f20_Place* place = battle->field_4()->Get(pos)->field_4()->Get(which);
        if (Unk_981b70(poke.m_ptr)) {
            const Unk_23c4ef0_Size size = poke.m_ptr->vf58();
            const f32 height = size.field_18;
            const f32 away = self->vf231(pos) ? height : -height;
            out->v = float32x4_t{place->field_4(), place->field_6(), away + place->field_8(), 0.0f};
        } else {
            const f32 away = Unk_948f20_Lift(self, pos, poke.m_ptr);
            out->v = float32x4_t{place->field_4(), place->field_6(), away + place->field_8(), 0.0f};
        }
        *angle = battle->field_6()->Get(pos);
    } else {
        *out = {};
        *angle = 180;
    }
}

// The last isn't used: 0x710094be20 sets it, though it sees this function, so
// something in it that's inlined takes it.
inline u8 Unk_9495a0_Which(Unk_23c4ef0_Owner* self, u32 pos, u32) {
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->GetPoke(pos);
    return Unk_981b70(poke.m_ptr) ? 1 : 0;
}

// 0x71009495a0
void Unk_9495a0(void* a0, u32 pos, void* a2, void* a3, u32 a4) {
    Unk_23c4ef0_Owner* self = static_cast<Unk_23c4ef0_Owner*>(a0);
    Unk_23c4ef0_Vec* out = static_cast<Unk_23c4ef0_Vec*>(a2);
    s32* angle = static_cast<s32*>(a3);
    const Unk_948f20_Table* table =
        flatbuffers::GetRoot<Unk_948f20_Table>(Unk_24ba6d8->field_278->field_190);
    const u8 kind = Unk_948f20_Kind(self);
    const Unk_948f20_Battle* battle = table->field_6()->Get(kind);
    if (pos < battle->field_4()->size()) {
        const Unk_948f20_Position* position = battle->field_4()->Get(pos);
        const u8 which = Unk_9495a0_Which(self, pos, a4);
        const Unk_948f20_Place* place = position->field_4()->Get(which);
        out->v = float32x4_t{place->field_4(), place->field_6(), place->field_8(), 0.0f};
        *angle = battle->field_6()->Get(pos);
    } else {
        *out = {};
        *angle = 180;
    }
}

struct Unk_94be20_Object {
    u8 _0[0x54];
    std::atomic<u32> field_54;
};
PKMN_OFFSET_ASSERT(Unk_94be20_Object, field_54, 0x54);

struct Unk_94be20_920 {
    u8 _0[0x3c0];
    Unk_23c4ef0_Vec field_3c0;
    u8 _3d0[0x3f0 - 0x3d0];
    Unk_23c4ef0_Vec field_3f0;
    u8 _400[0x440 - 0x400];
    Unk_23c4ef0_Vec field_440;
    u8 _450[0x4b0 - 0x450];
    const Unk_94be20_Object* field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_94be20_920, field_4b0, 0x4b0);

static inline bool Unk_94be20_Ready(const Unk_94be20_Object* object) {
    return object != nullptr && object->field_54.load(std::memory_order_acquire) != 0;
}
static inline bool Unk_94be20_Ready(const Unk_23c4ef0_Poke* poke) {
    return Unk_94be20_Ready(reinterpret_cast<const Unk_94be20_Object*>(poke->field_500.m_ptr));
}

// 0x7100948790
void Unk_948790(void* a0) {
    Unk_23c4ef0_Owner* self = static_cast<Unk_23c4ef0_Owner*>(a0);
    for (u32 i = 0; i < 7; ++i) {
        if (Unk_94be20_Ready(self->field_548[i].m_ptr)) {
            Unk_97ba90(self->field_548[i].m_ptr);
            Unk_23c4ef0_Vec at;
            s32 angle;
            Unk_948f20(self, i, &at, &angle);
            self->field_548[i].m_ptr->field_3c0 = reinterpret_cast<const Unk_23c4ef0_Float4&>(at);
            reinterpret_cast<Unk_23c4ef0_Vec&>(self->field_548[i].m_ptr->field_440).v =
                float32x4_t{0.0f, static_cast<f32>(angle), 0.0f, 0.0f};
            reinterpret_cast<Unk_23c4ef0_Vec&>(self->field_548[i].m_ptr->field_3f0).v =
                float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
            self->field_548[i].m_ptr->vf51(false);
        }
    }
    self->Unk_949300();
    for (u32 i = 0; i < 7; ++i) {
        if (Unk_94be20_Ready(self->field_580[i].m_ptr)) {
            Unk_97ba90(self->field_580[i].m_ptr);
            Unk_23c4ef0_Vec at;
            s32 angle;
            Unk_9495a0(self, i, &at, &angle, 0);
            self->field_580[i].m_ptr->field_3c0 = reinterpret_cast<const Unk_23c4ef0_Float4&>(at);
            reinterpret_cast<Unk_23c4ef0_Vec&>(self->field_580[i].m_ptr->field_440).v =
                float32x4_t{0.0f, static_cast<f32>(angle), 0.0f, 0.0f};
            reinterpret_cast<Unk_23c4ef0_Vec&>(self->field_580[i].m_ptr->field_3f0).v =
                float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
            self->field_580[i].m_ptr->vf51(false);
        }
    }
    Unk_9497e0(self);
}

// 0x710094be20
void Unk_94be20(void* a0) {
    Unk_23c4ef0_Owner* self = static_cast<Unk_23c4ef0_Owner*>(a0);
    u32 i = 0;
    for (const Unk_239a418_Ref<Unk_23c4ef0_Poke>& poke : self->field_548) {
        const bool ready = Unk_94be20_Ready(poke.m_ptr);
        if (!poke.m_ptr->vf50() && ready) {
            Unk_97ba90(poke.m_ptr);
            Unk_983f70(poke.m_ptr);
            Unk_984790(poke.m_ptr);
            Unk_23c4ef0_Vec at;
            s32 angle;
            Unk_948f20(self, i, &at, &angle);
            poke.m_ptr->field_3c0 = reinterpret_cast<const Unk_23c4ef0_Float4&>(at);
            reinterpret_cast<Unk_23c4ef0_Vec&>(poke.m_ptr->field_440).v =
                float32x4_t{0.0f, static_cast<f32>(angle), 0.0f, 0.0f};
            reinterpret_cast<Unk_23c4ef0_Vec&>(poke.m_ptr->field_3f0).v =
                float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
            poke.m_ptr->vf51(false);
        } else if (ready) {
            Unk_983f70(poke.m_ptr);
            Unk_984790(poke.m_ptr);
        } else {
            ++i;
            continue;
        }
        void* given = self->vf253(i);
        if (Unk_14db420(Unk_7eef50(static_cast<const Unk_7ee6b0*>(given), 13),
                        Unk_7eef50(static_cast<const Unk_7ee6b0*>(given), 15)) == 2)
            Unk_981eb0(poke.m_ptr, true);
        ++i;
    }
    for (u32 i = 0; i < 7; ++i) {
        if (!self->field_580[i].m_ptr->vf50() && Unk_94be20_Ready(self->field_580[i].m_ptr)) {
            Unk_97ba90(self->field_580[i].m_ptr);
            Unk_23c4ef0_Vec at;
            s32 angle;
            Unk_9495a0(self, i, &at, &angle, 0);
            self->field_580[i].m_ptr->field_3c0 = reinterpret_cast<const Unk_23c4ef0_Float4&>(at);
            reinterpret_cast<Unk_23c4ef0_Vec&>(self->field_580[i].m_ptr->field_440).v =
                float32x4_t{0.0f, static_cast<f32>(angle), 0.0f, 0.0f};
            reinterpret_cast<Unk_23c4ef0_Vec&>(self->field_580[i].m_ptr->field_3f0).v =
                float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
            self->field_580[i].m_ptr->vf51(false);
        }
    }
    if (self->field_920 != nullptr && Unk_94be20_Ready(self->field_920->field_4b0)) {
        const u64 allocator = reinterpret_cast<u64>(self->field_b8);
        Unk_9aeb30(self->field_920, allocator);
        self->field_920->field_3c0.v = float32x4_t{-100.0f, 100.0f, 0.0f, 0.0f};
        self->field_920->field_440.v = float32x4_t{0.0f, 90.0f, 0.0f, 0.0f};
        self->field_920->field_3f0.v = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
    }
    if (self->field_b98)
        Unk_94c450(self);
}
