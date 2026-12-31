// Scope: common
// Gives the shader of what's drawn of a model's mesh, for the materials a callable picks
// (Unk_239cde8, src/gflib3/Unk_239d280.h), its textures and constants. Placeholder names: rename
// once the classes are known.
#include "gflib3/Unk_60f390.h"

// An object's shadow: what it's drawn into.
class Unk_239cf20 {
public:
    u8 _0[0xe0];
    u64 field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_239cf20, field_e0, 0xe0);
Unk_239cf20* Unk_621630(const Unk_621630_Handles& handles, u32 id);
// How many handles there are.
struct Unk_621410;
u32 Unk_621410_get(const Unk_621410* self);

// What a scene is drawn into.
struct Unk_61d970_Targets {
    u8 _0[0x1e0];
    u64 field_1e0;
    u64 field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_61d970_Targets, field_1e0, 0x1e0);

// What 0x71006829a0 makes from a target, and 0x71005f32b0 from a depth target.
void Unk_682dd0(void* value);
struct alignas(16) Unk_6829a0_Return {
    ~Unk_6829a0_Return() { Unk_682dd0(this); }

    u8 _0[0x1f0];
};
PKMN_SIZE_ASSERT(Unk_6829a0_Return, 0x1f0);
Unk_6829a0_Return Unk_6829a0(u64 object);
Unk_6829a0_Return Unk_5f32b0(u64 object);
void Unk_61ca00(void* self, void* name, void* value, u32 keep_sampler);
void Unk_6115c0(void* self, void* name, void* value, bool keep_sampler);

extern const Unk_5cfad0_Literal Unk_239b8a8;
extern const Unk_5cfad0_Literal Unk_239b8c0;
extern const Unk_5cfad0_Literal Unk_239cef0;
extern const Unk_5cfad0_Literal Unk_239cf08;

namespace {
// Gives every program of a shader a texture, by its name there.
inline void Bind(Unk_6228f0_Shader* shader, Unk_5cfaf0_Name&& name, Unk_6829a0_Return&& texture) {
    Unk_61ca00(shader, &name, &texture, 1);
}
// The same for one program.
inline void Bind(Unk_239c738* program, Unk_5cfaf0_Name&& name, Unk_6829a0_Return&& texture) {
    Unk_6115c0(program, &name, &texture, true);
}
}  // namespace

// 0x710061d970
void Unk_61d970(Unk_239cde8* self, const Unk_61d970_Targets* targets) {
    const u64 color = targets->field_1e0;
    const u64 depth = targets->field_1e8;
    if (color != 0 && depth != 0) {
        Bind(self->field_200.Get(), Unk_239b8a8.Unk_5cfad0(), Unk_6829a0(color));
        Bind(self->field_200.Get(), Unk_239b8c0.Unk_5cfad0(), Unk_5f32b0(depth));
    }
    const Unk_620180_Camera* camera = Unk_GetCamera(self);
    if (camera == nullptr)
        return;
    Unk_623160_Lights* lights = camera->Lights();
    if (lights == nullptr)
        return;
    const s32 count = Unk_621410_get(reinterpret_cast<const Unk_621410*>(&lights->field_740));
    const u32 size = self->field_200.Get()->field_170.size();
    for (u32 i = 0; i < size; ++i) {
        const s32 index = self->field_200.Get()->Unk_GetShadow(i);
        if (index < 0 || index >= count)
            continue;
        Unk_239c738* program = self->field_200.Get()->field_170[i].field_0.Get();
        const Unk_239cf20* shadow = Unk_621630(lights->field_740, index);
        if (shadow == nullptr)
            continue;
        Bind(program, Unk_239cef0.Unk_5cfad0(), Unk_6829a0(shadow->field_e0));
        Bind(program, Unk_239cf08.Unk_5cfad0(), Unk_6829a0(shadow->field_e8));
    }
}

// 0x710061dd00
void Unk_239cde8::vf17() {
    const Unk_620180_Camera* camera = Unk_GetCamera(this);
    Unk_623160_Lights* lights = camera->Lights();
    const Unk_Matrix4 world = Unk_61f890(this);
    s32 index = 0;
    for (const Unk_61e6e0_Mesh::Part& part : Unk_GetMesh()->field_8) {
        if (!Unk_Has(part.field_10))
            continue;
        {
            Unk_OpenConstants<Unk_620180_Self> constants(field_208.Get(), index,
                                                         "worldViewProjConstant");
            if (constants.field_8 != nullptr)
                Unk_620180(constants.field_8, world, camera);
        }
        if (lights != nullptr) {
            const u32 light = field_200.Get()->field_170[index].field_8;
            {
                Unk_OpenConstants<void> constants(field_208.Get(), index, "lightConstant");
                if (constants.field_8 != nullptr)
                    Unk_620790(constants.field_8, &lights->field_1c0[light]);
            }
            Unk_OpenConstants<Unk_620820> constants(field_208.Get(), index, "frameConstant");
            if (constants.field_8 != nullptr)
                Unk_620820_setField0(constants.field_8, lights->field_188 != nullptr
                                                            ? lights->field_188->field_270
                                                            : 0.0f);
        }
        {
            Unk_OpenConstants<Unk_620830_Self> constants(field_208.Get(), index,
                                                         "transformConstant");
            if (constants.field_8 != nullptr)
                Unk_620830(constants.field_8, camera->field_380);
        }
        ++index;
    }
}
