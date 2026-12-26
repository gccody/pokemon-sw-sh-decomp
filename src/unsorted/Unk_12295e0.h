#pragma once
// A point of the world as a scene's view shows it (0x7101204dd0), and how far from the view's
// middle it is. Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <types.h>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"

// The scene, held while it's used.
struct Unk_12295e0_Scene {
    explicit Unk_12295e0_Scene(Unk_239a418* object) : m_ptr(object) {
        if (m_ptr != nullptr)
            Unk_241c218_Ref::Add(m_ptr);
    }
    ~Unk_12295e0_Scene() {
        if (m_ptr != nullptr) {
            Unk_241c218_Ref::Drop(m_ptr);
            m_ptr = nullptr;
        }
    }

    Unk_239a418* m_ptr;
};

// 0x7101204dd0: a point of the world in the view's space.
float32x4_t Unk_1204dd0(const Unk_12295e0_Scene& scene, const void* point);

// Keeps the largest of the values it's called with, if there was one.
inline void Unk_KeepLargest(bool& found, f32& largest, const f32& value) {
    if (!found) {
        largest = value;
        found = true;
    } else if (value > largest) {
        largest = value;
    }
}
