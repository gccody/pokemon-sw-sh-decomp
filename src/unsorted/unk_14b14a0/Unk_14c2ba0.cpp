// Scope: common
//
// Steps of the UI scene that Unk_14bf050.cpp runs: each says whether it's done (1), or that another
// one is to come (2: its number is in the first byte of the state). Placeholder names: rename once
// the class is known.
#include <string.h>
#include <algorithm>

#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_112dd40.h"
#include "unsorted/Unk_136af10.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_14c2ba0_State {
    void Set(u8 step) {
        field_0 = step;
        field_1 = 0;
    }

    u8 field_0;  // the step
    u8 field_1;  // how far it is
};

struct Unk_14c8ee0_Entry {
    u8 field_0 = 0;
    u32 field_4 = 0;
    u32 field_8 = 0;
    u32 field_c = 0;
};
struct Unk_14c8f40_Entry {
    u8 field_0;
    u8 field_1[7];
};
struct Unk_14c8ee0_Self;
struct Unk_14c8f40_Self;
Unk_14c8ee0_Entry Unk_14c8ee0(const Unk_14c8ee0_Self* self, u8 key);
Unk_14c8f40_Entry Unk_14c8f40(const Unk_14c8f40_Self* self, u8 key);

// The scene's settings.
struct Unk_14c2ba0_Settings {
    u8 _0[0x74];
    f32 field_74;
    f32 field_78;
    f32 field_7c;
    u8 _80[0x60];
    u8 field_e0;
    u8 field_e1;
};
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Settings, field_e0, 0xe0);

// A value that may be missing.
struct Unk_14c2d60_Optional {
    void Unk_Reset() {
        value = 0;
        hasValue = false;
    }

    u32 value = 0;
    bool hasValue = false;
};

// What another scene answered.
struct Unk_14c2d60_Answer {
    struct Data {
        Data() { memset(this, 0, sizeof(*this)); }

        u8 _0[0x38];
        Unk_b6f8c0 field_38;
        u8 _c8[0x100];
    };

    Unk_14c2d60_Answer() : field_0(0) {}

    u32 field_0;  // its kind
    alignas(8) Data field_8;
};
PKMN_SIZE_ASSERT(Unk_14c2d60_Answer, 0x1d0);

class Unk_23dc5b8 : public Unk_239a418 {
public:
    Unk_23dc5b8(u64, u64);

    alignas(16) u8 _60[0xad40 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_23dc5b8, 0xad40);

// What Unk_14c9300 and its class (vtable 0x7102443568) work on.
class Unk_2443568 : public Unk_239a418 {
public:
    Unk_2443568(void* allocator);

    u8 _60[0x18];
};
PKMN_SIZE_ASSERT(Unk_2443568, 0x78);

struct Unk_14c9300_Arg1 {
    struct Item {
        u64 field_0;
        bool field_8;
    };

    Item field_0;
    Item field_10;
    Item field_20;
};
void Unk_14c9300(void* self, void* a1);
bool Unk_14c9390(void* self);

// A picture, which its holder (field_60) shares.
struct Unk_14c1eb0_Image {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};

// The scene's two views.
struct Unk_14c1eb0_View : Unk_23f4660 {
    void Unk_SetImage(Unk_239a418_Ref<Unk_239a418> image, u32 index) {
        field_5d0 = image;
        field_5d8 = index;
    }

    Unk_239a418_Ref<Unk_239a418> field_5d0;
    u32 field_5d8;
    u8 _5dc[0x14];
    u64 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_14c1eb0_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_14c1eb0_View, field_5f0, 0x5f0);

// Copied by halves, the second one first.
struct Unk_14c1eb0_Vector {
    Unk_14c1eb0_Vector& operator=(const Unk_14c1eb0_Vector& other) {
        halves[1] = other.halves[1];
        halves[0] = other.halves[0];
        return *this;
    }

