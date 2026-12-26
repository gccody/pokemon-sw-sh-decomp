#pragma once
// The object that does a UI node's work (Unk_2444570's +0x98), as the nodes that place, show and
// animate panes by their names call it. Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include "unsorted/unk_14b14a0/Unk_2444570.h"

class Unk_2444570_Layout {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(const u64& pane, const float32x4_t& place);
    virtual float32x4_t vf6(const u64& pane);  // its place
    virtual void vf7(const u64& pane, const float32x4_t& scale);
    virtual void vf8(const u64& pane, const float32x4_t& size);
    virtual float32x4_t vf9(const u64& pane);  // its size
    virtual void vf10(const u64& pane, bool shown);
    virtual bool vf11(const u64& pane);  // whether it's shown
    virtual void vf12(const u64& animation);
    virtual void vf13();
    virtual bool vf14(const u64& animation);  // whether it's over
    virtual void vf15();
    virtual void vf16(const u64& animation, f32 frame);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19(const u64& front, const u64& pane);
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(const u64& pane, void* text);
    virtual s32 vf23(const u64& pane, void* text);  // how wide the text is
    virtual void vf24();
    virtual void vf25(const u64& pane, const u32& colour);
    virtual void vf26(const u64& pane, const u64& child);
    virtual void vf27(const u64& pane, const char* icon);
};

inline Unk_2444570_Layout* Unk_LayoutOf(const Unk_2444570* node) {
    return reinterpret_cast<Unk_2444570_Layout*>(node->field_98.m_ptr);
}

// Whether a name is one: neither null nor the empty string's hash.
inline bool Unk_IsName(const u64& name) {
    return name != 0xcbf29ce484222645 && name != 0;
}
