// Scope: common
//
// A list's rows that go and come: the panes of those that are gone fade, and the one that's put
// in comes from the list's edge. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <algorithm>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/unk_14b14a0/Unk_24454f0.h"

struct Unk_New {
    void* Unk_14f3200(void*, void*, void*, void*, void*, void*);
    void* Unk_14f3380(void*, void*, void*, void*, void*, void*);
    void* Unk_14f3500(void*, void*, void*, void*, void*, void*);
};

class Unk_14efbc0_Pane {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual float32x4_t vf8();  // its place

    u8 _8[0x80];
    u64 field_88;
};

u32 Unk_14f5f10(void* self, u32 minor, u32 major);

class Unk_14efbc0_Layout {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19(const u64* front, const u64* pane);
};

namespace {
// The pane is drawn behind the one in front.
inline void Unk_PutBehind(Unk_2444570_98* layout, const u64* front, u64 pane) {
    reinterpret_cast<Unk_14efbc0_Layout*>(layout)->vf19(front, &pane);
}
// The pane goes from one place to the other.
inline Unk_239a418* Unk_Move(void* allocator,
                             Unk_14efbc0_Pane*& pane,
                             float32x4_t&& from,
                             float32x4_t& to,
                             s32&& frames,
                             s32&& kind) {
    return static_cast<Unk_239a418*>(
        Unk_New().Unk_14f3380(allocator, &pane, &from, &to, &frames, &kind));
}
// The same for a row that takes another's place.
inline Unk_239a418* Unk_Swap(void* allocator,
                             Unk_14efbc0_Pane*& pane,
                             float32x4_t&& from,
                             float32x4_t&& to,
                             s32&& frames,
                             s32&& kind) {
    return static_cast<Unk_239a418*>(
        Unk_New().Unk_14f3200(allocator, &pane, &from, &to, &frames, &kind));
}
// The pane goes from one colour to the other.
inline Unk_239a418* Unk_Fade(void* allocator,
                             u64& pane,
                             float32x4_t&& from,
                             float32x4_t&& to,
                             s32&& frames,
                             s32&& kind) {
    return static_cast<Unk_239a418*>(
        Unk_New().Unk_14f3500(allocator, &pane, &from, &to, &frames, &kind));
}
}  // namespace

// 0x71014efbc0
void Unk_14efbc0(Unk_24454f0_List* self) {
    Unk_14e1a30(self->field_720, false);
    for (u32 row = 0; row < self->field_b0->vf10(); row++) {
        if (!self->field_b0->vf7(row))
            continue;
        Unk_14f76f0* entry = self->Entry(row);
        if (entry == nullptr)
            continue;
        u64 pane = self->Pane(entry->field_0);
        Unk_239a418_Ref<Unk_239a418> step(Unk_Fade(self->field_8, pane,
                                                   float32x4_t{1.0f, 1.0f, 1.0f, 0.0f},
                                                   float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, 10, 2));
        self->field_718->Unk_142a660(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(step), 0x40);
    }
}

// 0x71014f1490
void Unk_14f1490(Unk_24454f0_List* self) {
    Unk_14f76f0* entry = self->Entry(static_cast<u32>(-1));
    Unk_14efbc0_Pane* pane = reinterpret_cast<Unk_14efbc0_Pane*>(self->Pane(entry->field_0));
    u32 row = self->field_7b8;
    float32x4_t from = pane->vf8();
    self->field_7c0 = self->At(row);
    f32 edge = self->field_66c + self->field_6b8->field_8.field_c * 0.5f;
    float32x4_t way = Unk_Normalize(self->field_7c0.m_value - from);
    f32 far = edge / __builtin_fabsf(way[1]);
    float32x4_t to = from + way * far;
    // Unless it's a row that was there: that one only shows.
    const float32x4_t& place = self->field_7c0.m_value;
    if (self->Entry(row) != nullptr)
        std::copy(&place, &place + 1, &to);
    Unk_239a418_Ref<Unk_239a418> step(Unk_Move(self->field_8, pane, pane->vf8(), to, 5, 2));
    self->field_718->Unk_142a660(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(step), 0x40);
}

// 0x71014f0f20
void Unk_14f0f20(Unk_24454f0_List* self) {
    Unk_14f76f0* entry = self->Entry(static_cast<u32>(-1));
    Unk_14efbc0_Pane* picked = reinterpret_cast<Unk_14efbc0_Pane*>(self->Pane(entry->field_0));
    Unk_14f5fb0* lines = self->field_750;
    Unk_14f76f0* other = self->Entry(Unk_14f5f10(lines, lines->field_14, lines->field_10));
    Unk_14efbc0_Pane* pane = reinterpret_cast<Unk_14efbc0_Pane*>(self->Pane(other->field_0));
    Unk_PutBehind(self->field_98.m_ptr, &self->field_648, pane->field_88);
    self->field_7c0 = Unk_24454f0_Vector(pane->vf8());
    {
        Unk_239a418_Ref<Unk_239a418> step(
            Unk_Swap(self->field_8, picked, picked->vf8(), pane->vf8(), 5, 2));
        self->field_718->Unk_142a660(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(step), 0x40);
    }
    u32 row = self->field_7b8;
    float32x4_t from = pane->vf8();
    self->field_7d0 = self->At(row);
    f32 edge = self->field_66c + self->field_6b8->field_8.field_c * 0.5f;
    float32x4_t way = Unk_Normalize(self->field_7d0.m_value - from);
    f32 far = edge / __builtin_fabsf(way[1]);
    float32x4_t to = from + way * far;
    const float32x4_t& place = self->field_7d0.m_value;
    if (self->Entry(row) != nullptr)
        std::copy(&place, &place + 1, &to);
    Unk_239a418_Ref<Unk_239a418> step(Unk_Move(self->field_8, pane, pane->vf8(), to, 5, 2));
    self->field_718->Unk_142a660(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(step), 0x40);
}
