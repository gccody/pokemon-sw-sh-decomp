#pragma once
// A message window (vtable 0x71023a0f48): the panes its lines are written in, the message and
// how far it has been written. Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_23a0e68.h"
#include "unsorted/Unk_23c9470.h"

void Unk_67e250(void* self);
extern const u16 Unk_1f080c0[] __attribute__((visibility("hidden")));  // an empty string

// A value that moves to another in a number of steps.
template <class T>
struct Unk_23a0f38_Move {
    void Start(const T& from, const T& to, u32 count) {
        m_count = count;
        m_value = from;
        m_to = to;
        m_step = (to - from) / static_cast<f32>(count);
        m_at = 0;
        m_done = false;
    }
    // Makes a step: where it is then.
    const T& Step() {
        if (m_at < m_count && ++m_at < m_count) {
            m_value = m_value + m_step;
            return m_value;
        }
        m_done = true;
        return m_to;
    }

    T m_value;
    T m_to;
    u32 m_count;  // how many steps,
    u32 m_at;     // and how many it has made
    bool m_done;
    T m_step;
};

struct alignas(16) Unk_23a0f38_Vector {
    float32x4_t Get() const { return vld1q_f32(reinterpret_cast<const f32*>(this)); }
    static Unk_23a0f38_Vector Of(float32x4_t value) {
        Unk_23a0f38_Vector to;
        vst1q_f32(reinterpret_cast<f32*>(&to), value);
        return to;
    }

    u64 field_0;
    u64 field_8;
};
inline Unk_23a0f38_Vector operator+(const Unk_23a0f38_Vector& a, const Unk_23a0f38_Vector& b) {
    return Unk_23a0f38_Vector::Of(vaddq_f32(a.Get(), b.Get()));
}
inline Unk_23a0f38_Vector operator-(const Unk_23a0f38_Vector& a, const Unk_23a0f38_Vector& b) {
    return Unk_23a0f38_Vector::Of(vsubq_f32(a.Get(), b.Get()));
}
inline Unk_23a0f38_Vector operator/(const Unk_23a0f38_Vector& a, f32 b) {
    return Unk_23a0f38_Vector::Of(vmulq_n_f32(a.Get(), 1.0f / b));
}

// What a pane of text has.
class Unk_23a0f38_Pane {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(const u16* text, u16 count);
    virtual void vf33();
    virtual void vf34(const u16* text, u16 at, u16 count);

    void SetPosition(const Unk_23a0f38_Vector& to) {
        const float32x4_t position = to.Get();
        vst1_f32(field_30, vget_low_f32(position));
        vst1q_lane_f32(&field_30[2], position, 2);
        field_58 |= 0x10;
    }

    u8 _8[0x28];
    f32 field_30[3];
    u8 _3c[0x1c];
    u8 field_58;
    u8 field_59;
};
PKMN_OFFSET_ASSERT(Unk_23a0f38_Pane, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23a0f38_Pane, field_59, 0x59);

struct Unk_23a0f38_Line {
    Unk_23a0f38_Pane* field_0;
    Unk_23a0f38_Vector field_10;  // the line's place,
    Unk_23a0f38_Vector field_20;  // and where it is
    Unk_23a0f38_Move<f32> field_30;
    Unk_23a0f38_Move<Unk_23a0f38_Vector> field_50;
    u16 field_90;
    u8 field_92;  // which place it takes
};
PKMN_SIZE_ASSERT(Unk_23a0f38_Line, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a0f38_Line, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a0f38_Line, field_90, 0x90);

// A tag in the message: its kind and parameters.
struct Unk_23a0f38_Tag {
    void Set(u16 kind) {
        field_0 = kind;
        field_4 = 0;
        for (u32 i = 0; i < 16; i++)
            field_8[i] = 0;
    }

    u16 field_0 = 0;
    u32 field_4 = 0;
    u16 field_8[16] = {};
};
PKMN_SIZE_ASSERT(Unk_23a0f38_Tag, 0x28);

class alignas(16) Unk_23a0f38 : public Unk_239a4c0 {
public:
    Unk_23a0f38(const Unk_239a418_Ref<Unk_239a418>& layout,
                u8 lines,
                u8 wait,
                void* font,
                u8 speed);
    ~Unk_23a0f38() override;
    virtual void vf5(u64);
    virtual void vf6(u64);
    virtual void vf7(void* name, u32 count);
    virtual void vf8(void* name, u32 count);
    virtual void vf9(const Unk_23a0e68* message);
    virtual void vf10();
    virtual void vf11(const u16* line, Unk_23a0f38_Pane* pane);
    virtual void vf12(const u16* line, Unk_23a0f38_Pane* pane, s32 count);
    virtual bool vf13();
    virtual bool vf14();
    virtual bool vf15(void*, void*);
    virtual void vf16();
    virtual bool vf17(const Unk_23a0f38_Tag* tag);

    // Empties the lines and puts them in their places.
    void Clear() {
        for (u32 i = 0; i < field_98; i++) {
            field_58[i].field_20 = field_58[i].field_10;
            field_58[i].field_92 = i;
            field_58[i].field_0->SetPosition(field_58[i].field_10);
            field_58[i].field_0->vf32(Unk_1f080c0, 0);
            field_58[i].field_0->field_59 = 0xff;
        }
    }
    // Goes on with the first line.
    void First() {
        field_9c = 0;
        field_9f = 0;
        Unk_67e250(this);
        vf16();
    }
    void SetState(s32 state, s32 step) {
        field_a8 = state;
        field_114 = step;
    }

    std::unique_ptr<Unk_23a0f38_Line[], Unk_23c9470_ArrayDeleter> field_58;
    Unk_239a4c0_Ref<Unk_23a0e68> field_78;  // the message
    void* field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;  // the layout
    s32 field_90 = 0;
    u16 field_94 = 6;
    u16 field_96 = 4;
    u8 field_98;      // how many lines the window has
    u8 field_99 = 0;  // how many the message has
    u8 field_9a = 0;
    u8 field_9b = 0;  // which of the message's is written,
    u8 field_9c = 0;  // how many of the window's are,
    u8 field_9d;
    u8 field_9e = 0;
    u8 field_9f = 0;  // and in which it is
    u8 field_a0 = 0;
    u8 field_a1 = 0;
    u8 field_a2 = 0;
    u8 field_a3 = 0;
    u8 field_a4;
    u8 field_a5 = 0;
    u8 field_a6 = 0;
    s32 field_a8 = 0;
    s32 field_ac = 0;  // where it is in the line,
    s32 field_b0 = 0;  // and which line
    s32 field_b4 = 0;
    bool field_b8 = false;  // whether the line has ended
    bool field_b9 = false;  // whether it's a tag
    bool field_ba = false;
    s32 field_bc = 0;
    Unk_23a0f38_Tag field_c0;
    Unk_23a0f38_Tag field_e8;
    bool field_110 = false;
    bool field_111 = false;
    s32 field_114 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_114, 0x114);