    union {
        float32x4_t value;
        u64 halves[2];
    };
};

// The camera: as in Unk_efb240.cpp.
struct Unk_14c1eb0_Lens {
    u8 _0[0xd0];
    f32 field_d0;  // an angle
};
struct Unk_14c1eb0_Placement {
    u8 _0[0xa0];
    Unk_14c1eb0_Lens* field_a0;
    u8 _a8[0x38];
    Unk_14c1eb0_Vector field_e0;
    Unk_14c1eb0_Vector field_f0;
};
struct Unk_14c1eb0_Camera {
    void Unk_SetF0(const Unk_14c1eb0_Vector& value) { field_1a8->field_f0 = value; }
    void Unk_SetE0(const Unk_14c1eb0_Vector& value) { field_1a8->field_e0 = value; }
    void Unk_SetAngle(f32 angle) { field_1a8->field_a0->field_d0 = angle; }

    u8 _0[0x1a8];
    Unk_14c1eb0_Placement* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_14c1eb0_Placement, field_e0, 0xe0);

struct Unk_14d3f20;
struct Unk_14c2ba0_Self {
    u32 Unk_GetAnswer() const { return field_1e8.field_0; }
    bool Unk_Has588() const { return field_588.hasValue; }
    bool Unk_Has590() const { return field_590.hasValue; }
    bool Unk_Has598() const { return field_598.hasValue; }
    bool Unk_Has5b8() const { return field_5b8.hasValue; }
    bool Unk_Has5c8() const { return field_5c8.hasValue; }

    u8 _0[0x30];
    u64 field_30;  // the allocator
    u8 _38[0x18];
    Unk_14c2ba0_Settings* field_50;
    u8 _58[0x40];
    Unk_239a418_Ref<Unk_23dc5b8> field_98;
    u8 _a0[0x8];
    Unk_14c1eb0_Camera* field_a8;
    Unk_14c1eb0_Vector field_b0;
    Unk_14c1eb0_Vector field_c0;
    f32 field_d0;
    u8 _d4[0x3c];
    void* field_110;
    u8 _118[0x8];
    float32x4_t field_120;
    u8 _130[0x4];
    f32 field_134;
    u8 _138[0x8];
    u8 field_140;
    u8 field_141;
    u8 _142[0xe];
    u32 field_150;
    u8 _154[0x4];
    Unk_239a418_Ref<Unk_2443568> field_158;
    Unk_14c1eb0_Image* field_160[15];
    Unk_14c1eb0_View* field_1d8;
    Unk_14c1eb0_View* field_1e0;
    Unk_14c2d60_Answer field_1e8;
    u32 field_3b8;
    u8 _3bc[0x1f];
    u8 field_3db;
    u8 _3dc[0x1c];
    u8 field_3f8[0x144];
    f32 field_53c;
    f32 field_540;
    f32 field_544;
    f32 field_548;
    f32 field_54c;
    f32 field_550;
    f32 field_554;
    f32 field_558;
    f32 field_55c;
    f32 field_560;
    u8 field_564;
    u8 field_565;
    u8 _566[0xa];
    u8 field_570;
    u8 field_571;
    u8 field_572;
    u8 _573[0x15];
    Unk_14c2d60_Optional field_588;
    Unk_14c2d60_Optional field_590;
    Unk_14c2d60_Optional field_598;
    Unk_14c2d60_Optional field_5a0;
    Unk_14c2d60_Optional field_5a8;
    Unk_14c2d60_Optional field_5b0;
    Unk_14c2d60_Optional field_5b8;
    Unk_14c2d60_Optional field_5c0;
    Unk_14c2d60_Optional field_5c8;
    Unk_14c2d60_Optional field_5d0;
    u8 _5d8[0x8e];
    u16 field_666;
    u16 field_668;
    u16 field_66a;
    u32 field_66c;
    u8 _670[0x2];
    bool field_672;
};
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_554, 0x554);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_666, 0x666);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_66c, 0x66c);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_672, 0x672);

