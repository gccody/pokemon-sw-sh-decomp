// Scope: common
//
// Three more of the battle scene's steps on Unk_23c44f8: one that hands a vector on its way from
// one value to another to a callable, and two on a position's object. Placeholder names: rename
// once the classes are known.
#include <arm_neon.h>

#include <memory>

#include <types.h>

#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23c44f8.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_991bc0_Ease.h"

// What a callable calls, each with the storage (+0x20): what runs it, what disposes of it, what
// copies it and what moves it.
struct Unk_992db0_Functions {
    void (*field_0)(void* storage, void* arg);
    void (*field_8)(void* storage);
    void (*field_10)(const void* from, void* to);
    void (*field_18)(void* from, void* to);
};

class Unk_992db0_Callable {
public:
    Unk_992db0_Callable(const Unk_992db0_Callable& other) {
        // The functions are cleared as plain words: to the compiler their stores are no pointers'.
        u64* words = reinterpret_cast<u64*>(&field_0);
        words[0] = 0;
        words[1] = 0;
        words[2] = 0;
        words[3] = 0;
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }

    Unk_992db0_Functions field_0;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_992db0_Callable) == 0x80, "Unk_992db0_Callable");

// vtable 0x71023c3db8.
class Unk_23c3da8 : public Unk_23c44f8 {
public:
    Unk_23c3da8(Unk_991bc0_Vec4 from, Unk_991bc0_Vec4 to, void* callable, u32 frames, u32 ease);
    ~Unk_23c3da8() override;
    void vf7(s32 arg) override;

    Unk_992db0_Callable field_80;
    Unk_991bc0_Vec4 field_100;
    Unk_991bc0_Vec4 field_110;
    Unk_991bc0_Vec4 field_120;
    u32 field_130;
    s32 field_134;
    s32 field_138;
};
static_assert(sizeof(Unk_23c3da8) == 0x140, "Unk_23c3da8");
PKMN_OFFSET_ASSERT(Unk_23c3da8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c3da8, field_130, 0x130);

// 0x7100992db0
Unk_23c3da8::Unk_23c3da8(Unk_991bc0_Vec4 from,
                         Unk_991bc0_Vec4 to,
                         void* callable,
                         u32 frames,
                         u32 ease)
    : field_80(*static_cast<const Unk_992db0_Callable*>(callable)),
      field_100(from),
      field_110(to),
      field_130(ease),
      field_134(0),
      field_138(frames) {
    field_120 = Unk_991bc0_EaseVec(ease, 0.0f, from, to);
}

// 0x7100992f10
void Unk_23c3da8::vf7(s32 arg) {
    s32 count = field_134 + arg;
    field_134 = field_138 < count ? field_138 : count;
    f32 t = Unk_991bc0_Ratio(field_134, field_138);
    field_120 = Unk_991bc0_EaseVec(field_130, t, field_100, field_110);
    field_80.field_0.field_0(field_80.field_20, &field_120);
    if (field_134 >= field_138)
        Unk_142a1b0();
}

// The type of the object a position has.
Unk_239a418_Type* Unk_96c4a0();
class Unk_23c1bf0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_96c4a0());
        return &type;
    }

    u8 _60[0x3c0 - 0x60];
    Unk_991bc0_Vec4 field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_23c1bf0, field_3c0, 0x3c0);

void Unk_981540(void* object, void* arg);

inline Unk_239a418_Ref<Unk_23c1bf0> Unk_992db0_Lock(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_23c1bf0>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_23c1bf0>();
}

// vtable 0x71023c3f28.
class Unk_23c3f18 : public Unk_23c44f8 {
public:
    Unk_23c3f18(const Unk_239a418_Ref<Unk_239a418_Handle>& handle, void* arg, u32 frames);
    ~Unk_23c3f18() override;

    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
    s32 field_88;
    s32 field_8c;
    bool field_90;
};

// 0x7100993200
Unk_23c3f18::Unk_23c3f18(const Unk_239a418_Ref<Unk_239a418_Handle>& handle, void* arg, u32 frames)
    : field_80(handle.Get()), field_88(0), field_8c(frames), field_90(false) {
    Unk_981540(Unk_992db0_Lock(field_80).m_ptr, arg);
}

// Where it goes is worked out before the object it comes from is locked.
inline void Unk_992db0_Set(Unk_991bc0_Vec4& to, const Unk_991bc0_Vec4& from) {
    to = from;
}

class Unk_23c4ef0_Owner;
struct Unk_23c4ef0_Vec;
void Unk_948f20(void* owner, u32 pos, Unk_23c4ef0_Vec* out, s32* angle);

// What it makes.
class Unk_992db0_Object {
public:
    virtual ~Unk_992db0_Object();
};

// vtable 0x71023c4430.
class Unk_23c4420 : public Unk_23c44f8 {
public:
    Unk_23c4420(Unk_23c4ef0_Owner* owner,
                void* a2,
                u32 pos,
                s32 a4,
                s32 a5,
                Unk_239a418_Ref<Unk_239a418_Handle> handle);
    ~Unk_23c4420() override;

    u32 field_80;
    Unk_23c4ef0_Owner* field_88;
    void* field_90;
    u32 field_98;
    Unk_239a418_Ref<Unk_239a418_Handle> field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
    s32 field_b8;
    s32 field_bc;
    s32 field_c0;
    s32 field_c4;
    u64 field_c8;
    u64 field_d0;
    f32 field_d8;
    std::unique_ptr<Unk_992db0_Object, Unk_23f4660_Deleter> field_e0;
    std::unique_ptr<Unk_992db0_Object, Unk_23f4660_Deleter> field_100;
    Unk_991bc0_Vec4 field_120;
};
PKMN_OFFSET_ASSERT(Unk_23c4420, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23c4420, field_120, 0x120);

// NON_MATCHING: the two parts' members are zeroed separately in the original, and two arguments
// loaded straight into their registers.
// 0x7100996bc0
Unk_23c4420::Unk_23c4420(Unk_23c4ef0_Owner* owner,
                         void* a2,
                         u32 pos,
                         s32 a4,
                         s32 a5,
                         Unk_239a418_Ref<Unk_239a418_Handle> handle)
    : field_80(0),
      field_88(owner),
      field_90(a2),
      field_98(pos),
      field_a0(handle.Get()),
      field_b8(a4),
      field_bc(a5),
      field_c0(0),
      field_c4(480),
      field_c8(0) {
    Unk_991bc0_Vec4 at;
    s32 angle;
    Unk_948f20(field_88, field_98, reinterpret_cast<Unk_23c4ef0_Vec*>(&at), &angle);
    Unk_992db0_Set(field_120, Unk_992db0_Lock(field_a0).m_ptr->field_3c0);
    field_120.field_0 = vsetq_lane_f32(vgetq_lane_f32(at.field_0, 1), field_120.field_0, 1);
    if (field_b8 > field_c4)
        field_c4 = field_b8 + 100;
    field_d0 = 0;
    field_d8 = -1.0f;
}
