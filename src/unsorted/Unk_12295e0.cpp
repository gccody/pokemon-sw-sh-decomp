// Scope: common
//
// How far from the middle of the view a point is, as a part of a size's half (0x71012295e0).
// Placeholder names: rename once the class is known.
#include <arm_neon.h>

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

inline void Unk_Measure(bool& found, f32& largest, f32 place, f32 size) {
    const f32 distance = place + -0.5f;
    if (distance != 0.0f)
        Unk_KeepLargest(found, largest, __builtin_fabsf(distance) / (size * 0.5f));
}

// 0x71012295e0
void Unk_12295e0(Unk_239a418* scene,
                 const void* point,
                 bool& found,
                 f32& largest,
                 f32 width,
                 f32 height) {
    float32x4_t place = Unk_1204dd0(Unk_12295e0_Scene(scene), point);
    if (!(place[3] > 0.0f))
        return;
    place = vmulq_n_f32(place, 1.0f / place[3]);
    const f32 x = place[0] * 0.5f + 0.5f;
    const f32 y = 0.5f - place[1] * 0.5f;
    if (height > 0.0f)
        Unk_Measure(found, largest, y, height);
    if (width > 0.0f)
        Unk_Measure(found, largest, x, width);
}