struct Unk_14c54f0;
struct Unk_14c57f0;
struct Unk_14c59f0;
struct Unk_14c5bf0;
struct Unk_14c5e60;
void Unk_14c54f0_set(const Unk_14c54f0* self, u64 value);
void Unk_14c5650(void* self, float32x4_t angles);
void Unk_14c56c0(void* self, u8, u8, u8);
void Unk_14c57a0(void* self, u8);
void Unk_14c57f0_call(const Unk_14c57f0* self, u8 value);
void Unk_14c59f0_call(const Unk_14c59f0* self, u8 value);
void Unk_14c5bf0_call(const Unk_14c5bf0* self);
bool Unk_14c5e60_get(const Unk_14c5e60* self);
void Unk_14d3f20_set(const Unk_14d3f20* self, bool value);
void Unk_c54b90(u64 self, u32 set, u64 a2, void* name);
bool Unk_c545c0(u64 self, u32 set);
void Unk_14c3c10(Unk_14c2ba0_Self* self);
void Unk_14c3d80(void* self, void* input);
void Unk_14c3f90(void* self, void* input);
u32 Unk_14bdcd0(u8, u32);
void Unk_e806b0(Unk_23f4660* view, bool visible, bool children);

// The input: held buttons by their mask.
struct Unk_ea3d10;
extern void* Unk_24ba608;
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
bool Unk_ea4740(const void* input, u64 buttons);

namespace {

inline float32x4_t Unk_MakeVector(f32 x, f32 y, f32 z) {
    return vsetq_lane_f32(z, vsetq_lane_f32(y, vsetq_lane_f32(x, vdupq_n_f32(0.0f), 0), 1), 2);
}

// An answer has come while this one is asked for.
inline bool Unk_IsInterrupted(const Unk_14c2ba0_Self* self) {
    return self->field_3b8 == 1 && self->field_1e8.field_0 != 0;
}

inline f32 Unk_ToRadians(f32 degrees) {
    return degrees * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180);
}

inline float32x4_t Unk_LoadVector(f32 x, f32 y, f32 z) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f});
}

inline f32 Unk_Clamp(f32 value, f32 low, f32 high) {
    return std::max(std::min(value, high), low);
}

inline void Unk_Begin(Unk_14c2ba0_Self* self) {
    if (self->field_66c == 1) {
        self->field_66c = 2;
    }
}

}  // namespace

// 0x71014c0dd0
u32 Unk_14c0dd0(Unk_14c2ba0_Self* self, Unk_14c2ba0_State* state) {
    switch (state->field_1) {
        case 0: {
            self->field_158 = Unk_239a418_Ref<Unk_2443568>(Unk_New().Create<Unk_2443568>(
                reinterpret_cast<Unk_239a418_Allocator*>(self->field_30),
                reinterpret_cast<void*&>(self->field_30)));
            Unk_14c9300_Arg1 items = {
                {reinterpret_cast<u64>(self->field_1d8->field_5d0.m_ptr), false},
                {reinterpret_cast<u64>(self->field_1d8->field_5d0.m_ptr), true},
                {self->field_1e0->field_5f0, false}};
            Unk_14c9300(self->field_158.m_ptr, &items);
            ++state->field_1;
            [[fallthrough]];
        }
        case 1:
            if (!Unk_14c9390(self->field_158.m_ptr)) {
                break;
            }
            ++state->field_1;
            [[fallthrough]];
        case 2:
            return 1;
    }
    return 0;
}

// 0x71014c1eb0
u32 Unk_14c1eb0(Unk_14c2ba0_Self* self, Unk_14c2ba0_State* state) {
    if (Unk_IsInterrupted(self)) {
        state->Set(0);
        return 2;
    }
    self->field_b0.value = Unk_LoadVector(self->field_53c, self->field_540, self->field_544);
    self->field_c0.value = Unk_LoadVector(self->field_548, self->field_54c, self->field_550);
    self->field_d0 = self->field_560;
    self->field_a8->Unk_SetF0(self->field_b0);
    self->field_a8->Unk_SetE0(self->field_c0);
    self->field_a8->Unk_SetAngle(Unk_ToRadians(self->field_d0));
    u32 index = Unk_14bdcd0(self->field_3db, self->field_572);
    self->field_1e0->Unk_SetImage(self->field_160[static_cast<s32>(index)]->field_60, index);
    Unk_e806b0(self->field_1d8, true, true);
    Unk_e806b0(self->field_1e0, true, true);
    return 1;
}

