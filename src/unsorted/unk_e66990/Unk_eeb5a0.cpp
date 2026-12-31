// Scope: common
// The pass that mixes a path's image over the whole of a view (vtable 0x71023f8680): its shader and
// rectangle, made. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239c568.h"

// What its shader's program is made by (vtable 0x71023f8788).
class Unk_23f8788 : public Unk_239c7a8 {
public:
    Unk_23f8788(u64 allocator, u32 count) : Unk_239c7a8(allocator, count) {}
    void vf2() override;
};

class Unk_23f8680 : public Unk_239c100 {
public:
    Unk_23f8680();
    ~Unk_23f8680() override;

    Unk_239a418_Ref<Unk_239c568> field_268;
};
PKMN_SIZE_ASSERT(Unk_23f8680, 0x270);

// What 0x71006829a0 makes from a target.
void Unk_682dd0(void* value);
struct Unk_6829a0_Return {
    ~Unk_6829a0_Return() { Unk_682dd0(this); }

    u8 _0[0x1f0];
};
PKMN_SIZE_ASSERT(Unk_6829a0_Return, 0x1f0);
Unk_6829a0_Return Unk_6829a0(u64 object);
void Unk_60e2c0(void* drawn, void* name, void* value, u32 stage);
void Unk_602930(void* self, void* drawn);

// 0x7100005f50: a path as a file's name.
Unk_23f4660_Name Unk_5f50(const char* path);

namespace {

// Loads a file of shaders.
inline void Load(Unk_236d2e8& holder, const Unk_23f4660_Name& name, void* heap) {
    reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(holder.field_8) =
        Unk_239a528_LoadNamed<Unk_239b2b0>(Unk_24ba738, 0, name, 0, heap, nullptr);
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0.field_0 || holder.field_90.field_0.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
        Unk_5e26a0(file.m_ptr);
    }
}
inline void SetName(Unk_239bb58* drawn, Unk_5cfaf0_Name name) {
    drawn->field_80 = name;
}
// Gives what's drawn a texture, by its name in the shader.
inline void Bind(Unk_239c568* drawn, Unk_5cfaf0_Name&& name, Unk_6829a0_Return& texture) {
    Unk_60e2c0(drawn, &name, &texture, 4);
}
// Gives what's drawn the image that's mixed in.
inline void SetColor(Unk_23f8680* self, Unk_6829a0_Return&& texture) {
    Bind(self->field_268.m_ptr, "u_ColorBuffer1", texture);
}

}  // namespace

// 0x7100eeb5a0: makes what's drawn and adds it to `pipeline`; `color` is the image that's mixed in,
// if there's one yet.
void Unk_eeb5a0(void* p, void* pipeline, u64 color) {
    Unk_23f8680* self = static_cast<Unk_23f8680*>(p);
    self->field_268 = Unk_239a418_Ref<Unk_239c568>(
        Unk_New().Create<Unk_239c568>(self->field_8, reinterpret_cast<u64>(self->field_8)));
    {
        Unk_236d2e8 shader;
        Load(shader, Unk_5f50("bin/graphics/blend_shader/blend_path.bnsh"), Unk_LoaderAllocator());
        Unk_23f8788 source(reinterpret_cast<u64>(self->field_8), 1);
        Unk_689160(self->field_268.m_ptr, &shader, reinterpret_cast<u64>(&source));
    }
    Unk_239c490_Attribute attributes[2];
    attributes[0].field_0 = 2;
    attributes[1].field_0 = 1;
    self->field_268.m_ptr->field_f8 = 3;
    Unk_SetVertices(*self->field_268.m_ptr, attributes, 2, 4);
    Unk_SetIndices(*self->field_268.m_ptr, 6);
    {
        Unk_5f6f50_Buffer* buffer =
            self->field_268.m_ptr->field_e8.m_ptr->field_98.m_ptr->field_58.get();
        u8* to = static_cast<u8*>(Unk_5f7110_call(buffer));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(-1.0f, -1.0f, 0.0f, 0.0f, 0.0f));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(1.0f, -1.0f, 0.0f, 1.0f, 0.0f));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(-1.0f, 1.0f, 0.0f, 0.0f, 1.0f));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(1.0f, 1.0f, 0.0f, 1.0f, 1.0f));
        Unk_Unmap(buffer);
    }
    {
        Unk_5f6f50_Buffer* buffer = &self->field_268.m_ptr->field_f0.m_ptr->field_58[0];
        u16* to = static_cast<u16*>(Unk_5f7110_call(buffer));
        to[0] = 0;
        to[1] = 1;
        to[2] = 2;
        to[3] = 2;
        to[4] = 1;
        to[5] = 3;
        Unk_5f7120_call(reinterpret_cast<u64>(buffer));
    }
    Unk_239c738_RasterizerInfo info;
    Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&info));
    info.field_4_0 = 0;
    Unk_60e390(self->field_268.m_ptr, &info);
    SetName(self->field_268.m_ptr, self->field_138);
    Unk_602710(pipeline, self);
    Unk_602930(pipeline, self->field_268.m_ptr);
    if (color != 0)
        SetColor(self, Unk_6829a0(color));
}
