// Scope: common
// A pass that sets its command buffer up and draws the objects it keeps weak references to, in
// their order. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5efcd0.h"
#include "gflib3/Unk_239bd80.h"

struct Unk_178d730_Address {
    u64 field_0;
    u64 field_8;
};
struct Unk_1789330_Pool;
struct Unk_1788560_View;
struct Unk_5f21c0;

void Unk_5f7100_call(void*, void*);
void Unk_1789380(Unk_1787d90_CommandBuffer*, const Unk_178d730_Address*);
void Unk_1789330(Unk_1787d90_CommandBuffer*, const Unk_1789330_Pool*);
struct Unk_5f7320_Lists;
void Unk_5f7770(Unk_5f7320_Lists*, void*);
void* Unk_5f2190(void*, u32, u32);
void* Unk_5f21c0_call(const Unk_5f21c0*, u32, u32);
void Unk_1788f20(Unk_1787d90_CommandBuffer*, const Unk_1788560_View*, const f32*, const s32*);
void Unk_1789130(Unk_1787d90_CommandBuffer*, const Unk_1788560_View*, f32, s32, s32, const s32*);

struct Unk_5efcd0_Pool {
    u8 _0[0x50];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5efcd0_Pool, field_50, 0x50);
extern Unk_5efcd0_Pool* Unk_24ba110;
extern Unk_5efcd0_Pool* Unk_2773fb8;
extern void* Unk_24ba120;

struct Unk_5efcd0_Depth {
    u8 _0[0x580];
    f32 field_580;
    s32 field_584;
};
PKMN_OFFSET_ASSERT(Unk_5efcd0_Depth, field_580, 0x580);
struct Unk_5efcd0_Target {
    u8 _0[0x98];
    f32 field_98[4];
    Unk_5efcd0_Depth* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_5efcd0_Target, field_a8, 0xa8);
struct Unk_5efcd0_Query {
    u8 _0[0x58];
    u8 field_58[0x18];
};
PKMN_SIZE_ASSERT(Unk_5efcd0_Query, 0x70);

struct Unk_5efcd0_Self {
    u8 _0[0x160];
    Unk_5efcd0_CommandList* field_160;
    Unk_5efcd0_Target* field_168;
    Unk_5efcd0_Weaks field_170;
    u8 _1a0[0x48];
    Unk_5efcd0_Query* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_5efcd0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5efcd0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_5efcd0_Self, field_1e8, 0x1e8);

// Commands of the frame's buffer.
static inline void Unk_AddPool(Unk_5efcd0_CommandList* list, Unk_5efcd0_Pool* pool, s32 frame) {
    Unk_1789330(list->field_58[frame].Unk_Get(),
                reinterpret_cast<const Unk_1789330_Pool*>(pool->field_50));
}
static inline void Unk_ClearColor(Unk_5efcd0_CommandList* list,
                                  void* view,
                                  const f32* color,
                                  s32 frame) {
    Unk_1788f20(list->field_58[frame].Unk_Get(), static_cast<const Unk_1788560_View*>(view), color,
                nullptr);
}
static inline void Unk_ClearDepth(Unk_5efcd0_CommandList* list,
                                  void* view,
                                  f32 depth,
                                  s32 stencil,
                                  s32 frame) {
    Unk_1789130(list->field_58[frame].Unk_Get(), static_cast<const Unk_1788560_View*>(view), depth,
                stencil, 3, nullptr);
}

// Has the time written to the pass's query, `offset` bytes in.
static inline void Unk_WriteTime(Unk_5efcd0_CommandList* list,
                                 Unk_5efcd0_Query* queries,
                                 s32 frame,
                                 u64 offset) {
    Unk_5efcd0_Commands* commands = list->field_58;
    Unk_178d730_Address address = {};
    Unk_5f7100_call(queries[frame].field_58, &address);
    address.field_0 += offset;
    Unk_1789380(commands[frame].Unk_Get(), &address);
    commands[frame].field_168 |= 0x800;
}

// 0x71005efcd0, and 5f0070 5f0c80 5f1000 5f1290 5f15f0 (std::sort)
void Unk_5efcd0(void* a0) {
    Unk_5efcd0_Self* self = static_cast<Unk_5efcd0_Self*>(a0);
    Unk_WriteTime(self->field_160, self->field_1e8, Unk_2777120, 0);
    Unk_AddPool(self->field_160, Unk_24ba110, Unk_2777120);
    Unk_AddPool(self->field_160, Unk_2773fb8, Unk_2777120);
    Unk_5f7770(static_cast<Unk_5f7320_Lists*>(Unk_24ba120), self->field_160);
    void* color = Unk_5f2190(self->field_168, 0, 0);
    void* depth = Unk_5f21c0_call(reinterpret_cast<const Unk_5f21c0*>(self->field_168), 0, 0);
    Unk_ClearColor(self->field_160, color, self->field_168->field_98, Unk_2777120);
    Unk_ClearDepth(self->field_160, depth, self->field_168->field_a8->field_580,
                   self->field_168->field_a8->field_584, Unk_2777120);
    self->field_170.erase(
        std::remove_if(self->field_170.begin(), self->field_170.end(), Unk_5efcd0_IsExpired()),
        self->field_170.end());
    std::sort(self->field_170.begin(), self->field_170.end(),
              [](const Unk_5efcd0_Weak& a, const Unk_5efcd0_Weak& b) {
                  Unk_239bd80* x = Unk_23ed440_As<Unk_239bd80>(a.m_ptr);
                  Unk_239bd80* y = Unk_23ed440_As<Unk_239bd80>(b.m_ptr);
                  return static_cast<s32>(x->field_140) < static_cast<s32>(y->field_140);
              });
    for (const Unk_5efcd0_Weak& weak : self->field_170) {
        Unk_239bd80* object = Unk_23ed440_As<Unk_239bd80>(weak.m_ptr);
        if (object == nullptr || !object->vf11())
            continue;
        Unk_5efcd0_CommandList* list =
            reinterpret_cast<Unk_5efcd0_CommandList*>(object->field_60.m_ptr);
        if (list->field_108 && list->field_109)
            Unk_17892f0(self->field_160->Unk_Current()->Unk_Get(), list->Unk_Current()->Unk_Get());
    }
    Unk_WriteTime(self->field_160, self->field_1e8, Unk_2777120, 0x10);
}
