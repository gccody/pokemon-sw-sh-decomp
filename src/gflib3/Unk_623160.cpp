// Scope: common
// Gives the shader of a model's mesh (Unk_239d280, src/gflib3/Unk_239d280.h) its constants: where
// it is, its lights and how a frame is lit. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239d280.h"
#include "gflib3/Unk_Matrix4.h"
#include "unsorted/Unk_d0c0.h"

// A shader's constants, by name: one block for each frame in flight.
struct Unk_60f390_Result {
    struct Block {
        u8 _0[0x70];
    };

    u8 _0[0x58];
    Block field_58[2];
    s32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_60f390_Result, field_138, 0x138);
Unk_60f390_Result* Unk_60f390(void* self, u64 arg1, void* name);
void Unk_5f7320(u64 self, u64 constants);
void* Unk_5f7110_call(void* self);
void Unk_5f7120_call(u64 self);
extern u64 Unk_24ba120;
// The frame being written.
extern s32 Unk_2777120;

class Unk_239ea00;
template <class T>
bool Unk_61a530(Unk_239a498* object);
// 0x710061e4c0, in src/unsorted/types/Unk_61e4c0.cpp
extern template bool Unk_61a530<Unk_239ea00>(Unk_239a498* object);

// What lights a scene.
struct Unk_623160_Lights {
    struct Part {
        u8 _0[0x50];
    };
    struct Source {
        u8 _0[0x270];
        f32 field_270;
    };

    u8 _0[0x188];
    Source* field_188;
    u8 _190[0x30];
    Part field_1c0[16];
};
PKMN_OFFSET_ASSERT(Unk_623160_Lights, field_1c0, 0x1c0);

// What a scene is drawn with.
struct Unk_620180_Camera {
    Unk_623160_Lights* Lights() const {
        if (field_278 == nullptr)
            return nullptr;
        Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(field_278->field_60);
        if (interface == nullptr)
            return nullptr;
        Unk_623160_Lights* lights =
            reinterpret_cast<Unk_623160_Lights*>(reinterpret_cast<u8*>(interface) - 0x50);
        if (Unk_61a530<Unk_239ea00>(interface))
            return lights;
        return nullptr;
    }

    u8 _0[0x120];
    Unk_Matrix4 field_120[5];
    u8 _260[0x18];
    Unk_239a418_Handle* field_278;
};
PKMN_OFFSET_ASSERT(Unk_620180_Camera, field_278, 0x278);

struct Unk_620180_Self;
void Unk_620180(Unk_620180_Self* self, const Unk_Matrix4& world, const Unk_620180_Camera* camera);
void Unk_620770(void* self,
                float32x4_t,
                float32x4_t,
                float32x4_t,
                float32x4_t,
                float32x4_t,
                float32x4_t,
                float32x4_t,
                float32x4_t);
void Unk_620790(void* self, void* light);
struct Unk_620820;
void Unk_620820_setField0(Unk_620820* self, f32 value);
Unk_Matrix4 Unk_61f890(Unk_239d280* self);

namespace {
// This frame's block of a shader's constants, open while this lives.
template <class T>
struct Unk_OpenConstants {
    template <size_t N>
    Unk_OpenConstants(void* shader, u64 kind, const char (&str)[N]) {
        Unk_5cfaf0_Name name = Unk_5cfad0_Literal(str).Unk_5cfad0();
        Unk_60f390_Result* constants = Unk_60f390(shader, kind, &name);
        if (constants != nullptr) {
            const s32 frame = Unk_2777120;
            constants->field_138 = frame;
            Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(constants));
            field_0 = &constants->field_58[frame];
            field_8 = static_cast<T*>(Unk_5f7110_call(field_0));
        } else {
            field_0 = nullptr;
            field_8 = nullptr;
        }
    }
    ~Unk_OpenConstants() {
        if (field_0 != nullptr)
            Unk_5f7120_call(reinterpret_cast<u64>(field_0));
    }

