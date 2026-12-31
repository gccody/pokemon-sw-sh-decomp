// Scope: common
//
// What keeps a map's camera in its areas and stops it (Unk_23e0e18): its two collisions, the files
// about them, and two orders for the camera. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_ca55f0_Vector {
    float32x4_t v;
};
struct Unk_ca55f0_Pose {
    Unk_ca55f0_Vector field_0[3] = {};
    u32 field_30 = 0;
};

// What such an object is told (as src/unsorted/Unk_caaa80.cpp's).
class Unk_23e0e38_Base {
public:
    virtual const Unk_239a418_Type* vf0();

    u32 field_8 = 0;
    Unk_ca55f0_Pose field_10;
    u8 field_50[0x38] = {};
    s32 field_88 = -1;
    u32 field_8c = 0;
};
class Unk_23e0e38 : public Unk_23e0e38_Base {
public:
    Unk_23e0e38() {}
    ~Unk_23e0e38();
    const Unk_239a418_Type* vf0() override;

    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    Unk_ca55f0_Vector field_a0 = {};
    u32 field_b0 = 0;
    f32 field_b4 = 0.5f;
    f32 field_b8 = 0.0f;
    f32 field_bc = 30.0f;
    u32 field_c0 = 0;
    bool field_c4 = false;
};
static_assert(sizeof(Unk_23e0e38) == 0xd0, "Unk_23e0e38");

struct Unk_ca55f0_Name {
    Unk_ca55f0_Name() : field_0(0xcbf29ce484222645) {}
    u64 field_0;
};

// A point of an area.
struct Unk_ca55f0_Point {
    Unk_ca55f0_Point() : field_20(0) {}

    float32x4_t field_0;
    float32x4_t field_10;
    u64 field_20;
};
struct Unk_ca55f0_Points {
    Unk_ca55f0_Points() : field_180(0), field_188(0) {}

    Unk_ca55f0_Point field_0[8];
    u64 field_180;
    u32 field_188;
};
struct Unk_ca55f0_Hit {
    Unk_ca55f0_Hit() : field_0(0), field_70(0) {}

    u32 field_0;
    float32x4_t field_10[6];
    u32 field_70;
};
static_assert(sizeof(Unk_ca55f0_Hit) == 0x80, "Unk_ca55f0_Hit");

struct Unk_ca55f0_Hits {
    // Nowhere and nothing hit yet.
    Unk_ca55f0_Hits() {
        field_10 = {};
        for (u64& name : field_20)
            name = 0;
        field_60[0].field_0 = 0;
    }

    u32 field_0 = 0;
    Unk_ca55f0_Vector field_10;
    u64 field_20[8];
    Unk_ca55f0_Hit field_60[8];
    bool field_460 = false;
};

// The areas of the maps by flags (src/unsorted/Unk_ca8060.cpp).
void Unk_ca5bf0(void* self);
struct Unk_ca55f0_Areas {
    Unk_ca55f0_Areas() { Unk_ca5bf0(this); }

    alignas(8) u8 field_0[4][0x158];
};

class Unk_ca55f0_Shape : public Unk_239a418 {
public:
    u8 _60[0x310 - 0x60];
};
class Unk_ca55f0_About : public Unk_239a418 {
public:
    u8 _60[0x170 - 0x60];
};
void Unk_cae750(void* self, u64 allocator);
void Unk_cacce0(void* self, u64 allocator);
void Unk_caf550(void* self, u64 allocator);

// Makes an object with a constructor that is a function here.
template <class T>
inline T* Unk_Create(Unk_239a418_Allocator* allocator,
                     void (*make)(void*, u64),
                     Unk_239a418_Allocator* const& argument) {
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(T), 16);
    if (p == nullptr)
        allocator->vf23();
    make(p, reinterpret_cast<u64>(argument));
    T* object = static_cast<T*>(p);
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(p);
    object->field_18 = sizeof(T);
    object->field_20 = 16;
    return object;
}

class Unk_23e0e18 : public Unk_236d378 {
public:
    explicit Unk_23e0e18(void* allocator);
    ~Unk_23e0e18() override;

    Unk_239a418_Allocator* field_48;
    Unk_239a418_Ref<Unk_239a418> field_50;
    Unk_239a418_Ref<Unk_239a418> field_58;
    Unk_239a418_Ref<Unk_239a418> field_60;
    bool field_68;
    u32 field_6c;
    Unk_239a418_Ref<Unk_ca55f0_Shape> field_70;  // the areas
    Unk_239a418_Ref<Unk_ca55f0_About> field_78;
    Unk_ca55f0_Name field_80;
    Unk_ca55f0_Vector field_90;
    Unk_239a418_Ref<Unk_ca55f0_Shape> field_a0;  // where it stops
    Unk_239a418_Ref<Unk_ca55f0_About> field_a8;
    Unk_ca55f0_Vector field_b0;
    Unk_ca55f0_Points field_c0;
    Unk_ca55f0_Name field_250;
    Unk_ca55f0_Hit field_260;
    Unk_ca55f0_Hits field_2e0;
    bool field_750;
    Unk_ca55f0_Areas field_758;
    u32 field_cb8;
    u32 field_cbc;
    u32 field_cc0;
    alignas(16) Unk_23e0e38 field_cd0;
    Unk_23e0e38 field_da0;
    f32 field_e70;
    f32 field_e74;
    f32 field_e78;
};
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_cb8, 0xcb8);
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_cd0, 0xcd0);
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_da0, 0xda0);
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_e70, 0xe70);

// 0x71027da608: how the camera is told to move.
struct Unk_27da608_Data {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
extern Unk_27da608_Data Unk_27da608 __attribute__((visibility("hidden")));

// 0x7100ca55f0
Unk_23e0e18::Unk_23e0e18(void* allocator)
    : field_48(static_cast<Unk_239a418_Allocator*>(allocator)),
      field_68(false),
      field_6c(0),
      field_b0(),
      field_750(false),
      field_cb8(0),
      field_cbc(0) {
    field_50.Reset();
    field_60.Reset();
    field_90.v = vdupq_n_f32(0.0f);
    field_70 = Unk_239a418_Ref<Unk_ca55f0_Shape>(
        Unk_Create<Unk_ca55f0_Shape>(field_48, Unk_cae750, field_48));
    field_78 = Unk_239a418_Ref<Unk_ca55f0_About>(
        Unk_Create<Unk_ca55f0_About>(field_48, Unk_cacce0, field_48));
    field_a0 = Unk_239a418_Ref<Unk_ca55f0_Shape>(
        Unk_Create<Unk_ca55f0_Shape>(field_48, Unk_cae750, field_48));
    field_a8 = Unk_239a418_Ref<Unk_ca55f0_About>(
        Unk_Create<Unk_ca55f0_About>(field_48, Unk_caf550, field_48));
    field_cc0 = 12;
    field_cd0.field_b4 = 0.1f;
    field_cd0.field_b8 = Unk_27da608.field_0;
    field_cd0.field_bc = 20.0f;
    field_cd0.field_c0 = 8;
    field_cd0.field_b0 = 1;
    field_da0.field_b4 = 0.5f;
    field_da0.field_b8 = Unk_27da608.field_4;
    field_da0.field_bc = 24.0f;
    field_da0.field_c0 = 18;
    field_da0.field_b0 = 1;
    field_e70 = 620.0f;
    field_e74 = Unk_27da608.field_8;
    field_e78 = 0.8f;
}
