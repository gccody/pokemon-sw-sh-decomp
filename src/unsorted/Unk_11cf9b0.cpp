// Scope: common
// The camp's cooking: moves, turns and scales an object, eased, and calls what's to be done once
// it's there. Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_add740_Callable.h"

// The type of the camp's objects, and its base's (its getter is out of line).
class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }

    u8 _60[0xa0 - 0x60];
    // How it's turned, its scale, whether any of it has changed, and where it is.
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_d0, 0xd0);

// Easing functions, by kind.
extern f32 (*Unk_23c1e98[])(f32 t);

// What's told how far it is.
struct Unk_11cfeb0_Step {
    using Dispose = void (*)(void* storage);

    void Unk_Clear() {
        if (Dispose dispose = field_8) {
            field_18 = nullptr;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = nullptr;
            dispose(field_20);
        }
    }

    void (*field_0)(void* storage, const f32* rate);
    Dispose field_8;
    void* field_10;
    void* field_18;
    u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_11cfeb0_Step, 0x80);

// From one value to another in some time.
struct Unk_11cf9b0_Motion {
    // Whether it's going on.
    bool field_0;
    u32 field_4;
    alignas(16) f32 field_10[4];
    f32 field_20[4];
    f32 field_30;
    f32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_11cf9b0_Motion, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_11cf9b0_Motion, 0x40);

struct Unk_11cf9b0_Self {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0x8];
    f32 field_78;
    u8 _7c[0x4];
    // Where it goes, how it turns and how it's scaled, each with what's called at the end.
    Unk_11cf9b0_Motion field_80;
    Unk_add740_Callable field_c0;
    Unk_11cf9b0_Motion field_140;
    Unk_add740_Callable field_180;
    Unk_11cf9b0_Motion field_200;
    Unk_11cfeb0_Step field_240;
    Unk_add740_Callable field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_11cf9b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11cf9b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11cf9b0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11cf9b0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_11cf9b0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11cf9b0_Self, field_2c0, 0x2c0);

inline Unk_239a418_Ref<Unk_27771c8> Unk_LockOf(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_27771c8>();
    return Unk_Lock<Unk_27771c8>(handle);
}
inline f32 Unk_Lerp(f32 from, f32 to, f32 rate) {
    return from + (to - from) * rate;
}

// 0x71011cf9b0
void Unk_11cf9b0(void* a0, f32) {
    Unk_11cf9b0_Self* self = static_cast<Unk_11cf9b0_Self*>(a0);
    self->field_80.field_30 += self->field_78;
    if (self->field_80.field_30 >= self->field_80.field_34) {
        self->field_80.field_30 = self->field_80.field_34;
        self->field_80.field_0 = false;
        if (self->field_c0.field_0) {
            self->field_c0.field_0.field_0(self->field_c0.field_20);
            self->field_c0.Unk_Clear();
        }
    }
    {
        Unk_239a418_Ref<Unk_27771c8> object = Unk_LockOf(self->field_68);
        const f32 rate = self->field_80.field_30 / self->field_80.field_34;
        const u32 kind = self->field_80.field_4;
        object.m_ptr->field_d0 =
            float32x4_t{Unk_Lerp(self->field_80.field_10[0], self->field_80.field_20[0],
                                 Unk_23c1e98[kind](rate)),
                        Unk_Lerp(self->field_80.field_10[1], self->field_80.field_20[1],
                                 Unk_23c1e98[kind](rate)),
                        Unk_Lerp(self->field_80.field_10[2], self->field_80.field_20[2],
                                 Unk_23c1e98[kind](rate)),
                        0.0f};
        object.m_ptr->field_c0 = true;
    }
}

// 0x71011cfc10
void Unk_11cfc10(void* a0) {
    Unk_11cf9b0_Self* self = static_cast<Unk_11cf9b0_Self*>(a0);
    self->field_140.field_30 += self->field_78;
    if (self->field_140.field_30 >= self->field_140.field_34) {
        self->field_140.field_30 = self->field_140.field_34;
        self->field_140.field_0 = false;
        if (self->field_180.field_0) {
            self->field_180.field_0.field_0(self->field_180.field_20);
            self->field_180.Unk_Clear();
        }
    }
    {
        Unk_239a418_Ref<Unk_27771c8> object = Unk_LockOf(self->field_68);
        const f32 rate = self->field_140.field_30 / self->field_140.field_34;
        const u32 kind = self->field_140.field_4;
        object.m_ptr->field_a0 =
            float32x4_t{Unk_Lerp(self->field_140.field_10[0], self->field_140.field_20[0],
                                 Unk_23c1e98[kind](rate)),
                        Unk_Lerp(self->field_140.field_10[1], self->field_140.field_20[1],
                                 Unk_23c1e98[kind](rate)),
                        Unk_Lerp(self->field_140.field_10[2], self->field_140.field_20[2],
                                 Unk_23c1e98[kind](rate)),
                        Unk_Lerp(self->field_140.field_10[3], self->field_140.field_20[3],
                                 Unk_23c1e98[kind](rate))};
        object.m_ptr->field_c0 = true;
    }
}

// 0x71011cfeb0
void Unk_11cfeb0(void* a0) {
    Unk_11cf9b0_Self* self = static_cast<Unk_11cf9b0_Self*>(a0);
    self->field_200.field_30 += self->field_78;
    if (self->field_200.field_30 >= self->field_200.field_34) {
        self->field_200.field_30 = self->field_200.field_34;
        self->field_200.field_0 = false;
        self->field_240.Unk_Clear();
        if (self->field_2c0.field_0) {
            self->field_2c0.field_0.field_0(self->field_2c0.field_20);
            self->field_2c0.Unk_Clear();
        }
    }
    {
        Unk_239a418_Ref<Unk_27771c8> object = Unk_LockOf(self->field_68);
        const f32 rate = self->field_200.field_30 / self->field_200.field_34;
        const u32 kind = self->field_200.field_4;
        object.m_ptr->field_b0 =
            float32x4_t{Unk_Lerp(self->field_200.field_10[0], self->field_200.field_20[0],
                                 Unk_23c1e98[kind](rate)),
                        Unk_Lerp(self->field_200.field_10[1], self->field_200.field_20[1],
                                 Unk_23c1e98[kind](rate)),
                        Unk_Lerp(self->field_200.field_10[2], self->field_200.field_20[2],
                                 Unk_23c1e98[kind](rate)),
                        0.0f};
        object.m_ptr->field_c0 = true;
    }
    if (self->field_240.field_0 != nullptr) {
        const f32 rate = self->field_200.field_30 / self->field_200.field_34;
        self->field_240.field_0(self->field_240.field_20, &rate);
    }
}
