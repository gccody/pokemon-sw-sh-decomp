// Scope: common
// Gives the shader of a model's mesh (Unk_239d280, src/gflib3/Unk_239d280.h) its constants: where
// it is, its lights and how a frame is lit. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_60f390.h"

namespace {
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
    const Unk_620180_Camera* camera = Unk_GetCamera(self);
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