    Unk_60f390_Result::Block* field_0;
    T* field_8;
};

// Which of the lights a material wants.
inline u32 Unk_GetLight(const Unk_61e6e0_Mesh::Material* material) {
    const u8* table = material->field_40;
    const u8* vtable = table - *reinterpret_cast<const s32*>(table);
    const u16 offset = *reinterpret_cast<const u16*>(vtable) > 0xe
                           ? *reinterpret_cast<const u16*>(vtable + 0xe)
                           : 0;
    return offset != 0 ? *reinterpret_cast<const u32*>(table + offset) : 0;
}

// A matrix after another, two rows at a time.
inline Unk_Matrix4 Unk_Multiply(const Unk_Matrix4& a, const Unk_Matrix4& b) {
    Unk_Matrix4 m;
    m.x = vmulq_laneq_f32(b.x, a.x, 0);
    m.y = vmulq_laneq_f32(b.x, a.y, 0);
    m.x = vfmaq_laneq_f32(m.x, b.y, a.x, 1);
    m.y = vfmaq_laneq_f32(m.y, b.y, a.y, 1);
    m.x = vfmaq_laneq_f32(m.x, b.z, a.x, 2);
    m.y = vfmaq_laneq_f32(m.y, b.z, a.y, 2);
    m.x = vfmaq_laneq_f32(m.x, b.w, a.x, 3);
    m.y = vfmaq_laneq_f32(m.y, b.w, a.y, 3);
    m.z = vmulq_laneq_f32(b.x, a.z, 0);
    m.w = vmulq_laneq_f32(b.x, a.w, 0);
    m.z = vfmaq_laneq_f32(m.z, b.y, a.z, 1);
    m.w = vfmaq_laneq_f32(m.w, b.y, a.w, 1);
    m.z = vfmaq_laneq_f32(m.z, b.z, a.z, 2);
    m.w = vfmaq_laneq_f32(m.w, b.z, a.w, 2);
    m.z = vfmaq_laneq_f32(m.z, b.w, a.z, 3);
    m.w = vfmaq_laneq_f32(m.w, b.w, a.w, 3);
    return m;
}
}  // namespace

// 0x7100623160
void Unk_623160(Unk_239d280* self) {
    const Unk_620180_Camera* camera = *reinterpret_cast<const Unk_620180_Camera* const*>(
        reinterpret_cast<const u8*>(self) + 0x68);
    Unk_623160_Lights* lights = camera->Lights();
    const Unk_Matrix4 world = Unk_61f890(self);
    s32 index = 0;
    for (const Unk_61e6e0_Mesh::Part& part : self->Unk_GetMesh()->field_8) {
        if (!part.field_10->Unk_HasFlag())
            continue;
        {
            Unk_OpenConstants<Unk_620180_Self> constants(self->field_208.Get(), index,
                                                         "worldViewProjConstant");
            if (constants.field_8 != nullptr) {
                Unk_620180(constants.field_8, world, camera);
                const Unk_Matrix4 view = camera->field_120[self->field_220];
                const Unk_Matrix4 both = Unk_Multiply(world, view);
                Unk_620770(constants.field_8, view.x, view.y, view.z, view.w, both.x, both.y,
                           both.z, both.w);
            }
        }
        if (lights != nullptr) {
            const u32 light = Unk_GetLight(part.field_10);
            {
                Unk_OpenConstants<void> constants(self->field_208.Get(), index, "lightConstant");
                if (constants.field_8 != nullptr)
                    Unk_620790(constants.field_8, &lights->field_1c0[light]);
            }
            Unk_OpenConstants<Unk_620820> constants(self->field_208.Get(), index, "frameConstant");
            if (constants.field_8 != nullptr)
                Unk_620820_setField0(constants.field_8, lights->field_188 != nullptr
                                                            ? lights->field_188->field_270
                                                            : 0.0f);
        }
        ++index;
    }
}
