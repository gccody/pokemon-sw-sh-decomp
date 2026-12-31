// Scope: common
// A pass that copies an image over the whole of its target. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239c568.h"

void Unk_602930(void* pipeline, void* drawn);

class Unk_658110_Pass : public Unk_239c100 {
public:
    Unk_239a418_Ref<Unk_239c568> field_268;
    u8 _270[0x214];
    bool field_484;
    bool field_485;
    u32 field_488;
};
PKMN_OFFSET_ASSERT(Unk_658110_Pass, field_484, 0x484);

// Loads a file of shaders.
static inline void Unk_658110_Load(Unk_236d2e8& holder, const Unk_23f4660_Name& name, void* heap) {
    reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(holder.field_8) =
        Unk_239a528_LoadNamed<Unk_239b2b0>(Unk_24ba738, 0, name, 0, heap, nullptr);
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0.field_0 || holder.field_90.field_0.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
        Unk_5e26a0(file.m_ptr);
    }
}

// What makes the constants.
class Unk_239f5c0 : public Unk_239c7a8 {
public:
    Unk_239f5c0(u64 allocator, u32 count) : Unk_239c7a8(allocator, count) {}
    void vf2() override;
};

inline void Unk_SetName(Unk_239bb58* drawn, Unk_5cfaf0_Name name) {
    drawn->field_80 = name;
}

// 0x7100658110: makes the shader and the rectangle, and adds the pass to `pipeline`.
void Unk_658110(void* object, void* pipeline) {
    Unk_658110_Pass* self = static_cast<Unk_658110_Pass*>(object);
    self->field_268 = Unk_239a418_Ref<Unk_239c568>(
        Unk_New().Create<Unk_239c568>(self->field_8, reinterpret_cast<u64>(self->field_8)));
    {
        Unk_236d2e8 shader;
        Unk_658110_Load(shader, Unk_5be980_Path(Unk_27736f8, "shader/copy.bnsh").Name(),
                        Unk_LoaderAllocator());
        Unk_239f5c0 source(reinterpret_cast<u64>(self->field_8), 1);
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
    self->field_488 = self->field_484 | self->field_485 << 1;
    self->field_268.m_ptr->field_fc = self->field_488;
    Unk_SetName(self->field_268.m_ptr, self->field_138);
    Unk_602710(pipeline, self);
    Unk_602930(pipeline, self->field_268.m_ptr);
}
