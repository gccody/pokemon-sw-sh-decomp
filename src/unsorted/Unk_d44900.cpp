// Scope: common
//
// The effects of a jump: by what the ground under the player is, its one or
// two particles. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <stdio.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_c62830_Self;
class Unk_23dcdd0;

// The nearest point a ray hits (src/unsorted/Unk_5c6490.cpp).
struct Unk_2399140_Result {
    u64 field_0[4];
    u64 field_20;  // the ground there
    u64 field_28;
};
class Unk_2399140 {
public:
    virtual ~Unk_2399140();

    Unk_2399140_Result Unk_5c68f0() const;

    alignas(16) u8 _10[0x30];
};
PKMN_SIZE_ASSERT(Unk_2399140, 0x40);

struct Unk_d44900_Field : public Unk_239a418 {
    u8 _60[0x758];
    Unk_239a418_Ref2<Unk_239a418> field_7b8;  // the table of effects
};
PKMN_OFFSET_ASSERT(Unk_d44900_Field, field_7b8, 0x7b8);

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref2<Unk_d44900_Field> field_90;
};
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// Placeholders: the signatures are what the calls pass.
Unk_2399140 Unk_c62830(const Unk_c62830_Self* self, const float32x4_t& position, u32 mask);
u64 Unk_d25c50();  // the place's name, hashed
u32 Unk_d63270();
void* Unk_ce0300(void* table, void* ground);
const char* Unk_ce0570(void* table, void* entry, u32 kind, u32 arg3, u32 index);
bool Unk_cf2010(void* self);
void Unk_c6d380(void* self, void* name, void* offset);
void Unk_c6ccb0(Unk_23dcdd0* self, const u64& name, bool arg2, bool arg3, bool arg4);

struct Unk_d44900_Self {
    u8 _0[0xb0];
    float32x4_t field_b0;  // the position
};
PKMN_OFFSET_ASSERT(Unk_d44900_Self, field_b0, 0xb0);

namespace {

inline u64* Unk_Ground(Unk_2399140_Result&& hit) {
    return &hit.field_20;
}

// An effect's offset from the player.
struct Unk_Offset {
    float32x4_t field_0;
};

constexpr u64 kNoName = 0xcbf29ce484222645;

}  // namespace

// 0x7100d44900
void Unk_d44900(Unk_d44900_Self* self) {
    Unk_239a418_Ref2<Unk_d44900_Field> field = Unk_24ba5a8->field_90;
    Unk_239a418_Ref2<Unk_239a418> table = field.m_ptr->field_7b8;
    Unk_2399140 hit = Unk_c62830(reinterpret_cast<const Unk_c62830_Self*>(self), self->field_b0, 4);
    if (Unk_d25c50() == 0xa88ac04602050b95)
        return;
    if (table.m_ptr == nullptr)
        return;
    const u32 kind = Unk_d63270();
    void* entry = Unk_ce0300(table.m_ptr, Unk_Ground(hit.Unk_5c68f0()));
    u64 first = kNoName;
    u64 second = kNoName;
    if (entry != nullptr) {
        if (const char* effect = Unk_ce0570(table.m_ptr, entry, 2, kind, 0)) {
            char path[0x80];
            snprintf(path, sizeof(path), "bin/field/effect/particle/ef_chara_jumping/%s.ptcl",
                     effect);
            first = Unk_5cfaf0_Name::Hash(path);
        }
        if (const char* effect = Unk_ce0570(table.m_ptr, entry, 2, kind, 1)) {
            char path[0x80];
            snprintf(path, sizeof(path), "bin/field/effect/particle/ef_chara_jumping/%s.ptcl",
                     effect);
            second = Unk_5cfaf0_Name::Hash(path);
        }
    }
    Unk_Offset standing = {};
    float32x4_t riding = {0.0f, 0.0f, -47.0f, 0.0f};
    if (first != kNoName) {
        if (Unk_cf2010(self))
            Unk_c6d380(self, &first, &riding);
        else
            Unk_c6d380(self, &first, &standing);
        Unk_c6ccb0(reinterpret_cast<Unk_23dcdd0*>(self), first, false, false, false);
    }
    if (second != kNoName) {
        if (Unk_cf2010(self))
            Unk_c6d380(self, &second, &riding);
        else
            Unk_c6d380(self, &second, &standing);
        Unk_c6ccb0(reinterpret_cast<Unk_23dcdd0*>(self), second, false, false, false);
    }
}
