#pragma once
// A gflib3 object (vtable 0x710239f020) that plays two motions of a model and
// a list of further ones, each with a weight that a callable eases over time
// (src/unsorted/Unk_64e0a0.cpp). Placeholder names: rename once the classes
// are known.
#include <types.h>

#include <array>
#include <memory>
#include <utility>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5db1b0.h"
#include "gflib3/Unk_5e2bc0.h"
#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

// A loaded file: its FlatBuffers root is at +0x190.
class Unk_64e0a0_File : public Unk_239a418 {
public:
    u8 _60[0x130];
    const u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_64e0a0_File, field_190, 0x190);

// What holds a motion's data by itself: the root is at +0x58.
class Unk_64e3c0_Data : public Unk_239a418_Base, public Unk_239a458, public Unk_239a498 {
public:
    const u32* field_58;
};
PKMN_OFFSET_ASSERT(Unk_64e3c0_Data, field_58, 0x58);

inline const void* Unk_Root(const u32* data) {
    return reinterpret_cast<const u8*>(data) + *data;
}
inline const void* Unk_Root(const Unk_239a418* file) {
    return Unk_Root(static_cast<const Unk_64e0a0_File*>(file)->field_190);
}

template <class T>
inline void Unk_Share(T*& slot, T* object) {
    if (object)
        static_cast<Unk_239a458*>(object)->vf4();
    T* old = slot;
    slot = object;
    if (old)
        static_cast<Unk_239a458*>(old)->vf5();
}

template <class T>
inline void Unk_Drop(Unk_239a418_Ref2<T>& ref) {
    if (ref.m_ptr) {
        static_cast<Unk_239a458*>(ref.m_ptr)->vf5();
        ref.m_ptr = nullptr;
    }
}

// A callable: what runs it, disposes of it, copies it and moves it, and its
// storage.
class Unk_64ee60_Callable {
public:
    struct Unk_Functions {
        Unk_Functions()
            : field_0(nullptr), field_8(nullptr), field_10(nullptr), field_18(nullptr) {}

        void (*field_0)(void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(void*, void*);
    };

    Unk_64ee60_Callable() {}
    Unk_64ee60_Callable(const Unk_64ee60_Callable& other) {
        if (other.field_0.field_10 != nullptr) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    ~Unk_64ee60_Callable() { Unk_Dispose(); }
    Unk_64ee60_Callable& operator=(const Unk_64ee60_Callable& other) {
        Unk_Dispose();
        if (other.field_0.field_10 != nullptr) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }
    Unk_64ee60_Callable& operator=(Unk_64ee60_Callable&& other) {
        Unk_Dispose();
        if (other.field_0.field_18 != nullptr) {
            other.field_0.field_18(other.field_20, field_20);
            field_0 = other.field_0;
            other.Unk_Dispose();
        }
        return *this;
    }

    void Unk_Dispose() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Unk_Functions();
            dispose(field_20);
        }
    }
    f32 Unk_Call(f32 value) const {
        return reinterpret_cast<f32 (*)(const void*, const f32&)>(field_0.field_0)(field_20, value);
    }

    Unk_Functions field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_64ee60_Callable, 0x80);

// vtable 0x710236d3d8.
class Unk_236d3d8 {
public:
    Unk_236d3d8(const Unk_236d3d8& other)
        : field_8(other.field_8), field_10(other.field_10), field_90(other.field_90) {}
    Unk_236d3d8() {}
    Unk_236d3d8& operator=(const Unk_236d3d8& other) {
        Unk_Share(field_8.m_ptr, other.field_8.m_ptr);
        field_10 = other.field_10;
        field_90 = other.field_90;
        return *this;
    }
    Unk_236d3d8& operator=(Unk_236d3d8&& other) = default;
    ~Unk_236d3d8() { Unk_Detach(); }
    virtual void vf0();
    virtual void vf1();

    // Lets go of the object.
    void Unk_Detach() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_64ee60_Callable field_10;
    Unk_64ee60_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d3d8, 0x110);

// vtable 0x710239f128.
class Unk_239f128 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};

// A motion: its FlatBuffers root, an object that holds it, and what else keeps
// the file, with its weight.
struct Unk_64ee60_Motion {
    Unk_64ee60_Motion() : field_0(nullptr), field_120(1.0f) {}

    const void* field_0;
    Unk_239a418_Ref2<Unk_64e3c0_Data> field_8;
    Unk_239f128 field_10;
    f32 field_120;
};
PKMN_SIZE_ASSERT(Unk_64ee60_Motion, 0x130);