// 0x71014c2650
u32 Unk_14c2650(void* a0, void* a1) {
    Unk_14c2ba0_Self* self = static_cast<Unk_14c2ba0_Self*>(a0);
    Unk_14c2ba0_State* state = static_cast<Unk_14c2ba0_State*>(a1);
    switch (state->field_1) {
        case 0:
            if (Unk_IsInterrupted(self)) {
                state->Set(0);
                return 2;
            }
            Unk_14c54f0_set(static_cast<const Unk_14c54f0*>(self->field_110),
                            reinterpret_cast<u64>(&self->field_3f8));
            ++state->field_1;
            [[fallthrough]];
        case 1:
            if (!Unk_14c5e60_get(static_cast<const Unk_14c5e60*>(self->field_110))) {
                break;
            }
            self->field_672 = true;
            ++state->field_1;
            [[fallthrough]];
        case 2:
            if (Unk_IsInterrupted(self)) {
                state->Set(2);
                return 2;
            }
            Unk_14c5bf0_call(static_cast<const Unk_14c5bf0*>(self->field_110));
            self->field_120 = Unk_MakeVector(self->field_554, self->field_558, self->field_55c);
            Unk_14c5650(self->field_110, self->field_120);
            Unk_14c57f0_call(static_cast<const Unk_14c57f0*>(self->field_110), self->field_570);
            Unk_14c59f0_call(static_cast<const Unk_14c59f0*>(self->field_110), self->field_571);
            ++state->field_1;
            return 1;
        case 3:
            return 1;
    }
    return 0;
}

// NON_MATCHING: the original turns the loop once more (the count's test comes last).
// 0x71014c2ba0
u32 Unk_14c2ba0(void* a0) {
    Unk_14c2ba0_Self* self = static_cast<Unk_14c2ba0_Self*>(a0);
    u8 id = self->field_564;
    u8 count = self->field_50->field_e0;
    Unk_14c8ee0_Entry entry;
    for (u32 i = 0; i < count; ++i) {
        entry = Unk_14c8ee0(reinterpret_cast<const Unk_14c8ee0_Self*>(self->field_50), i);
        if (entry.field_0 == id) {
            break;
        }
    }
    Unk_14c56c0(self->field_110, entry.field_4, entry.field_8, entry.field_c);
    self->field_141 = id;
    return 1;
}

// NON_MATCHING: as Unk_14c2ba0.
// 0x71014c2c40
u32 Unk_14c2c40(void* a0) {
    Unk_14c2ba0_Self* self = static_cast<Unk_14c2ba0_Self*>(a0);
    u8 id = self->field_565;
    u8 count = self->field_50->field_e1;
    Unk_14c8f40_Entry entry = {};
    for (u32 i = 0; i < count; ++i) {
        entry = Unk_14c8f40(reinterpret_cast<const Unk_14c8f40_Self*>(self->field_50), i);
        if (entry.field_0 == id) {
            break;
        }
    }
    Unk_14c57a0(self->field_110, entry.field_1[3]);
    self->field_140 = id;
    return 1;
}

// NON_MATCHING: the original compares the answer's kind with 6 (b.hs), this with 5 (b.hi).
// 0x71014c2d60
u32 Unk_14c2d60(Unk_14c2ba0_Self* self, Unk_14c2ba0_State* state) {
    u8 step = state->field_0;
    Unk_Begin(self);
    if (!self->field_5a0.hasValue && self->Unk_Has588()) {
        self->field_5a0 = self->field_588;
        self->field_588.Unk_Reset();
        self->field_666 = 0;
    }
    if (!self->field_5a8.hasValue && self->Unk_Has590()) {
        self->field_5a8 = self->field_590;
        self->field_590.Unk_Reset();
        self->field_668 = 0;
    }
    if (!self->field_5b0.hasValue && self->Unk_Has598()) {
        self->field_5b0 = self->field_598;
        self->field_598.Unk_Reset();
        self->field_66a = 0;
    }
    switch (self->Unk_GetAnswer()) {
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8: {
            state->Set(0);
            u32 kind = self->field_1e8.field_0;
            self->field_1e8 = Unk_14c2d60_Answer();
            if (kind == 3) {
                state->Set(0x10);
                return 2;
            }
            if (kind == 4) {
                state->Set(step + 1);
                return 2;
            }
            break;
        }
    }
    return 0;
}

