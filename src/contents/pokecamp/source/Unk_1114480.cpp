// Scope: common
// The camp's floor: a scene with a part whose object is given a model of one
// rectangle, "camp_floor". Placeholder names: rename once the classes are
// known.
#include <memory>
#include <vector>

#include <arm_neon.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_2418ad0.h"
#include "gflib3/Unk_1114150.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

class Unk_23c1a68 : public Unk_239a418 {};
extern template Unk_23c1a68* Unk_New::Create<Unk_23c1a68>(Unk_239a418_Allocator*);

// Adds a part to a scene (0x71005d99d0).
void Unk_5d99d0(Unk_239a418* owner, const Unk_239a418_Ref<Unk_23c1b18>& child);

struct Unk_1114050_Arg;
struct Unk_ea9e40;
void Unk_ea9e40_call(const Unk_ea9e40* scene, void* arg);

struct Unk_27d6158_Data {
    u8 _0[0x88];
    u64 field_88;
};
PKMN_SIZE_ASSERT(Unk_27d6158_Data, 0x90);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data, field_88, 0x88);
extern Unk_27d6158_Data* Unk_27d6158;

// The rectangle: its center and half its size.
struct Unk_27e9e00_Data {
    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_SIZE_ASSERT(Unk_27e9e00_Data, 0x20);
PKMN_OFFSET_ASSERT(Unk_27e9e00_Data, field_10, 0x10);
extern Unk_27e9e00_Data Unk_27e9e00 __attribute__((visibility("hidden")));

// vtable 0x7102418a30. Its constructor is 0x7101114050.
class Unk_2418a20 : public Unk_239a418 {
public:
    explicit Unk_2418a20(Unk_1114050_Arg& arg);
    ~Unk_2418a20() override;
    const Unk_239a418_Type* vf_type() override;

    void Unk_1114480(Unk_1114050_Arg& arg);

    u8 _60[0x48];
    Unk_239a418_Ref<Unk_23c1a68> field_a8;
    Unk_1114150 field_b0;
    u8 _170[0x18];
};
PKMN_SIZE_ASSERT(Unk_2418a20, 0x188);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_b0, 0xb0);

template <class T>
static inline Unk_239a418_Ref<Unk_23c1b18> Unk_1114480_AsPart(Unk_239a418_Ref<T>&& ref) {
    Unk_239a418_Ref<Unk_23c1b18> part;
    part.m_ptr = ref.Release();
    return part;
}

static inline void Unk_1114480_Apply(Unk_239a418_Ref<Unk_23c1a68> scene, void* arg) {
    Unk_ea9e40_call(reinterpret_cast<const Unk_ea9e40*>(&scene), arg);
}

// The sum of two vectors, its w cleared.
static inline float32x4_t Unk_1114480_Add(float32x4_t a, float32x4_t b) {
    const float32x4_t sum = vaddq_f32(a, b);
    return vcombine_f32(vget_low_f32(sum), float32x2_t{vgetq_lane_f32(sum, 2), 0.0f});
}

// 0x7101116b50
template Unk_2418ad0* Unk_New::Create<Unk_2418ad0, u64&>(Unk_239a418_Allocator*, u64&);

// 0x7101114480
void Unk_2418a20::Unk_1114480(Unk_1114050_Arg& arg) {
    u64 value = Unk_27d6158->field_88;
    field_a8 = Unk_239a418_Ref<Unk_23c1a68>(Unk_New().Create<Unk_23c1a68>(field_8));
    Unk_1114480_Apply(field_a8, &arg);

    Unk_23c1a68* scene = field_a8.m_ptr;
    Unk_2418ad0* part = Unk_New().Create<Unk_2418ad0>(scene->field_8, value);
    Unk_5d99d0(scene, Unk_1114480_AsPart(Unk_239a418_Ref<Unk_2418ad0>(part)));

    field_b0.field_90.push_back(Unk_5cf0f0_Item{Unk_5cf0f0_Name("camp_floor")});

    const float32x4_t extent = Unk_27e9e00.field_10;
    const float32x4_t center = Unk_27e9e00.field_0;
    const Unk_1114150_Box box{
        Unk_1114480_Add(vsubq_f32(vdupq_n_f32(0.0f), extent), center),
        Unk_1114480_Add(extent, center),
    };
    field_b0.field_0.push_back(Unk_1114150::Make<Unk_1114150_Box>(field_8, box));

    field_b0.field_30.push_back(Unk_1114150::Make<Unk_1114150_Mesh>(field_8));
    Unk_1114150_Mesh* mesh = field_b0.field_30.back().get();
    {
        const Unk_27e9e00_Data& floor = Unk_27e9e00;
        Unk_1114150_Vector<Unk_1114150_Point> points{
            Unk_2771620_Allocator<Unk_1114150_Point>(field_8)};
        Unk_1114150_Vector<u16> indices{Unk_2771620_Allocator<u16>(field_8)};
        points.push_back(Unk_1114150_Point{-floor.field_10[0] + floor.field_0[0], 0.0f,
                                           -floor.field_10[2] + floor.field_0[2]});
        points.push_back(Unk_1114150_Point{-floor.field_10[0] + floor.field_0[0], 0.0f,
                                           floor.field_10[2] + floor.field_0[2]});
        points.push_back(Unk_1114150_Point{floor.field_10[0] + floor.field_0[0], 0.0f,
                                           -floor.field_10[2] + floor.field_0[2]});
        points.push_back(Unk_1114150_Point{floor.field_10[0] + floor.field_0[0], 0.0f,
                                           floor.field_10[2] + floor.field_0[2]});
        indices.push_back(0);
        indices.push_back(1);
        indices.push_back(2);
        indices.push_back(2);
        indices.push_back(1);
        indices.push_back(3);
        mesh->field_0 = points;

        mesh->field_30.push_back(Unk_1114150::Make<Unk_1114150_Part>(field_8));
        Unk_1114150_Part* triangles = mesh->field_30.back().get();
        triangles->field_38 = &field_b0.field_90[0];
        triangles->field_0 = mesh;
        triangles->field_8 = indices;

        field_b0.field_60.push_back(Unk_1114150::Make<Unk_1114150_MeshBox>(field_8));
        Unk_1114150_MeshBox* meshBox = field_b0.field_60.back().get();
        meshBox->field_20 = field_b0.field_30[0].get();
        meshBox->field_0 = box;
    }

    part->Unk_SetModel(Unk_5cbe20_Value(), &field_b0);
}
