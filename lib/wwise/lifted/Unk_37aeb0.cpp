// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24df148_Ctx;
template <typename Key, typename Value, typename Id>
inline Value* Unk_FindInBundle(void* bundle, Id id) {
    if (bundle != nullptr) {
        Key* keys = static_cast<Key*>(bundle) + 1;
        u32 count = *static_cast<Key*>(bundle);
        Value* values = reinterpret_cast<Value*>(static_cast<u8*>(bundle) + ((count * sizeof(Key) + sizeof(Key) + 3) & ~3));
        u32 i = 0;
        do {
            if (keys[i] == id) {
                return &values[i];
            }
        } while (++i < count);
    }
    return nullptr;
}
template <typename Key, typename Value, typename Bundle, typename Id>
inline Value Unk_GetFromBundle(Bundle* const& bundle, Id id, Value other) {
    Value* found = Unk_FindInBundle<Key, Value>(bundle, id);
    return *(found == nullptr ? &other : found);
}
struct Unk_37aeb0_Self_118;
struct Unk_37d6b0_Result {
    u64 _0[0x23];
    Unk_37aeb0_Self_118* field_118;
    u8 _120[0x4];
    bool field_124;
};
PKMN_OFFSET_ASSERT(Unk_37d6b0_Result, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_37d6b0_Result, field_124, 0x124);
struct Unk_37aeb0_Self {
    u64 _0[0x23];
    Unk_37aeb0_Self_118* field_118;
    u8 _120[0x4];
    u8 field_124;
};
PKMN_OFFSET_ASSERT(Unk_37aeb0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_37aeb0_Self, field_124, 0x124);
struct Unk_37aeb0_Self_118_70;
struct Unk_37aeb0_Self_118 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x20];
    Unk_37aeb0_Self_118_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_37aeb0_Self_118, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_37aeb0_Self_118, field_70, 0x70);
struct Unk_37aeb0_Self_118_70 {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_37aeb0_Self_118_70, field_80, 0x80);
struct Unk_388080_Self {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x10];
    void* field_90;
    u8 _98[0x4];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_388080_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_388080_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_388080_Self, field_9c, 0x9c);
struct Unk_24bceb8_Data {
    u32 _0[0x2d];
    u32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_24bceb8_Data, field_b4, 0xb4);
Unk_37d6b0_Result* Unk_37d6b0(const Unk_24df148_Ctx&);
void Unk_3d4310(void*);
void Unk_3047c0(s32, void*);
extern u32 Unk_2381488;
extern Unk_24bceb8_Data Unk_24bceb8;

// 0x710037aeb0
void Unk_37aeb0(void* a0) {
    Unk_37aeb0_Self* self = static_cast<Unk_37aeb0_Self*>(a0);
    Unk_37aeb0_Self_118* p0 = self->field_118;
    if (p0 != nullptr) {
        u32 v0 = Unk_2381488;
        if (p0->field_48 == 0) {
            Unk_37aeb0_Self_118_70* p1 = p0->field_70;
            if (p1 == nullptr || p1->field_80 == 0) {
                Unk_37d6b0_Result* r0 = Unk_37d6b0(*reinterpret_cast<Unk_24df148_Ctx*>(reinterpret_cast<u64>(p0) + 0x70));
                if (r0 != nullptr) {
                    Unk_37aeb0_Self_118* p2 = r0->field_118;
                    if (p2 == p0 || p2 == nullptr) {
                        r0->field_124 = false;
                        r0->field_118 = nullptr;
                    }
                }
            }
        }
        Unk_3d4310(p0);
        Unk_3047c0(v0, p0);
    }
    self->field_124 = 1;
}

// 0x7100388080
bool Unk_388080(void* a0, void* a1) {
    Unk_388080_Self* self = static_cast<Unk_388080_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    void* p0 = self->field_78;
    if ((self->field_9c & 0x4000000) != 0 || p0 == nullptr) {
        *p1_ = Unk_GetFromBundle<u8, u32>(self->field_90, 0x2d, Unk_24bceb8.field_b4);
        return (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(self) + 0x9f) >> 3 & 1) != 0;
    }
    return Unk_388080(p0, p1_);
}
