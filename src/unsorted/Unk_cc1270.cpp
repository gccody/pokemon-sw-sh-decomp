// Scope: common
// A turn's place before its rest: the point ahead of it at the given height, what's looked at
// from there, and whether any of its objects is found (Unk_cdbd50,
// src/unsorted/lifted/Unk_cdb770.cpp).
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_VectorMath.h"

// A callable as Unk_cc64a0 takes it: what calls, destroys, copies and moves what's stored in it.
void Unk_cdbd50(void*, void*, void*) __attribute__((visibility("hidden")));
void Unk_cdbe70_update() __attribute__((visibility("hidden")));
struct Unk_cdbe80;
void Unk_cdbe80_set(const Unk_cdbe80*, Unk_cdbe80*) __attribute__((visibility("hidden")));
struct Unk_cdbe90;
void Unk_cdbe90_set(const Unk_cdbe90*, Unk_cdbe90*) __attribute__((visibility("hidden")));

struct Unk_cc1270_Self;
struct Unk_cc1270_Find {
    Unk_cc1270_Self* field_0;
    bool* field_8;
};
class Unk_cc1270_Callable {
public:
    Unk_cc1270_Callable(const Unk_cc1270_Find& find) {
        *reinterpret_cast<Unk_cc1270_Find*>(field_20) = find;
        field_0 = Unk_cdbd50;
        field_8 = reinterpret_cast<void (*)(void*)>(Unk_cdbe70_update);
        field_10 = Unk_cdbe80_set;
        field_18 = Unk_cdbe90_set;
    }
    ~Unk_cc1270_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = nullptr;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = nullptr;
            destroy(field_20);
        }
    }

    void (*field_0)(void*, void*, void*);
    void (*field_8)(void*);
    void (*field_10)(const Unk_cdbe80*, Unk_cdbe80*);
    void (*field_18)(const Unk_cdbe90*, Unk_cdbe90*);
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_cc1270_Callable) == 0x80, "Unk_cc1270_Callable");

class Unk_cc1270_Object {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(bool on);
};

struct Unk_cc1270_Self {
    u8 _0[0x54];
    f32 field_54;
    u8 _58[4];
    bool field_5c;
    u8 _60[0x10];
    float32x4_t field_70;
    u8 _80[0x68];
    Unk_cc1270_Object* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_cc1270_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_cc1270_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_cc1270_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_cc1270_Self, field_e8, 0xe8);

void Unk_cc1490(void* a0, void* a1);
void Unk_cc64a0(void* a0, void* a1);
void Unk_cc1740(void* self);

inline void Unk_Find(Unk_cc1270_Self* self) {
    bool found = false;
    {
        Unk_cc1270_Callable each(Unk_cc1270_Find{self, &found});
        Unk_cc64a0(self, &each);
    }
    if (found)
        self->field_e8->vf7(true);
}

// 0x7100cc1270
void Unk_cc1270(Unk_cc1270_Self* self,
                const float32x4_t& at,
                const float32x4_t& origin,
                const float32x4_t& rotation) {
    if (self->field_5c) {
        const float32x4_t ahead = {0.0f, 0.0f, -1.0f, 0.0f};
        self->field_70 =
            vaddq_f32(origin, vmulq_n_f32(Unk_Rotate(ahead, rotation), self->field_54));
        self->field_70[1] = at[1];
    }
    // The place without its height.
    float32x4_t flat = vcombine_f32(vset_lane_f32(at[0], vdup_n_f32(0.0f), 0),
                                    vset_lane_f32(at[2], vdup_n_f32(0.0f), 0));
    Unk_cc1490(self, &flat);
    Unk_Find(self);
    Unk_cc1740(self);
}
