// Scope: common
// A pass that draws a rectangle over the whole of its target with a shader of two cube maps
// (vtable 0x710239e8d0). Placeholder names: rename once the classes are known.
#include <vector>

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239b8d8.h"
#include "gflib3/Unk_239c490.h"
#include "gflib3/Unk_239c738.h"
#include "gflib3/Unk_5cf870.h"
#include "gflib3/Unk_63e320.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_d0c0.h"

// gflib3's class with vtable 0x710239c110 (src/unsorted/Unk_ed9250.cpp).
class Unk_239c100 : public Unk_239b8d8 {
public:
    struct LightEvent {
        ~LightEvent() { Unk_5cf8d0(&field_0); }

        nn::os::LightEventType field_0;
    };

    Unk_239c100(const Unk_5cfaf0_Name& name, u32 arg);
    ~Unk_239c100() override {}
    const Unk_239a418_Type* vf_type() override;
    void vf15() override;
    void vf16() override;
    virtual void vf17();

    std::vector<Unk_239a418_Ref<Unk_239a418>,
                Unk_239a418_StdAllocator<Unk_239a418_Ref<Unk_239a418>>>
        field_210;
    u64 field_230;
    u64 field_238;
    u32 field_240;
    LightEvent field_244;
    u64 field_250;
    u64 field_258;
    Unk_239a418_Ref<Unk_239a418> field_260;
};
PKMN_SIZE_ASSERT(Unk_239c100, 0x268);

// What is drawn: the shaders, the constants, the vertices and the indices.
class Unk_239c568 : public Unk_239bb58 {
public:
    explicit Unk_239c568(u64 heap);
    ~Unk_239c568() override;

    u8 _a0[0x10];
    std::vector<Unk_239a4c0_Ref<Unk_239c738>, Unk_2771620_Allocator<Unk_239a4c0_Ref<Unk_239c738>>>
        field_b0;
    Unk_239a4c0_Ref<Unk_239c658> field_e0;
    Unk_239a4c0_Ref<Unk_239c490> field_e8;
    Unk_239a4c0_Ref<Unk_23a16f8> field_f0;
    u32 field_f8;
    u32 field_fc;
    u32 field_100;
};
PKMN_SIZE_ASSERT(Unk_239c568, 0x108);
PKMN_OFFSET_ASSERT(Unk_239c568, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239c568, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239c568, field_f8, 0xf8);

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

// What makes the constants (vtables 0x710239c7b8 and 0x710239e9e8).
void Unk_612020(void* self, u64 heap, u32 count);
extern void* const Unk_239e9d8[];

void Unk_689160(void* self, void* callbacks, u64 source);
void Unk_602710(void* self, void* pass);
void Unk_6091a0(void* pass, void* drawn);
void Unk_60e390(void* drawn, void* info);
void Unk_1787500(Unk_1787500_Info* info);
void* Unk_5f7110_call(void* self);
void Unk_5f7120_call(u64 self);

struct Unk_645e70_Vertex {
    Unk_645e70_Vertex(f32 x, f32 y, f32 z, f32 u, f32 v)
        : field_0(x), field_4(y), field_8(z), field_c(u), field_10(v) {}

    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
};
inline void Unk_Unmap(Unk_5f6f50_Buffer* buffer) {
    if (buffer != nullptr)
        Unk_5f7120_call(reinterpret_cast<u64>(buffer));
}
template <class T>
inline u8* Unk_Put(u8* to, const s32& stride, const T& item) {
    *reinterpret_cast<T*>(to) = item;
    return to + stride;
}

struct Unk_645e70_Source {
    Unk_645e70_Source(Unk_239a418_Allocator* allocator, u32 count) {
        Unk_612020(this, reinterpret_cast<u64>(allocator), count);
        field_0[0] = reinterpret_cast<u64>(Unk_239e9d8 + 2);
    }
    u64 field_0[4];
};

static inline void Unk_SetVertices(Unk_239c568& drawn,
                                   const Unk_239c490_Attribute* attributes,
                                   s32 count,
                                   u32 vertices) {
    drawn.field_e8 = Unk_239a4c0_Ref<Unk_239c490>(Unk_New().Create<Unk_239c490>(
        drawn.field_8, attributes, count, vertices, true, Unk_Memory()));
}
static inline void Unk_SetIndices(Unk_239c568& drawn, u32 count) {
    drawn.field_f0 = Unk_239a4c0_Ref<Unk_23a16f8>(
        Unk_New().Create<Unk_23a16f8>(drawn.field_8, count, Unk_Memory()));
}

// 0x7100645e70
void Unk_239e8d0::Unk_645e70(void* arg1) {
    field_270 = Unk_239a418_Ref<Unk_239c568>(
        Unk_New().Create<Unk_239c568>(field_8, reinterpret_cast<u64>(field_8)));
    {
        Unk_239a418_Allocator* allocator = field_8;
        Unk_236d2e8 shader;
        Unk_LoadShader(shader, Unk_5be980_Path(Unk_27736f8, "shader/blend_cubemap.bnsh").Name(),
                       Unk_LoaderAllocator(), Unk_Memory());
        Unk_645e70_Source source(allocator, 1);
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
        to = Unk_Put(to, buffer->field_68, Unk_645e70_Vertex(-1.0f, -1.0f, 0.0f, 0.0f, 0.0f));
        to = Unk_Put(to, buffer->field_68, Unk_645e70_Vertex(1.0f, -1.0f, 0.0f, 1.0f, 0.0f));
        to = Unk_Put(to, buffer->field_68, Unk_645e70_Vertex(-1.0f, 1.0f, 0.0f, 0.0f, 1.0f));
        to = Unk_Put(to, buffer->field_68, Unk_645e70_Vertex(1.0f, 1.0f, 0.0f, 1.0f, 1.0f));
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
