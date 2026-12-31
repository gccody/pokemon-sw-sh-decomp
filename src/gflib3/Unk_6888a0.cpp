// Scope: common
// What holds a rectangle over the whole of a target, and the shader that it's drawn with (vtable
// 0x71023a1658). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239c568.h"

class Unk_23a1648 : public Unk_239a418 {
public:
    Unk_23a1648(Unk_239a418_Allocator* allocator, void* shader);

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_23a1648() override;
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    Unk_239a418_Ref<Unk_239c568> field_60;
};
PKMN_OFFSET_ASSERT(Unk_23a1648, field_60, 0x60);

void Unk_1787440(Unk_1787440_Info* info);
void Unk_60e340(void* drawn, void* info);

namespace {

// How what's drawn is mixed with what's there.
struct MixInfo {
    MixInfo() : field_4_0(0), field_4_2(0), field_4_3(0) {}

    u8 field_0 = 0;
    u8 field_1 = 0;
    u8 field_2 = 0;
    u8 field_3 = 0;
    u16 field_4_0 : 2;
    u16 field_4_2 : 1;
    u16 field_4_3 : 13;
    u8 _6[0x3a] = {};
};
PKMN_SIZE_ASSERT(MixInfo, 0x40);

}  // namespace

// 0x71006888a0
Unk_23a1648::Unk_23a1648(Unk_239a418_Allocator* allocator, void* shader) {
    field_60 = Unk_239a418_Ref<Unk_239c568>(
        Unk_New().Create<Unk_239c568>(allocator, reinterpret_cast<u64>(allocator)));
    {
        Unk_239c568* drawn = field_60.m_ptr;
        Unk_239c7a8 source(reinterpret_cast<u64>(drawn->field_8), 1);
        Unk_689160(drawn, shader, reinterpret_cast<u64>(&source));
    }
    Unk_239c490_Attribute attributes[2];
    attributes[0].field_0 = 2;
    attributes[1].field_0 = 1;
    field_60.m_ptr->field_f8 = 3;
    Unk_SetVertices(*field_60.m_ptr, attributes, 2, 4);
    Unk_SetIndices(*field_60.m_ptr, 6);
    {
        Unk_5f6f50_Buffer* buffer = field_60.m_ptr->field_e8.m_ptr->field_98.m_ptr->field_58.get();
        u8* to = static_cast<u8*>(Unk_5f7110_call(buffer));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(-1.0f, -1.0f, 0.0f, 0.0f, 0.0f));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(1.0f, -1.0f, 0.0f, 1.0f, 0.0f));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(-1.0f, 1.0f, 0.0f, 0.0f, 1.0f));
        to = Unk_Put(to, buffer->field_68, Unk_239c568_Vertex(1.0f, 1.0f, 0.0f, 1.0f, 1.0f));
        Unk_Unmap(buffer);
    }
    {
        Unk_5f6f50_Buffer* buffer = &field_60.m_ptr->field_f0.m_ptr->field_58[0];
        u16* to = static_cast<u16*>(Unk_5f7110_call(buffer));
        to[0] = 0;
        to[1] = 1;
        to[2] = 2;
        to[3] = 2;
        to[4] = 1;
        to[5] = 3;
        Unk_5f7120_call(reinterpret_cast<u64>(buffer));
    }
    Unk_239c738_RasterizerInfo rasterizer;
    Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&rasterizer));
    rasterizer.field_4_0 = 0;
    Unk_60e390(field_60.m_ptr, &rasterizer);
    MixInfo mix;
    Unk_1787440(reinterpret_cast<Unk_1787440_Info*>(&mix));
    mix.field_2 = 0;
    mix.field_4_2 = 1;
    Unk_60e340(field_60.m_ptr, &mix);
}

// 0x7100688cf0: its key function
Unk_23a1648::~Unk_23a1648() {}
