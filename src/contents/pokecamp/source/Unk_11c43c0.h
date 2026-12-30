#pragma once
// What the functions that make the camp's games share: the camp with the files it has loaded, the
// app's frame with its two nodes, the node a game hangs on. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>

#include <types.h>

#include "contents/common/framework.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_c6e010_Callable.h"

// A holder of a file: the file and two callables.
class Unk_23c14c0 {
public:
    Unk_23c14c0() = default;
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_23c14c0, 0x110);
class Unk_23c14a0 : public Unk_23c14c0 {
public:
    Unk_23c14a0() {}
    void vf0() override;
    void vf1() override;
};

// A vector of four floats, copied whole (as in src/unsorted/Unk_23c1a68.h).
struct Unk_23c1a68_Vec {
    float32x4_t field_0;
};

// The files the camp has loaded.
struct Unk_11c43c0_Files {
    u8 _0[0x10];
    Unk_23c14a0 field_10[21];
};
struct Unk_11c43c0_Resources : Unk_239a418 {
    u8 _60[0xb0 - 0x60];
    Unk_23c1a68_Vec field_b0;  // where the games are
    u8 _c0[0x188 - 0xc0];
    Unk_239a418_Allocator* field_188;
    Unk_239a418_Ref<Unk_239a418> field_190;
    Unk_239a418_Ref<Unk_239a418> field_198;
    u8 _1a0[0x3f8 - 0x1a0];
    Unk_11c43c0_Files* field_3f8;
    u8 _400[0x418 - 0x400];
    Unk_11c43c0_Files* field_418;
    u8 _420[0x438 - 0x420];
    Unk_11c43c0_Files* field_438;
    u8 _440[0x458 - 0x440];
    Unk_11c43c0_Files* field_458;
    u8 _460[0x498 - 0x460];
    Unk_11c43c0_Files* field_498;
    u8 _4a0[0x4b8 - 0x4a0];
    Unk_11c43c0_Files* field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_11c43c0_Resources, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11c43c0_Resources, field_458, 0x458);

// The camp's players: how many there are is asked for, and there's a number of others.
u32 Unk_117a6c0(void* players);
struct alignas(16) Unk_11c43c0_Players {
    struct Kind {
        u32 field_0;
        bool field_4;
    };

    s32 Unk_Count() const { return Unk_117a6c0(const_cast<Unk_11c43c0_Players*>(this)); }
    s32 Unk_All() const { return Unk_Count() + field_2a0; }

    u8 _0[0x158];
    Kind field_158[4];
    u8 _178[0x2a0 - 0x178];
    s32 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_11c43c0_Players, field_2a0, 0x2a0);
PKMN_SIZE_ASSERT(Unk_11c43c0_Players, 0x2b0);

class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x90 - 0x60];
    Unk_11c43c0_Players field_90;
    u8 _340[0x350 - 0x340];
    Unk_239a418* field_350;  // the camera
    Unk_239a418_Ref<Unk_239a418> field_358;
    Unk_239a418_Ref<Unk_239a418> field_360;
    u8 _368[0x3c0 - 0x368];
    Unk_239a418_Ref<Unk_11c43c0_Resources> field_3c0;
    u8 _3c8[0x3d8 - 0x3c8];
    Unk_239a418_Ref<Unk_239a418> field_3d8;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3c0, 0x3c0);

// The node the game hangs on: the part of it used here.
class Unk_23c1a68 : public Unk_239a418 {
public:
    void Unk_SetPosition(const Unk_23c1a68_Vec& position) {
        field_b0 = position;
        field_c0 = 1;
    }

    u8 _60[0xb0 - 0x60];
    Unk_23c1a68_Vec field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_c0, 0xc0);

// The app's frame, with its two nodes.
struct Unk_11c43c0_Frame : Unk_239a418 {
    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
PKMN_OFFSET_ASSERT(Unk_11c43c0_Frame, field_70, 0x70);
struct Unk_11c43c0_Nodes {
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};

// What a camera's kept with while it's used.
class Unk_11c43c0_CameraRef {
public:
    explicit Unk_11c43c0_CameraRef(Unk_239a418* camera) : m_ptr(camera) {
        if (camera != nullptr)
            Unk_241c218_Ref::Add(camera);
    }
    Unk_11c43c0_CameraRef(const Unk_11c43c0_CameraRef& other)
        : Unk_11c43c0_CameraRef(other.m_ptr) {}
    ~Unk_11c43c0_CameraRef() { Unk_Clear(); }
    Unk_11c43c0_CameraRef() : m_ptr(nullptr) {}
    Unk_11c43c0_CameraRef& operator=(Unk_11c43c0_CameraRef&& other) {
        Unk_239a418* camera = other.m_ptr;
        other.m_ptr = nullptr;
        Unk_Clear();
        m_ptr = camera;
        return *this;
    }
    void Unk_Clear() {
        if (m_ptr != nullptr) {
            Unk_241c218_Ref::Drop(m_ptr);
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};

template <>
Unk_23c1a68* Unk_New::Create<Unk_23c1a68>(Unk_239a418_Allocator*);

// A callable of functions and what they're called with.
template <class T>
inline Unk_c6e010_Callable Unk_11c43c0_Callable(const Unk_c6e010_Callable::Unk_Words& words,
                                                T object) {
    Unk_c6e010_Callable result;
    *reinterpret_cast<T*>(&result.field_20) = object;
    result.field_0 = words;
    return result;
}
inline const Unk_11c43c0_Frame* Unk_11c43c0_FrameOf(const Unk_239a418_Ref<Unk_239a418>& frame) {
    return reinterpret_cast<const Unk_11c43c0_Frame*>(
        Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(frame)));
}
inline Unk_11c43c0_Nodes Unk_11c43c0_NodesOf(const Unk_11c43c0_Frame* frame) {
    const Unk_239a418_Ref<Unk_239a418> first = frame->field_70;
    const Unk_239a418_Ref<Unk_239a418> second = frame->field_78;
    return {first.m_ptr, second.m_ptr};
}
