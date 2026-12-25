// Scope: common
// The constructor of a controller (vtable 0x71023e9290) on Unk_27effd0, which makes the
// object that does its work. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <memory>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_d4d590.h"

struct Unk_d32ac0_Vec {
    float32x4_t v;
};

// What its caller sets it up with.
struct Unk_d32ac0_Arg1 {
    Unk_d32ac0_Vec field_0[7];
};
struct Unk_d32ac0_Arg2 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};

struct Unk_27e06c8_Type {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
extern Unk_27e06c8_Type* Unk_27e06c8;

class Unk_23e9280;

// The object it owns (vtable 0x71023e9390).
class Unk_23e9380 {
public:
    Unk_23e9380(Unk_23e9280* owner, const Unk_d32ac0_Arg1& arg1, const Unk_d32ac0_Arg2& arg2)
        : field_8(owner), field_70(arg1), field_e0(arg2) {
        field_70.field_0[2].v = vsetq_lane_f32(0.0f, field_70.field_0[2].v, 1);
        field_70.field_0[0].v = vsetq_lane_f32(0.0f, field_70.field_0[0].v, 1);
    }
    virtual ~Unk_23e9380();

    Unk_23e9280* field_8;
    u8 _10[0x20];
    u64 field_30 = 0;
    u64 field_38 = 0;
    u8 _40[0x20];
    bool field_60 = true;
    bool field_61 = false;
    alignas(16) Unk_d32ac0_Arg1 field_70;
    Unk_d32ac0_Arg2 field_e0;
    u64 field_108 = 0;
    u32 field_110 = 0;
};
static_assert(sizeof(Unk_23e9380) == 0x120, "Unk_23e9380");
PKMN_OFFSET_ASSERT(Unk_23e9380, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e9380, field_108, 0x108);

class Unk_23e9280 : public Unk_27f0240 {
public:
    Unk_23e9280(void* arg1, void* arg2);

    const Unk_239a418_Type* vf_type() override;

    std::unique_ptr<Unk_23e9380, Unk_23f4660_Deleter> field_78;
};
PKMN_OFFSET_ASSERT(Unk_23e9280, field_78, 0x78);

// Allocates a T and constructs it with the allocator current (as
// src/unsorted/Unk_ecff80.cpp's Unk_ed0030_Make).
template <class T, class... Args>
std::unique_ptr<T, Unk_23f4660_Deleter> Unk_d32ac0_Make(Unk_239a418_Allocator* allocator,
                                                        Args&&... args) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T, Unk_23f4660_Deleter>(
        ::new (p) T(std::forward<Args>(args)...),
        Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
}

// 0x7100d32ac0
Unk_23e9280::Unk_23e9280(void* arg1, void* arg2) {
    field_78 = Unk_d32ac0_Make<Unk_23e9380>(Unk_27e06c8->field_68, this,
                                            *static_cast<const Unk_d32ac0_Arg1*>(arg1),
                                            *static_cast<const Unk_d32ac0_Arg2*>(arg2));
}
