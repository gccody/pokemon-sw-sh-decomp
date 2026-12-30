#pragma once
// Scope: common
// What gflib3's passes that draw over the whole of their target share: the class they're on (vtable
// 0x710239c110), what they draw (vtable 0x710239c568), and its rectangle. Placeholder names: rename
// once the classes are known.
#include <vector>

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239b8d8.h"
#include "gflib3/Unk_239c490.h"
#include "gflib3/Unk_239c738.h"
#include "gflib3/Unk_5cf870.h"
#include "gflib3/Unk_63e320.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_239cc00.h"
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

void Unk_689160(void* self, void* callbacks, u64 source);
void Unk_602710(void* self, void* pass);
void Unk_6091a0(void* pass, void* drawn);
void Unk_60e390(void* drawn, void* info);
void Unk_1787500(Unk_1787500_Info* info);
void* Unk_5f7110_call(void* self);
void Unk_5f7120_call(u64 self);

struct Unk_239c568_Vertex {
    Unk_239c568_Vertex(f32 x, f32 y, f32 z, f32 u, f32 v)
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
