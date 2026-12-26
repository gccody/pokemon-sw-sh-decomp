// Scope: common
// gflib3's drawer of simple shapes: a shape's state set and added, and the shapes drawn.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239bb58.h"
#include "gflib3/Unk_239e4b0.h"
#include "gflib3/Unk_5efcd0.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_1788210_State;
struct Unk_1788310_State;
struct Unk_17883c0_State;
struct Unk_1789530_Slot;
struct Unk_640430;
struct Unk_640440;
struct Unk_60f390_Result;
void Unk_1787f70(Unk_1787d90_CommandBuffer* self);
void Unk_1787fd0(Unk_1787d90_CommandBuffer* self);
void Unk_1788030(Unk_1787d90_CommandBuffer* self, s32 topology, s32 count, s32 offset);
void Unk_17880f0(void* self, u32 topology, u32 indexFormat, void* indices, u32 count, u32 offset);
void Unk_1788210(Unk_1787d90_CommandBuffer* self, const Unk_1788210_State* state);
void Unk_1788310(Unk_1787d90_CommandBuffer* self, const Unk_1788310_State* state);
void Unk_17883c0(Unk_1787d90_CommandBuffer* self, const Unk_17883c0_State* state);
void Unk_1789270(Unk_1787d90_CommandBuffer* self, s32 flags);
void Unk_17893c0(Unk_1787d90_CommandBuffer* self, f32 width);
void Unk_1789590(Unk_1787d90_CommandBuffer* self,
                 s32 index,
                 s32 stage,
                 const Unk_1789530_Slot* texture,
                 const Unk_1789530_Slot* sampler);
void Unk_5f3730(void* self);
void Unk_5f7100_call(void* self, void* out);
void* Unk_5f7110_call(void* self);
void Unk_5f7120_call(u64 self);
void Unk_5f7320(u64 self, u64 constants);
void Unk_5f7540(u64 self, u64 list);
void Unk_5fced0(void* self);
void* Unk_5fd000(u64 self);
void Unk_60d8c0(void* self, void* list);
Unk_60f390_Result* Unk_60f390(void* self, u64 arg1, void* name);
void Unk_60f440(void* self, u64 arg1, void* list);
void Unk_611290(void* self, void* list);

void Unk_63af60(Unk_640c00_Item* item, Unk_239a418_Allocator* allocator);
void Unk_63b210(void* self, void* index, void* id);
void Unk_63ca40(void* self, void* target, u32 mode);
void Unk_63cd70(void* self, void* target);
void Unk_63d2c0(void* self);
void Unk_63d940(void* self, void* list);

extern void* Unk_24ba120;

// What a list whose shapes are drawn later keeps to do it (src/unsorted/leaf/Unk_61fee0.cpp).
struct Unk_640410 {
    Unk_239e4b0* field_0;
    Unk_239bb58* field_8;
};
void Unk_640410_call(const Unk_640410* self) __attribute__((visibility("hidden")));
void Unk_640420_update() __attribute__((visibility("hidden")));
void Unk_640430_set(const Unk_640430* self, Unk_640430* to) __attribute__((visibility("hidden")));
void Unk_640440_set(const Unk_640440* self, Unk_640440* to) __attribute__((visibility("hidden")));
// The same when there are none.
void Unk_6403d0_update() __attribute__((visibility("hidden")));
void Unk_6403e0_update() __attribute__((visibility("hidden")));
void Unk_6403f0_update() __attribute__((visibility("hidden")));
void Unk_640400_update() __attribute__((visibility("hidden")));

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