// 0x71014c2ed0
u32 Unk_14c2ed0(Unk_14c2ba0_Self* self, Unk_14c2ba0_State* state) {
    u8 step = state->field_0;
    Unk_Begin(self);
    if (!self->field_5c0.hasValue && self->Unk_Has5b8()) {
        self->field_5c0 = self->field_5b8;
        self->field_5b8.Unk_Reset();
    }
    if (!self->field_5d0.hasValue && self->Unk_Has5c8()) {
        self->field_5d0 = self->field_5c8;
        self->field_5c8.Unk_Reset();
    }
    Unk_14c3c10(self);
    switch (self->Unk_GetAnswer()) {
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8: {
            state->Set(0);
            u32 kind = self->field_1e8.field_0;
            self->field_1e8 = Unk_14c2d60_Answer();
            if (kind == 5) {
                Unk_14d3f20_set(reinterpret_cast<const Unk_14d3f20*>(self->field_1e0), false);
                state->Set(0xc);
                return 2;
            }
            if (kind == 6) {
                state->Set(step + 1);
            }
            break;
        }
    }
    return 0;
}

// 0x71014c3020
u32 Unk_14c3020(Unk_14c2ba0_Self* self, Unk_14c2ba0_State* state) {
    u8 step = state->field_0;
    Unk_Begin(self);
    switch (self->Unk_GetAnswer()) {
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8: {
            state->Set(0);
            u32 kind = self->field_1e8.field_0;
            self->field_1e8 = Unk_14c2d60_Answer();
            if (kind == 7) {
                state->Set(0xe);
                return 2;
            }
            if (kind == 8) {
                state->Set(step + 1);
            }
            return 1;
        }
    }
    return 0;
}

// 0x71014c3130
u32 Unk_14c3130(Unk_14c2ba0_Self* self, Unk_14c2ba0_State* state) {
    switch (state->field_1) {
        case 0: {
            self->field_98 = Unk_239a418_Ref<Unk_23dc5b8>(Unk_New().Create<Unk_23dc5b8>(
                reinterpret_cast<Unk_239a418_Allocator*>(self->field_30), self->field_30,
                self->field_30));
            u64 allocator = self->field_30;
            Unk_112dd40 name("fel_910");
            Unk_c54b90(reinterpret_cast<u64>(self->field_98.m_ptr), 0, allocator, &name);
            ++state->field_1;
            [[fallthrough]];
        }
        case 1:
            if (!Unk_c545c0(reinterpret_cast<u64>(self->field_98.m_ptr), 0)) {
                break;
            }
            ++state->field_1;
            [[fallthrough]];
        case 2:
            return 1;
    }
    return 0;
}

// 0x71014c3c10
void Unk_14c3c10(Unk_14c2ba0_Self* self) {
    void* input = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    switch (self->field_150) {
        case 0:
            Unk_14c3d80(self, input);
            break;
        case 1:
            Unk_14c3f90(self, input);
            break;
        case 2: {
            f32 y = vgetq_lane_f32(self->field_120, 1);
            f32 speed = self->field_50->field_7c;
            if (Unk_ea4740(input, 0x10000000) || Unk_ea4740(input, 0x80000000)) {
                y -= speed;
            } else if (Unk_ea4740(input, 0x40000000) || Unk_ea4740(input, 0x20000000)) {
                y += speed;
            }
            f32 high = self->field_50->field_78 + self->field_134;
            f32 low = self->field_134 - self->field_50->field_74;
            self->field_120 = vsetq_lane_f32(Unk_Clamp(y, low, high), self->field_120, 1);
            break;
        }
    }
    self->field_a8->Unk_SetAngle(Unk_ToRadians(self->field_d0));
    self->field_a8->Unk_SetF0(self->field_b0);
    self->field_a8->Unk_SetE0(self->field_c0);
    Unk_14c5650(self->field_110, self->field_120);
}
