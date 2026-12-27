// Scope: common
// The constructor of gflib3's drawer of simple shapes: its shader, its texture, the shapes it has
// from the start and its vertices' attributes. Placeholder names: rename once the classes are
// known.
#include "gflib3/Unk_239e4b0.h"
#include "gflib3/Unk_5b4370.h"
#include "gflib3/Unk_63e320.h"

class Unk_239b5e8;

u32 Unk_63a9a0(Unk_239e4b0* self, const Unk_236d2e8& callbacks, const u32& id);
void Unk_63af60(Unk_640c00_Item* item, Unk_239a418_Allocator* allocator);
u32 Unk_63b0b0(void* self, void* callbacks, void* name);
void Unk_63b210(void* self, void* index, void* texture);
void Unk_641330_call(void* self);
struct Unk_642770_Self;
void Unk_642770(Unk_642770_Self* self);

static inline void Unk_LoadTexture(Unk_236d308& holder, const Unk_23f4660_Name& name, void* heap) {
    reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(holder.field_8) =
        Unk_239a528_LoadNamed<Unk_239b5e8>(Unk_24ba738, 0, name, 0, heap, nullptr);
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0.field_0 || holder.field_90.field_0.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
        Unk_5e26a0(file.m_ptr);
    }
}

inline u32 Unk_AddTexture(Unk_239e4b0* self, Unk_236d308& texture, const Unk_5b4150_Name& name) {
    return Unk_63b0b0(self, &texture, const_cast<Unk_5b4150_Name*>(&name));
}
inline void Unk_SetTexture(Unk_239e4b0* self, const u32& index, const u32& texture) {
    Unk_63b210(self, const_cast<u32*>(&index), const_cast<u32*>(&texture));
}

// NON_MATCHING: one instruction's place. The address of the shaders (field_700) is made where
// it's used in the original (`add x8, x19, #0x700; mov x0, x8`), before the path goes here.
// 0x710063a150
Unk_239e4b0::Unk_239e4b0() : field_8(nullptr), field_18(0), field_878(nullptr) {
    field_10 = Unk_2771620_Top();
    {
        Unk_236d2e8 shader;
        Unk_LoadShader(shader,
                       Unk_5be980_Path(Unk_27736f8, "shader/primitive_renderer_shader.bnsh").Name(),
                       Unk_LoaderAllocator(), Unk_Memory());
        Unk_640c00_Item& next = field_20;
        next.field_5e0 = field_700[Unk_63a9a0(this, shader, 0)].field_0;
        Unk_63af60(&next, field_10);
    }
    {
        Unk_236d308 texture;
        Unk_LoadTexture(
            texture, Unk_5be980_Path(Unk_27736f8, "texture/primitive_renderer_texture.bntx").Name(),
            Unk_LoaderAllocator());
        const u32 index = Unk_AddTexture(this, texture, Unk_5b4150_Name("DummyTex"));
        Unk_SetTexture(this, 0, index);
        Unk_SetTexture(this, 1, index);
        Unk_SetTexture(this, 2, index);
    }
    field_818[0].field_0 = 2;
    field_818[1].field_0 = 3;
    field_818[2].field_0 = 2;
    field_818[3].field_0 = 1;
    field_818[4].field_0 = 1;
    field_818[5].field_0 = 1;
    Unk_642770(reinterpret_cast<Unk_642770_Self*>(this));
    Unk_641330_call(this);
}