namespace {

inline void Unk_SetTexture(void* self, const u32& index, const u32& id) {
    Unk_63b210(self, const_cast<u32*>(&index), const_cast<u32*>(&id));
}

inline void Unk_SetShader(Unk_239e4b0* self, const s32& id) {
    self->field_20.field_5e0 = self->field_700[s32(id)].field_0;
}

// A frame's command buffer is picked where each command is recorded.

inline void Unk_SetTexture(s32 frame,
                           Unk_5efcd0_Commands* commands,
                           s32 index,
                           s32 stage,
                           const void* texture,
                           const void* sampler) {
    Unk_1789590(commands[frame].Unk_Get(), index, stage,
                static_cast<const Unk_1789530_Slot*>(texture),
                static_cast<const Unk_1789530_Slot*>(sampler));
}
inline void Unk_SetStateA(const Unk_239e4b0_States* states,
                          s32 index,
                          s32 frame,
                          Unk_5efcd0_Commands* commands) {
    Unk_1788310(commands[frame].Unk_Get(),
                reinterpret_cast<const Unk_1788310_State*>(&states->field_d8[index]));
}
inline void Unk_SetStateB(const Unk_239e4b0_States* states,
                          s32 index,
                          s32 frame,
                          Unk_5efcd0_Commands* commands) {
    Unk_17883c0(commands[frame].Unk_Get(),
                reinterpret_cast<const Unk_17883c0_State*>(&states->field_178[index]));
}
inline void Unk_SetStateC(const Unk_239e4b0_States* states,
                          s32 index,
                          s32 frame,
                          Unk_5efcd0_Commands* commands) {
    Unk_1788210(commands[frame].Unk_Get(),
                reinterpret_cast<const Unk_1788210_State*>(&states->field_1e8[index]));
}
inline void Unk_SetLineWidth(s32 frame, Unk_5efcd0_Commands* commands, f32 width) {
    Unk_17893c0(commands[frame].Unk_Get(), width);
}
inline void Unk_Draw(s32 frame, Unk_5efcd0_Commands* commands, s32 topology, s32 count) {
    Unk_1788030(commands[frame].Unk_Get(), topology, count, 0);
}
inline void Unk_DrawIndexed(s32 frame,
                            Unk_5efcd0_Commands* commands,
                            u32 topology,
                            Unk_239e4b0_Indices* indices) {
    u64 address[2] = {};
    Unk_5f7100_call(indices->field_58, address);
    Unk_17880f0(commands[frame].Unk_Get(), topology, 1, address, indices->field_c4, 0);
}
// The first four kinds of shape, without indices.
const s32 s_topologies[4] = {1, 2, 3, 4};

typedef Unk_239e4b0_Matrix Unk_Matrix;

inline float32x4_t Unk_RowTimes(float32x4_t row, const Unk_Matrix& by) {
    float32x4_t sum = vmulq_laneq_f32(by.field_0[0], row, 0);
    sum = vfmaq_laneq_f32(sum, by.field_0[1], row, 1);
    sum = vfmaq_laneq_f32(sum, by.field_0[2], row, 2);
    return vfmaq_laneq_f32(sum, by.field_0[3], row, 3);
}

inline bool Unk_IsUsed(const Unk_63f450_Item& item) {
    return item.field_8.m_ptr != nullptr;
}
inline bool Unk_IsUsed(const Unk_611bd0_Record& record) {
    return record.Unk_Get().field_40.field_8.m_ptr != nullptr ||
           record.Unk_Get().field_150[0].m_ptr != nullptr;
}
inline bool Unk_IsUsed(const Unk_6408c0_Item& item) {
    return item.field_0.field_8.m_ptr != nullptr;
}

// Drops the unused items at a list's end, and gives back its memory if it's twice what it needs.
template <class T>
inline u32 Unk_CountUsed(const Unk_239e4b0_List<T>& list) {
    u32 count = list.size();
    if (count != 0) {
        do {
            if (Unk_IsUsed(list[count - 1]))
                return count;
        } while (--count != 0);
    }
    return 0;
}
template <class T>
inline void Unk_Fit(Unk_239e4b0_List<T>& list) {
    list.resize(Unk_CountUsed(list));
    if (list.capacity() >= list.size() * 2)
        list.shrink_to_fit();
}

inline Unk_Matrix Unk_Times(Unk_Matrix a, Unk_Matrix by) {
    Unk_Matrix product;
    for (s32 i = 0; i < 4; ++i)
        product.field_0[i] = Unk_RowTimes(a.field_0[i], by);
    return product;
}

inline Unk_Matrix Unk_Scaling(float32x4_t scale) {
    const uint32x4_t x = {~0u, 0u, 0u, 0u};
    const uint32x4_t y = {0u, ~0u, 0u, 0u};
    const uint32x4_t z = {0u, 0u, ~0u, 0u};
    const uint32x4_t bits = vreinterpretq_u32_f32(scale);
    Unk_Matrix matrix;
    matrix.field_0[0] = vreinterpretq_f32_u32(vandq_u32(bits, x));
    matrix.field_0[1] = vreinterpretq_f32_u32(vandq_u32(bits, y));
    matrix.field_0[2] = vreinterpretq_f32_u32(vandq_u32(bits, z));
    matrix.field_0[3] = float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
    return matrix;
}

inline Unk_Matrix Unk_Translation(float32x4_t by) {
    Unk_Matrix matrix;
    matrix.field_0[0] = float32x4_t{1.0f, 0.0f, 0.0f, 0.0f};
    matrix.field_0[1] = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
    matrix.field_0[2] = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f};
    matrix.field_0[3] = vsetq_lane_f32(1.0f, by, 3);
    return matrix;
}

