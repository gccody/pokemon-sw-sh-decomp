// Scope: common
#include <arm_neon.h>

#include <types.h>

struct Unk_c62830_Self;
struct Unk_5c6930;

// The nearest point a ray hits (src/unsorted/Unk_5c6490.cpp).
struct Unk_2399140_Result {
    float32x4_t field_0;
    float32x4_t field_10;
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

Unk_2399140 Unk_c62830(const Unk_c62830_Self* self, const float32x4_t& position, u32 mask);
bool Unk_5c6930_getField8(const Unk_5c6930* self);

struct Unk_d55730_Tag {};
bool Unk_e38770(const u64& name, const float32x4_t& position);
bool Unk_d55730(Unk_d55730_Tag, u32 kind, const u64& ground);
bool Unk_d29860(void* self, void* position);

inline u64 Unk_GroundOf(Unk_2399140_Result hit) {
    return hit.field_20;
}

struct Unk_d54aa0_Self {
    u8 _0[0x2a8];
    void* field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_d54aa0_Self, field_2a8, 0x2a8);

// 0x7100d54aa0
bool Unk_d54aa0(void* a0, const float32x4_t& position, u32 kind, u64* out) {
    Unk_d54aa0_Self* self = static_cast<Unk_d54aa0_Self*>(a0);
    if (!Unk_e38770(0xcbf29ce484222645, position)) {
        return false;
    }
    {
        Unk_2399140 hit = Unk_c62830(reinterpret_cast<const Unk_c62830_Self*>(self), position, 4);
        if (!Unk_5c6930_getField8(reinterpret_cast<const Unk_5c6930*>(&hit))) {
            return false;
        }
        u64 ground = Unk_GroundOf(hit.Unk_5c68f0());
        if (!Unk_d55730(Unk_d55730_Tag(), kind, ground)) {
            return false;
        }
        if (out != nullptr) {
            *out = ground;
        }
    }
    return Unk_d29860(self->field_2a8, const_cast<float32x4_t*>(&position));
}
