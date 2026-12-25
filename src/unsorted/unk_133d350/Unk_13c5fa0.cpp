// Scope: common
// The script command that makes a path object of up to five points. Placeholder
// names: rename once the classes are known.
#include <arm_neon.h>
#include <stdio.h>

#include <algorithm>
#include <vector>

#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_133d350/Unk_13b0640.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

// A point of the path.
struct alignas(16) Unk_13ccaa0 {
    explicit Unk_13ccaa0(float32x4_t v) : field_0(v) {}

    float32x4_t field_0;
};

// The command's arguments.
struct Unk_13c5fa0_Args {
    struct Point {
        f64 x;
        f64 y;
        f64 z;
    };

    s64 field_0;
    s32 field_8;  // how many points
    Point field_10[5];
    s32 field_88;  // the object's number: one of its own when it's negative
    s64 field_90;
    s64 field_98;
    s64 field_a0;
    s64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_13c5fa0_Args, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13c5fa0_Args, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13c5fa0_Args, field_a8, 0xa8);

// What a path object is made from.
struct Unk_d2a4f0_Params {
    explicit Unk_d2a4f0_Params(Unk_239a418_Allocator* allocator)
        : field_20(Unk_2771620_Allocator<Unk_13ccaa0>(allocator)) {}

    u64 field_0 = 0xcbf29ce484222645;
    u64 field_8 = 0x83d72eaa5aa1a7bb;
    s32 field_10 = 0;
    s32 field_14 = 0;
    bool field_18 = true;
    std::vector<Unk_13ccaa0, Unk_2771620_Allocator<Unk_13ccaa0>> field_20;
};
PKMN_OFFSET_ASSERT(Unk_d2a4f0_Params, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_d2a4f0_Params, 0x50);

struct Unk_13cb120_Any {};
// 0x71013cb120: how many path objects there are.
u32 Unk_13cb120(void* manager, bool all, void* any);
u64 Unk_d2a4f0(void* params);
void Unk_13fa5c0(void* owner, void* name);

inline u32 Unk_Count(const Unk_13cb120_Any& any = Unk_13cb120_Any()) {
    return Unk_13cb120(Unk_27d6158, false, const_cast<Unk_13cb120_Any*>(&any));
}

inline Unk_13f1360_Object* Unk_FindNamed(const u64& name) {
    for (Unk_13f1360_Object* object : Unk_27d6158->field_b0) {
        if (object->field_1a0 == static_cast<s64>(name) && object != nullptr && !object->vf17())
            return object;
    }
    return nullptr;
}
inline u64 Unk_Name(u32 number) {
    char name[0x20];
    snprintf(name, sizeof(name), "%s_%02d", "PathObject", number);
    return Unk_5cfaf0_Name::Hash(name);
}

// NON_MATCHING: the original computes the number of points before the address of
// the vector, ahead of the loop.
// 0x71013c5fa0
u64 Unk_13c5fa0(Unk_13bd600_Script* self, const Unk_13c5fa0_Args* args) {
    s32 number = args->field_88;
    if (number < 0)
        number = Unk_Count();
    u64 name = Unk_Name(number);
    if (Unk_13f1360_Object* object = Unk_FindNamed(name)) {
        Unk_239a418_Ref<Unk_13f1360_Object> ref(object);
        return 0;
    }
    Unk_d2a4f0_Params params(reinterpret_cast<Unk_239a418_Allocator*>(Unk_24ba560->field_68));
    params.field_0 = name;
    const s32 count = std::max(args->field_8, 2);
    for (s32 i = 0; i < std::min(count, 5); ++i) {
        const Unk_13c5fa0_Args::Point& point = args->field_10[i];
        const Unk_13ccaa0 position(float32x4_t{static_cast<f32>(point.x), static_cast<f32>(point.y),
                                               static_cast<f32>(point.z), 0.0f});
        params.field_20.push_back(position);
    }
    params.field_18 = args->field_90 != 0;
    params.field_10 = args->field_98;
    params.field_14 = args->field_a0;
    params.field_8 = Unk_13b12d0(reinterpret_cast<Unk_66efd0*>(self), args->field_a8);
    Unk_13fa5c0(self->field_84, &name);
    return Unk_d2a4f0(&params);
}