// Records a list's commands: now, or later.
struct Unk_DrawNothing {
    void operator()() const {}
    void Unk_Keep(Unk_5efcd0_Callable& callable) const {
        callable.field_0 = reinterpret_cast<void (*)(void*)>(&Unk_6403d0_update);
        callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_6403e0_update);
        callable.field_10 = reinterpret_cast<void (*)(const void*, void*)>(&Unk_6403f0_update);
        callable.field_18 = reinterpret_cast<void (*)(const void*, void*)>(&Unk_640400_update);
    }
};
struct Unk_DrawShapes {
    void operator()() const { Unk_63d940(field_0.field_0, field_0.field_8->field_60.m_ptr); }
    void Unk_Keep(Unk_5efcd0_Callable& callable) const {
        ::new (static_cast<void*>(callable.field_20)) Unk_640410(field_0);
        callable.field_0 = reinterpret_cast<void (*)(void*)>(&Unk_640410_call);
        callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_640420_update);
        callable.field_10 = reinterpret_cast<void (*)(const void*, void*)>(&Unk_640430_set);
        callable.field_18 = reinterpret_cast<void (*)(const void*, void*)>(&Unk_640440_set);
    }

    Unk_640410 field_0;
};

inline void Unk_Begin(Unk_5efcd0_Commands* commands) {
    Unk_1787f70(commands->Unk_Get());
}
inline void Unk_End(Unk_5efcd0_Commands* commands) {
    if (commands->field_168 != 0) {
        Unk_1789270(commands->Unk_Get(), commands->field_168);
        commands->field_168 = 0;
    }
    Unk_1787fd0(commands->Unk_Get());
}

template <class F>
inline void Unk_Record(Unk_5efcd0_CommandList* list, const F& draw) {
    if (list->field_100 == 0) {
        Unk_5efcd0_Commands* commands = list->Unk_Current();
        Unk_Begin(commands);
        draw();
        Unk_End(commands);
    } else {
        list->field_104 = Unk_2777120;
        list->field_80.Unk_Reset();
        draw.Unk_Keep(list->field_80);
        Unk_5efcd0_Commands* commands = &list->field_58[list->field_104];
        Unk_Begin(commands);
        list->field_80.field_0(list->field_80.field_20);
        Unk_End(commands);
        Unk_5f7540(reinterpret_cast<u64>(Unk_24ba120), reinterpret_cast<u64>(list));
    }
    list->field_109 = true;
}

inline void Unk_SetKind(Unk_5efcd0_CommandList* list, u32 kind) {
    list->field_100 = kind;
}

inline Unk_5efcd0_CommandList* Unk_ListOf(Unk_239bb58* target) {
    return reinterpret_cast<Unk_5efcd0_CommandList*>(target->field_60.m_ptr);
}

