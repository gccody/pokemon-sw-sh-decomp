// Scope: common
// Makes the camera a model is shown by in a view of its own: a kind of it, put in the given place,
// looking at the middle from ten away (src/unsorted/Unk_14c0760.cpp and
// src/unsorted/unk_e66990/Unk_f06a50.cpp move it). Placeholder names: rename once the classes are
// known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_608660.h"
#include "gflib3/Unk_New.h"
#include "gflib3/Unk_VectorMath.h"

// Four numbers copied as they are, not as a vector.
struct alignas(0x10) Unk_ed1920_Values {
    union {
        float32x4_t v;
        f32 x;
    };
};

// The camera's view.
struct Unk_ed1920_View {
    void Unk_ResetUp() {
        field_d0 = Unk_ed1920_Values{{Unk_Rotate(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, field_110)}};
    }
    // Has its up follow its rotation.
    void Unk_SetFollows() {
        Unk_ResetUp();
        field_138 = (field_138 & ~u64(0xc)) | 4;
    }

    u8 _0[0xd0];
    Unk_ed1920_Values field_d0;  // its up
    Unk_ed1920_Values field_e0;  // what it looks at
    Unk_ed1920_Values field_f0;  // where from
    u8 _100[0x10];
    float32x4_t field_110;  // its rotation
    u8 _120[0x18];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_ed1920_View, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ed1920_View, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ed1920_View, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ed1920_View, field_138, 0x138);

// The camera's interface at +0x1a0.
class Unk_239dac8 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// The camera (vtable 0x710239d668, src/gflib3/Unk_631840.cpp).
class alignas(16) Unk_239d658 : public Unk_239a418 {
public:
    explicit Unk_239d658(Unk_239bfa0_Kind kind);  // 0x7100631840

    void Unk_SetPlace(const Unk_ed1920_Values& value) { field_1a8->field_f0 = value; }
    void Unk_SetTarget(const Unk_ed1920_Values& value) { field_1a8->field_e0 = value; }
    void Unk_Hold() {
        Unk_239a418_Handle* handle = m_handle.m_ptr;
        if (handle->field_58 == nullptr)
            handle->field_58 = handle->field_60->vf0();
        ++handle->field_54;
    }

    u8 _60[0x1a0 - 0x60];
    Unk_239dac8 field_1a0;
    Unk_ed1920_View* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239d658, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239d658, field_1a8, 0x1a8);
PKMN_SIZE_ASSERT(Unk_239d658, 0x1b0);

// A reference to it whose count is kept inline.
class Unk_14c0760_SceneRef {
public:
    explicit Unk_14c0760_SceneRef(Unk_239d658* ptr) : m_ptr(ptr) {
        if (m_ptr != nullptr)
            m_ptr->Unk_Hold();
    }
    Unk_14c0760_SceneRef(Unk_14c0760_SceneRef&& other);
    ~Unk_14c0760_SceneRef();

    Unk_239d658* m_ptr;
};

struct Unk_ea9e40;
void Unk_ea9e40_call(const Unk_ea9e40* object, void* place);  // puts it in a place
inline void Unk_ed1920_Put(Unk_239a418_Ref<Unk_239d658> camera, void* place) {
    Unk_ea9e40_call(reinterpret_cast<const Unk_ea9e40*>(&camera), place);
}

// 0x7100ed1920
Unk_14c0760_SceneRef Unk_ed1920(void* place, void* heap, void* kind) {
    Unk_14c0760_SceneRef camera(Unk_New().Create<Unk_239d658>(
        static_cast<Unk_239a418_Allocator*>(heap), *static_cast<const Unk_239bfa0_Kind*>(kind)));
    Unk_ed1920_Put(reinterpret_cast<const Unk_239a418_Ref<Unk_239d658>&>(camera), place);
    Unk_239d658* object = camera.m_ptr;
    object->field_1a8->field_138 &= ~u64(0x10);
    object->field_1a8->field_138 &= ~u64(2);
    object->field_1a8->field_138 |= 1;
    Unk_239dac8* transform = &object->field_1a0;
    object->field_1a8->Unk_SetFollows();
    object->field_1a8->Unk_ResetUp();
    transform->vf2();
    transform->vf3();
    object->Unk_SetPlace(Unk_ed1920_Values{{float32x4_t{0.0f, 0.0f, 10.0f, 0.0f}}});
    object->Unk_SetTarget(Unk_ed1920_Values{{float32x4_t{0.0f, 0.0f, 0.0f, 0.0f}}});
    return camera;
}