// A value on its way from one to another: from +0x80 by +0x84, +0x88 of the
// +0x8c seconds gone, eased by the callable.
struct Unk_64ee60_Tween {
    Unk_64ee60_Tween()
        : field_80(0.0f), field_84(0.0f), field_88(0.0f), field_8c(0.0f), field_90(false) {}

    void Unk_Start(f32 from, f32 to, f32 duration, const Unk_64ee60_Callable& ease) {
        field_80 = from;
        field_84 = to - from;
        field_88 = 0.0f;
        field_8c = duration;
        field_0 = ease;
        field_90 = true;
    }
    f32 Unk_Step(f32 time) {
        f32 value = field_80 + field_84 * field_0.Unk_Call(field_88 / field_8c);
        field_88 += time;
        if (field_88 > field_8c) {
            value = field_80 + field_84;
            field_90 = false;
        }
        return value;
    }

    Unk_64ee60_Callable field_0;
    f32 field_80;
    f32 field_84;
    f32 field_88;
    f32 field_8c;
    bool field_90;
};
PKMN_SIZE_ASSERT(Unk_64ee60_Tween, 0xa0);

struct Unk_64ee60_Item {
    Unk_64ee60_Motion field_0;
    Unk_64ee60_Tween field_130;
};
PKMN_SIZE_ASSERT(Unk_64ee60_Item, 0x1d0);

struct Unk_64e0a0_Model {
    struct Unk_108 {
        u8 _0[0x60];
        u8 field_60[1];
    };

    u8 _0[0x108];
    Unk_108* field_108;
    u8 _110[0x3b8];
    bool field_4c8 : 1;
};
struct Unk_64e0a0_Player {
    u8 _0[0x10];
};
// What plays them: 0x7100650240 blends two motions, 0x7100650250 adds one, the
// others play one alone (weights 0 and 1) and stop it. All of them go on to
// 0x710064fe20.
void Unk_64fe10(Unk_64e0a0_Player* player, Unk_64e0a0_Model* model, const void* root);
void Unk_64fe20(Unk_64e0a0_Player* player,
                Unk_64e0a0_Model* model,
                const void* root,
                const void* other,
                bool arg4,
                f32 weight);
void Unk_650240_call(Unk_64e0a0_Player* player,
                     Unk_64e0a0_Model* model,
                     const void* root,
                     const void* other,
                     f32 weight);
void Unk_650250_call(Unk_64e0a0_Player* player,
                     Unk_64e0a0_Model* model,
                     const void* root,
                     f32 weight);
void Unk_650260(Unk_64e0a0_Player* player, Unk_64e0a0_Model* model, const void* root);
void Unk_650800_call(Unk_64e0a0_Player* player,
                     Unk_64e0a0_Model* model,
                     const void* root,
                     Unk_239a418_Allocator* allocator);

class Unk_239f010 : public Unk_2399bf0 {
public:
    Unk_239f010(Unk_64e0a0_Model* model, const Unk_239f128& motion);
    ~Unk_239f010() override;
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    void vf13(const Unk_23c1b18_Arg13* arg) override;

    void Unk_64e1f0(const Unk_239f128& motion, s32 index);
    void Unk_64e3c0(const Unk_239a418_Ref2<Unk_64e3c0_Data>& data, s32 index);
    void Unk_64ebb0(u64 index, f32 from, f32 to, f32 duration, const Unk_64ee60_Callable& ease);
    u64 Unk_64e510(const Unk_239f128& motion, f32 value);
    void Unk_64e980(u64 index);

    void Unk_Stop() {
        if (const void* root = field_90[0].field_0) {
            field_340.field_90 = false;
            field_330 = 0.0f;
            Unk_650260(&field_80, field_78, root);
            Unk_650800_call(&field_80, field_78, root, field_8);
        }
    }

    Unk_64e0a0_Model* field_78;
    Unk_64e0a0_Player field_80;
    std::array<Unk_64ee60_Motion, 2> field_90;
    std::unique_ptr<u8, Unk_23f4660_Deleter> field_2f0[2];
    f32 field_330;
    Unk_64ee60_Tween field_340;
    u64 field_3e0;
    std::vector<Unk_64ee60_Item, Unk_2771620_Allocator<Unk_64ee60_Item>> field_3e8;
    Unk_2778770 field_418;
};
PKMN_OFFSET_ASSERT(Unk_239f010, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_239f010, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_239f010, field_418, 0x418);
PKMN_SIZE_ASSERT(Unk_239f010, 0x430);