inline float32x4_t Unk_And(float32x4_t a, uint32x4_t bits) {
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(a), bits));
}
inline void Unk_SetRows(float32x4_t* to, Unk_Matrix m) {
    const uint32x4_t xyz = {~0u, ~0u, ~0u, 0u};
    for (s32 i = 0; i < 3; ++i)
        to[i] = Unk_And(m.field_0[i], xyz);
}
inline Unk_Matrix Unk_TimesBy(const Unk_Matrix& by, Unk_Matrix a) {
    Unk_Matrix product;
    for (s32 i = 0; i < 4; ++i)
        product.field_0[i] = Unk_RowTimes(a.field_0[i], by);
    return product;
}
// What the shaders' constants are filled with.
struct Unk_VertexConstants {
    Unk_Matrix field_0;
    float32x4_t field_40[3];
};
struct Unk_Color {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
inline Unk_Color Unk_ToColor(u32 color) {
    const s32 r = color & 0xff;
    const s32 g = (color >> 8) & 0xff;
    const s32 b = (color >> 16) & 0xff;
    const s32 a = color >> 24;
    return {r / 255.0f, g / 255.0f, b / 255.0f, a / 255.0f};
}
struct Unk_PixelConstants {
    Unk_Color field_0[2];
};
struct Unk_Camera {
    u8 _0[0x60];
    Unk_Matrix field_60;
    u8 _a0[0x40];
    Unk_Matrix field_e0;
};

// This frame's block of a shader's constants, open while this lives.
template <class T>
struct Unk_OpenConstants {
    Unk_OpenConstants(void* shader, Unk_5cfaf0_Name&& name) {
        Unk_60f390_Result* constants = Unk_60f390(shader, 0, &name);
        if (constants != nullptr) {
            const s32 frame = Unk_2777120;
            constants->field_138 = frame;
            Unk_5f7320(reinterpret_cast<u64>(Unk_24ba120), reinterpret_cast<u64>(constants));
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

inline void Unk_Keep(Unk_239e4b0* self, Unk_640c00_Item& item) {
    if (self->field_18 != 1)
        self->field_758.push_back(reinterpret_cast<Unk_239a418_Ref2<Unk_641110>&>(item.field_5e8));
}
}  // namespace

// 0x710063c1c0
void Unk_63c1c0(void* a0) {
    Unk_239e4b0* self = static_cast<Unk_239e4b0*>(a0);
    self->field_20.Unk_SetSize(1280, 720);
    self->field_20.field_620 = Unk_ConstantAs<Unk_239e4b0_Matrix>(Unk_1f07b90);
    self->field_20.Unk_SetColors(0xffffffff, 0);
    self->field_20.Unk_SetStates(0, 0, 1);
    self->field_20.field_6a8 = 1.0f;
    Unk_SetTexture(self, 0, 0);
    Unk_SetTexture(self, 1, 0);
    Unk_SetTexture(self, 2, 0);
    Unk_SetShader(self, 0);
}

// 0x710063d1b0
void Unk_63d1b0(void* a0, const u32* index) {
    Unk_239e4b0* self = static_cast<Unk_239e4b0*>(a0);
    self->Unk_SetShape(*index);
    self->field_20.field_660 = Unk_ConstantAs<Unk_239e4b0_Matrix>(Unk_1f07b90);
    Unk_63d2c0(self);
}

// 0x710063d2c0
void Unk_63d2c0(void* a0) {
    Unk_239e4b0* self = static_cast<Unk_239e4b0*>(a0);
    if (self->field_8 != nullptr && !self->field_8->vf11() && self->field_18 == 0)
        return;
    self->field_6d0.push_back(self->field_20);
    if (self->field_758.size() == 0) {
        Unk_63af60(&self->field_20, self->field_10);
    } else {
        self->field_20.field_5e8 =
            reinterpret_cast<Unk_239a418_Ref2<Unk_239a418>&>(self->field_758.back());
        self->field_758.pop_back();
    }
}

// 0x710063d4d0
// NON_MATCHING: the same instructions, but two of the vectors have each other's registers.
void Unk_63d4d0(void* a0, void* x, void* y, void* width, void* height) {
    Unk_239e4b0* self = static_cast<Unk_239e4b0*>(a0);
    const f32 screenWidth = self->field_20.field_614;
    const f32 screenHeight = self->field_20.field_616;
    const f32 w = *static_cast<f32*>(width) / screenWidth;
    const f32 h = *static_cast<f32*>(height) / screenHeight;
    const f32 left = *static_cast<f32*>(x) * 2.0f / screenWidth + -1.0f;
    const f32 top = *static_cast<f32*>(y) * -2.0f / screenHeight + 1.0f;
    const f32 cx = w + left;
    const f32 cy = top - h;
    self->field_20.field_660 = Unk_Times(Unk_Scaling(float32x4_t{w, h, 0.0f, 0.0f}),
                                         Unk_Translation(float32x4_t{cx, cy, 0.0f, 0.0f}));
    self->Unk_SetShape(self->field_898);
    Unk_63d2c0(self);
}

// 0x710063d940
void Unk_63d940(void* a0, void* a1) {
    Unk_239e4b0* self = static_cast<Unk_239e4b0*>(a0);
    Unk_5efcd0_CommandList* list = static_cast<Unk_5efcd0_CommandList*>(a1);
    for (Unk_640c00_Item& item : self->field_6d0) {
        Unk_SetLineWidth(Unk_2777120, list->field_58, item.field_6a8);
        Unk_611290(item.field_5e0.m_ptr, list);
        Unk_60f440(item.field_5e8.m_ptr, 0, list);
        Unk_SetStateC(self->field_878, item.field_610, Unk_2777120, list->field_58);
        Unk_SetStateB(self->field_878, item.field_60c, Unk_2777120, list->field_58);
        Unk_SetStateA(self->field_878, item.field_608, Unk_2777120, list->field_58);
        for (Unk_611bd0_Record& record : item.field_0) {
            Unk_611bd0_Fields& texture = record.Unk_Get();
            Unk_5fced0(&texture);
            Unk_SetTexture(Unk_2777120, list->field_58, texture.field_1dc, texture.field_1d8,
                           Unk_5fd000(reinterpret_cast<u64>(&texture)),
                           reinterpret_cast<const u8*>(texture.field_168.m_ptr) + 0xd0);
        }
        Unk_60d8c0(item.field_5f8.m_ptr, list);
        const u32 kind = item.field_5f0 % 6;
        if (kind == 4) {
            Unk_239e4b0_Indices* indices =
                reinterpret_cast<Unk_239e4b0_Indices*>(item.field_600.m_ptr);
            Unk_DrawIndexed(Unk_2777120, list->field_58, 3, indices);
        } else if (kind <= 3) {
            const s32 topology = s_topologies[kind];
            const s32 count = reinterpret_cast<Unk_239e4b0_Vertices*>(item.field_5f8.m_ptr)
                                  ->field_98->field_58->field_6c;
            Unk_Draw(Unk_2777120, list->field_58, topology, count);
        }
    }
}

// 0x710063c770
void Unk_63c770(u64 a0) {
    Unk_239e4b0* self = reinterpret_cast<Unk_239e4b0*>(a0);
    Unk_63ca40(self, self->field_8, self->field_18);
    Unk_Fit(self->field_788);
    Unk_Fit(self->field_7b8);
    Unk_Fit(self->field_7e8);
}

// 0x710063ca40
void Unk_63ca40(void* a0, void* a1, u32 mode) {
    Unk_239e4b0* self = static_cast<Unk_239e4b0*>(a0);
    Unk_239bb58* target = static_cast<Unk_239bb58*>(a1);
    self->field_18 = mode;
    Unk_63cd70(self, target);
    if (mode == 1)
        return;
    Unk_SetKind(Unk_ListOf(target), mode != 0);
    Unk_5f3730(Unk_ListOf(target));
    if (self->field_6d0.empty())
        Unk_Record(Unk_ListOf(target), Unk_DrawNothing());
    else
        Unk_Record(Unk_ListOf(target), Unk_DrawShapes{{self, target}});
    if (mode == 2)
        self->field_18 = 1;
    else if (mode == 0)
        self->field_6d0.clear();
}

// 0x710063cd70
void Unk_63cd70(void* a0, void* a1) {
    Unk_239e4b0* self = static_cast<Unk_239e4b0*>(a0);
    Unk_239bb58* target = static_cast<Unk_239bb58*>(a1);
    for (Unk_640c00_Item& item : self->field_6d0) {
        Unk_OpenConstants<Unk_VertexConstants> vertex(
            item.field_5e8.m_ptr, Unk_5cfad0_Literal("PrimitiveRendererConstantVS").Unk_5cfad0());
        if (vertex.field_8 != nullptr) {
            const Unk_Matrix world = item.field_660;
            Unk_Matrix projection;
            if (item.field_5f0 <= 4) {
                const Unk_Camera* camera = reinterpret_cast<Unk_Camera*>(target->field_68.m_ptr);
                projection = Unk_TimesBy(camera->field_e0, item.field_620);
            } else {
                projection = item.field_620;
            }
            vertex.field_8->field_0 = Unk_Times(world, projection);
            Unk_SetRows(vertex.field_8->field_40,
                        reinterpret_cast<Unk_Camera*>(target->field_68.m_ptr)->field_60);
        }
        Unk_OpenConstants<Unk_PixelConstants> pixel(
            item.field_5e8.m_ptr, Unk_5cfad0_Literal("PrimitiveRendererConstantPS").Unk_5cfad0());
        if (pixel.field_8 != nullptr) {
            pixel.field_8->field_0[0] = Unk_ToColor(item.field_6a0);
            pixel.field_8->field_0[1] = Unk_ToColor(item.field_6a4);
        }
        Unk_Keep(self, item);
    }
}

// 0x710063ef80
template void
std::vector<Unk_63f450_Item, Unk_2771620_Allocator<Unk_63f450_Item>>::__push_back_slow_path(
    const Unk_63f450_Item&);

// 0x710063f250
template void std::vector<Unk_63f450_Item, Unk_2771620_Allocator<Unk_63f450_Item>>::shrink_to_fit();

// 0x710063f760
template void
std::vector<Unk_611bd0_Record, Unk_2771620_Allocator<Unk_611bd0_Record>>::shrink_to_fit();

// 0x710063f900
template void std::vector<Unk_611bd0_Record, Unk_2771620_Allocator<Unk_611bd0_Record>>::__append(
    size_t);

// 0x710063fba0
template void std::vector<Unk_6408c0_Item, Unk_2771620_Allocator<Unk_6408c0_Item>>::resize(size_t);

// 0x710063fd00
template void std::vector<Unk_6408c0_Item, Unk_2771620_Allocator<Unk_6408c0_Item>>::shrink_to_fit();
