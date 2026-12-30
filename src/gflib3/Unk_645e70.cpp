// Scope: common
// A pass that draws a rectangle over the whole of its target with a shader of two cube maps
// (vtable 0x710239e8d0). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239c568.h"

struct Unk_239e8d0_Kind {
    alignas(8) u32 field_0;
};
struct Unk_239e8d0_Matrix {
    f32 field_0[16];
};

class Unk_239e8d0 : public Unk_239c100 {
public:
    explicit Unk_239e8d0(const Unk_239e8d0_Kind& kind);
    ~Unk_239e8d0() override;
    const Unk_239a418_Type* vf_type() override;
    void vf15() override;

    void Unk_645e70(void* arg1);

    u32 field_268;  // how many levels
    Unk_239a418_Ref<Unk_239c568> field_270;
    Unk_239a4c0_Ref<Unk_239c658> field_278;
    u32 field_280;
    alignas(16) Unk_239e8d0_Matrix field_290;
};
PKMN_SIZE_ASSERT(Unk_239e8d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_239e8d0, field_290, 0x290);

extern const Unk_5cfad0_Literal Unk_239e730;

// 0x7100645a00
Unk_239e8d0::Unk_239e8d0(const Unk_239e8d0_Kind& kind)
    : Unk_239c100(Unk_239e730.Unk_5cfad0(), 2),
      field_268(kind.field_0),
      field_280(0),
      field_290(Unk_ConstantAs<Unk_239e8d0_Matrix>(Unk_1f07b90)) {
    field_1a8 = 0x7fffffff;
    field_130 = Unk_239a418_Ref<Unk_239a418>();
}

// What makes the constants.
class Unk_239e9d8 : public Unk_239c7a8 {
public:
    Unk_239e9d8(u64 allocator, u32 count) : Unk_239c7a8(allocator, count) {}
    void vf2() override;
};

// 0x7100645e70
void Unk_239e8d0::Unk_645e70(void* arg1) {
    field_270 = Unk_239a418_Ref<Unk_239c568>(
        Unk_New().Create<Unk_239c568>(field_8, reinterpret_cast<u64>(field_8)));
    {
        Unk_239a418_Allocator* allocator = field_8;
        Unk_236d2e8 shader;
        Unk_LoadShader(shader, Unk_5be980_Path(Unk_27736f8, "shader/blend_cubemap.bnsh").Name(),
                       Unk_LoaderAllocator(), Unk_Memory());
        Unk_239e9d8 source(reinterpret_cast<u64>(allocator), 1);
        Unk_689160(field_270.m_ptr, &shader, reinterpret_cast<u64>(&source));
        const u32 count = field_268 * 6;
        field_278 = Unk_239a4c0_Ref<Unk_239c658>(Unk_New().Create<Unk_239c658>(field_8, count));
        for (u32 i = 0; i < count; ++i)
            field_278.Get()->Unk_60eda0(i, field_270.m_ptr->field_b0[0]);
        field_278.Get()->Unk_60f110(reinterpret_cast<Unk_60f110_Source*>(&source));
    }
    Unk_239c490_Attribute attributes[2];
    attributes[0].field_0 = 2;
    attributes[1].field_0 = 1;
    field_270.m_ptr->field_f8 = 3;
    Unk_SetVertices(*field_270.m_ptr, attributes, 2, 4);
    Unk_SetIndices(*field_270.m_ptr, 6);
    {
        Unk_5f6f50_Buffer* buffer = field_270.m_ptr->field_e8.m_ptr->field_98.m_ptr->field_58.get();
        u8* to = static_cast<u8*>(Unk_5f7110_call(buffer));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(-1.0f, -1.0f, 0.0f, 0.0f, 0.0f));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(1.0f, -1.0f, 0.0f, 1.0f, 0.0f));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(-1.0f, 1.0f, 0.0f, 0.0f, 1.0f));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(1.0f, 1.0f, 0.0f, 1.0f, 1.0f));
        Unk_Unmap(buffer);
    }
    {
        Unk_5f6f50_Buffer* buffer = &field_270.m_ptr->field_f0.m_ptr->field_58[0];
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
    Unk_60e390(field_270.m_ptr, &info);
    Unk_602710(arg1, this);
    Unk_6091a0(this, field_270.m_ptr);
}
