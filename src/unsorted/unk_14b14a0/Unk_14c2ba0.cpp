// Scope: common
//
// Steps of the UI scene that Unk_14bf050.cpp runs: each says whether it's done (1), or that another
// one is to come (2: its number is in the first byte of the state). Placeholder names: rename once
// the class is known.
#include <string.h>
#include <algorithm>

#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_112dd40.h"
#include "unsorted/Unk_136af10.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_14c2ba0_State {
    void Set(u8 step) {
        field_0 = step;
        field_1 = 0;
    }

    u8 field_0;  // the step
    u8 field_1;  // how far it is
};

struct Unk_14c8ee0_Entry {
    u8 field_0 = 0;
    u32 field_4 = 0;
    u32 field_8 = 0;
    u32 field_c = 0;
};
struct Unk_14c8f40_Entry {
    u8 field_0 = 0;
    u32 field_4 = 0;
};
struct Unk_14c8ee0_Self;
struct Unk_14c8f40_Self;
Unk_14c8ee0_Entry Unk_14c8ee0(const Unk_14c8ee0_Self* self, u8 key);
Unk_14c8f40_Entry Unk_14c8f40(const Unk_14c8f40_Self* self, u8 key);

struct Unk_14c0080_Size {
    u32 width;
    u32 height;
};

// The scene's settings.
struct Unk_14c2ba0_Settings {
    // The order in which the scene's objects are drawn.
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u8 _c[0x38];
    // How far the camera may go from the centre, near and far.
    f32 field_44;
    f32 field_48;
    f32 field_4c;
    f32 field_50;
    f32 field_54;
    f32 field_58;
    f32 field_5c;
    f32 field_60;
    f32 field_64;
    f32 field_68;
    f32 field_6c;
    f32 field_70;
    f32 field_74;
    f32 field_78;
    f32 field_7c;
    // The sizes of the scene's targets.
    Unk_14c0080_Size field_80;
    Unk_14c0080_Size field_88;
    Unk_14c0080_Size field_90;
    Unk_14c0080_Size field_98;
    u8 _a0[0x40];
    u8 field_e0;
    u8 field_e1;
};
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Settings, field_e0, 0xe0);

// A value that may be missing.
struct Unk_14c2d60_Optional {
    void Unk_Reset() {
        value = 0;
        hasValue = false;
    }

    u32 value = 0;
    bool hasValue = false;
};

// What another scene answered.
struct Unk_14c2d60_Answer {
    struct Data {
        Data() { memset(this, 0, sizeof(*this)); }

        u8 _0[0x38];
        Unk_b6f8c0 field_38;
        u8 _c8[0x100];
    };

    Unk_14c2d60_Answer() : field_0(0) {}

    u32 field_0;  // its kind
    alignas(8) Data field_8;
};
PKMN_SIZE_ASSERT(Unk_14c2d60_Answer, 0x1d0);

class Unk_23dc5b8 : public Unk_239a418 {
public:
    Unk_23dc5b8(u64, u64);

    alignas(16) u8 _60[0xad40 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_23dc5b8, 0xad40);

// What Unk_14c9300 and its class (vtable 0x7102443568) work on.
class Unk_2443568 : public Unk_239a418 {
public:
    Unk_2443568(void* allocator);

    u8 _60[0x18];
};
PKMN_SIZE_ASSERT(Unk_2443568, 0x78);

struct Unk_14c9300_Arg1 {
    struct Item {
        u64 field_0;
        bool field_8;
    };

    Item field_0;
    Item field_10;
    Item field_20;
};
void Unk_14c9300(void* self, void* a1);
bool Unk_14c9390(void* self);

// A picture, which its holder (field_60) shares.
struct Unk_14c1eb0_Image {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};

// The scene's two views.
struct Unk_14c1eb0_View : Unk_23f4660 {
    void Unk_SetImage(Unk_239a418_Ref<Unk_239a418> image, u32 index) {
        field_5d0 = image;
        field_5d8 = index;
    }

    Unk_239a418_Ref<Unk_239a418> field_5d0;
    u32 field_5d8;
    u8 _5dc[0x14];
    u64 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_14c1eb0_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_14c1eb0_View, field_5f0, 0x5f0);

struct Unk_14c1eb0_Vector {
    // By halves, the second one first.
    void Unk_Copy(const Unk_14c1eb0_Vector& other) {
        halves[1] = other.halves[1];
        halves[0] = other.halves[0];
    }

    union {
        float32x4_t value;
        u64 halves[2];
    };
};

// The camera: as in Unk_efb240.cpp.
struct Unk_14c1eb0_Lens {
    u8 _0[0xd0];
    f32 field_d0;  // an angle
};
struct Unk_14c1eb0_Placement {
    u8 _0[0xa0];
    Unk_14c1eb0_Lens* field_a0;
    u8 _a8[0x38];
    Unk_14c1eb0_Vector field_e0;
    Unk_14c1eb0_Vector field_f0;
};
struct Unk_14c1eb0_Camera {
    void Unk_SetF0(const Unk_14c1eb0_Vector& value) { field_1a8->field_f0 = value; }
    void Unk_SetE0(const Unk_14c1eb0_Vector& value) { field_1a8->field_e0 = value; }
    void Unk_SetAngle(f32 angle) { field_1a8->field_a0->field_d0 = angle; }

    u8 _0[0x1a8];
    Unk_14c1eb0_Placement* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_14c1eb0_Placement, field_e0, 0xe0);

// The description of a target; its constructor is 0x71005fe6a0 (as in Unk_1045a00.cpp).
struct Unk_1045d10_Desc {
    u64 field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    bool field_34;
    u32 field_38;
};
inline Unk_1045d10_Desc Unk_Make(Unk_14c0080_Size size, Unk_14c0080_Size depthSize) {
    return {
        0, size.width, size.height, 0xf05, depthSize.width, depthSize.height, 0xf05, 8, 8, 0xb01,
        1, 1,          false,       0};
}
PKMN_OFFSET_ASSERT(Unk_1045d10_Desc, field_38, 0x38);

struct Unk_14c0080_Color {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

class Unk_239b788 : public Unk_239a418 {
public:
    Unk_239b788(void* desc);

    u8 _60[0x38];
    Unk_14c0080_Color field_98;
    u8 _a8[0x400];
};
PKMN_SIZE_ASSERT(Unk_239b788, 0x4a8);

// What the scene draws.
class Unk_14c0340_Drawn : public Unk_239a418 {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 a1);
    virtual void vf14(u32 a1, u32 a2);

    u8 _60[0xe0];
    void Unk_SetOrder(u32 order) { field_140 = order; }

    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_14c0340_Drawn, field_140, 0x140);
void Unk_ed33b0(void* self, u32 a1);
void Unk_b58470(void* object, void* name);

class Unk_2443420 : public Unk_14c0340_Drawn {
public:
    explicit Unk_2443420(void* allocator);

    u8 _144[0x24];
};
PKMN_SIZE_ASSERT(Unk_2443420, 0x168);

// The parts of what Unk_ee4cf0 makes.
struct Unk_ed9480 {
    Unk_ed9480(const Unk_ed9480& other);
    ~Unk_ed9480();

    Unk_239a418_Ref<Unk_239b788> field_0;
    u8 _8[0x60];
    bool field_68;
    u8 _69[0x17];
};
Unk_239a418_Ref<Unk_14c0340_Drawn> Unk_ee4cf0(void* a0, void* allocator, void* parts);

struct Unk_ee72b0_Owner;
struct Unk_ee79c0;
u8* Unk_ee79c0_get(const Unk_ee79c0* self);
Unk_239a418_Ref<Unk_239a418> Unk_ee7350(const Unk_ee72b0_Owner* self);
Unk_239a418_Ref<Unk_14c0340_Drawn> Unk_ee4af0(void* allocator, void* target, void* a2, bool a3);
void Unk_ea0fd0(u64 self, void* a1);
void Unk_e9fa00(void* self, Unk_239a418_Ref<Unk_239a418> object);

template <class T>
inline Unk_239a418_Ref<Unk_14c0340_Drawn> Unk_14c0340_Make(u64 allocator,
                                                           Unk_239a418_Ref<T> target,
                                                           Unk_239a418_Ref<Unk_239a418> a2) {
    return Unk_ee4af0(reinterpret_cast<void*>(allocator), &target, &a2, false);
}

struct Unk_14d3f20;
struct Unk_14c2ba0_Self {
    u32 Unk_GetAnswer() const { return field_1e8.field_0; }
    bool Unk_Has588() const { return field_588.hasValue; }
    bool Unk_Has590() const { return field_590.hasValue; }
    bool Unk_Has598() const { return field_598.hasValue; }
    bool Unk_Has5b8() const { return field_5b8.hasValue; }
    bool Unk_Has5c8() const { return field_5c8.hasValue; }

    u8 _0[0x30];
    u64 field_30;  // the allocator
    void* field_38;
    u64 field_40;
    u8* field_48;
    Unk_14c2ba0_Settings* field_50;
    u8 _58[0x18];
    Unk_239a418_Ref<Unk_239b788> field_70;
    Unk_239a418_Ref<Unk_239b788> field_78;
    Unk_239a418_Ref<Unk_14c0340_Drawn> field_80;
    Unk_239a418_Ref<Unk_14c0340_Drawn> field_88;
    Unk_239a418_Ref<Unk_2443420> field_90;
    Unk_239a418_Ref<Unk_23dc5b8> field_98;
    u8 _a0[0x8];
    Unk_14c1eb0_Camera* field_a8;
    Unk_14c1eb0_Vector field_b0;
    Unk_14c1eb0_Vector field_c0;
    f32 field_d0;
    u8 _d4[0xc];
    float32x4_t field_e0;
    u8 _f0[0x10];
    f32 field_100;
    u8 _104[0xc];
    void* field_110;
    u8 _118[0x8];
    float32x4_t field_120;
    u8 _130[0x4];
    f32 field_134;
    u8 _138[0x8];
    u8 field_140;
    u8 field_141;
    u8 _142[0xe];
    u32 field_150;
    u8 _154[0x4];
    Unk_239a418_Ref<Unk_2443568> field_158;
    Unk_14c1eb0_Image* field_160[15];
    Unk_14c1eb0_View* field_1d8;
    Unk_14c1eb0_View* field_1e0;
    Unk_14c2d60_Answer field_1e8;
    u32 field_3b8;
    u8 _3bc[0x1f];
    u8 field_3db;
    u8 _3dc[0x1c];
    u8 field_3f8[0x144];
    f32 field_53c;
    f32 field_540;
    f32 field_544;
    f32 field_548;
    f32 field_54c;
    f32 field_550;
    f32 field_554;
    f32 field_558;
    f32 field_55c;
    f32 field_560;
    u8 field_564;
    u8 field_565;
    u8 _566[0xa];
    u8 field_570;
    u8 field_571;
    u8 field_572;
    u8 _573[0x15];
    Unk_14c2d60_Optional field_588;
    Unk_14c2d60_Optional field_590;
    Unk_14c2d60_Optional field_598;
    Unk_14c2d60_Optional field_5a0;
    Unk_14c2d60_Optional field_5a8;
    Unk_14c2d60_Optional field_5b0;
    Unk_14c2d60_Optional field_5b8;
    Unk_14c2d60_Optional field_5c0;
    Unk_14c2d60_Optional field_5c8;
    Unk_14c2d60_Optional field_5d0;
    u8 _5d8[0x8e];
    u16 field_666;
    u16 field_668;
    u16 field_66a;
    u32 field_66c;
    u8 _670[0x2];
    bool field_672;
    bool field_673;
};
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_554, 0x554);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_666, 0x666);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_66c, 0x66c);
PKMN_OFFSET_ASSERT(Unk_14c2ba0_Self, field_672, 0x672);

class Unk_236d3f8;
struct Unk_14c51b0;
struct Unk_14c54f0;
struct Unk_14c57f0;
struct Unk_14c59f0;
struct Unk_14c5bf0;
struct Unk_14c5e60;
void Unk_14c54f0_set(const Unk_14c54f0* self, u64 value);
void Unk_14c5650(void* self, float32x4_t angles);
void Unk_14c56c0(void* self, u8, u8, u8);
void Unk_14c57a0(void* self, u8);
void Unk_14c57f0_call(const Unk_14c57f0* self, u8 value);
void Unk_14c59f0_call(const Unk_14c59f0* self, u8 value);
void Unk_14c5bf0_call(const Unk_14c5bf0* self);
bool Unk_14c5e60_get(const Unk_14c5e60* self);
void Unk_14d3f20_set(const Unk_14d3f20* self, bool value);
void Unk_c54b90(u64 self, u32 set, u64 a2, void* name);
bool Unk_c545c0(u64 self, u32 set);
void Unk_14c3c10(Unk_14c2ba0_Self* self);
void Unk_14c9710(void* self);
bool Unk_e807e0(u64 view);
void Unk_e7f2e0(void* image, const Unk_236d3f8* messages);
void Unk_e7f400(void* image);
void Unk_14c51b0_call(const Unk_14c51b0* self);
void Unk_14c41b0(void* self);
void Unk_14c4340(struct Unk_14bf050_Self* self);
void Unk_14c3d80(Unk_14c2ba0_Self* self, void* input);
void Unk_14c3f90(Unk_14c2ba0_Self* self, void* input);
u32 Unk_14bdcd0(u8, u32);
void Unk_e806b0(Unk_23f4660* view, bool visible, bool children);

// The input: held buttons by their mask.
struct Unk_ea3d10;
extern void* Unk_24ba608;
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
bool Unk_ea4740(const void* input, u64 buttons);

namespace {
inline Unk_239a418_Ref<Unk_239b788> Unk_MakeTarget(Unk_14c2ba0_Self* self, Unk_1045d10_Desc desc) {
    Unk_1045d10_Desc d = desc;
    return Unk_239a418_Ref<Unk_239b788>(Unk_New().Create<Unk_239b788>(
        reinterpret_cast<Unk_239a418_Allocator*>(self->field_30), &d));
}

inline float32x4_t Unk_MakeVector(f32 x, f32 y, f32 z) {
    return vsetq_lane_f32(z, vsetq_lane_f32(y, vsetq_lane_f32(x, vdupq_n_f32(0.0f), 0), 1), 2);
}

// An answer has come while this one is asked for.
inline bool Unk_IsInterrupted(const Unk_14c2ba0_Self* self) {
    return self->field_3b8 == 1 && self->field_1e8.field_0 != 0;
}

inline f32 Unk_ToRadians(f32 degrees) {
    return degrees * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180);
}

inline float32x4_t Unk_LoadVector(f32 x, f32 y, f32 z) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f});
}

inline f32 Unk_Clamp(f32 value, f32 low, f32 high) {
    return std::max(std::min(value, high), low);
}

inline void Unk_SetName(Unk_239a418_Ref<Unk_14c0340_Drawn> drawn, const u64& name) {
    Unk_b58470(&drawn, const_cast<u64*>(&name));
}

inline void Unk_Begin(Unk_14c2ba0_Self* self) {
    if (self->field_66c == 1) {
        self->field_66c = 2;
    }
}

}  // namespace

// Hands on the entry of that number in the settings, or the last there is.
inline void Unk_Put8ee0(Unk_14c2ba0_Self* self, u32 id) {
    Unk_14c8ee0_Entry entry;
    u8 count = self->field_50->field_e0;
    for (u32 i = 0; i < count; ++i) {
        entry = Unk_14c8ee0(reinterpret_cast<const Unk_14c8ee0_Self*>(self->field_50), i);
        if (entry.field_0 == id)
            break;
    }
    Unk_14c56c0(self->field_110, entry.field_4, entry.field_8, entry.field_c);
}
inline void Unk_Put8f40(Unk_14c2ba0_Self* self, u32 id) {
    Unk_14c8f40_Entry entry;
    u8 count = self->field_50->field_e1;
    for (u32 i = 0; i < count; ++i) {
        entry = Unk_14c8f40(reinterpret_cast<const Unk_14c8f40_Self*>(self->field_50), i);
        if (entry.field_0 == id)
            break;
    }
    Unk_14c57a0(self->field_110, entry.field_4);
}

// 0x71014bf300
void Unk_14bf300(void* a0) {
    Unk_14c2ba0_Self* self = static_cast<Unk_14c2ba0_Self*>(a0);
    if (self->field_158.m_ptr != nullptr)
        Unk_14c9710(self->field_158.m_ptr);
    if (self->field_160[10] != nullptr && (Unk_e807e0(reinterpret_cast<u64>(self->field_1e0)) ||
                                           Unk_e807e0(reinterpret_cast<u64>(self->field_1d8)))) {
        Unk_e7f2e0(self->field_160[10], nullptr);
        Unk_e7f400(self->field_160[10]);
    }
    if (self->field_110 != nullptr)
        Unk_14c51b0_call(static_cast<const Unk_14c51b0*>(self->field_110));
    Unk_14c41b0(self);
    if (self->field_5c0.hasValue) {
        u32 id = self->field_5c0.value;
        Unk_Put8ee0(self, id);
        self->field_141 = id;
        self->field_5c0 = {};
    }
    if (self->field_5d0.hasValue) {
        u32 id = self->field_5d0.value;
        Unk_Put8f40(self, id);
        self->field_140 = id;
        self->field_5d0 = {};
    }
    Unk_14c4340(reinterpret_cast<Unk_14bf050_Self*>(self));
}

// NON_MATCHING: the copy of the description's padding is on the other side of the frame, and one
// constant is made in another order.
// 0x71014c0080
u32 Unk_14c0080(void* a0) {
    Unk_14c2ba0_Self* self = static_cast<Unk_14c2ba0_Self*>(a0);
    self->field_70 =
        Unk_MakeTarget(self, Unk_Make(self->field_50->field_80, self->field_50->field_88));
    self->field_70.m_ptr->field_98 = {0.0f, 0.0f, 0.0f, 1.0f};
    if (self->field_673) {
        self->field_78 =
            Unk_MakeTarget(self, Unk_Make(self->field_50->field_90, self->field_50->field_98));
        self->field_78.m_ptr->field_98 = {0.0f, 0.0f, 0.0f, 1.0f};
    }
    return 1;
}

// 0x71014c0340
u32 Unk_14c0340(void* a0) {
    Unk_14c2ba0_Self* self = static_cast<Unk_14c2ba0_Self*>(a0);
    u64 pair[2] = {0, 0};
    Unk_ea0fd0(self->field_40, pair);
    {
        Unk_ed9480 parts(*reinterpret_cast<const Unk_ed9480*>(
            Unk_ee79c0_get(reinterpret_cast<const Unk_ee79c0*>(self->field_48))));
        parts.field_0 = self->field_70;
        parts.field_68 = false;
        self->field_80 = Unk_ee4cf0(pair, reinterpret_cast<void*>(self->field_30), &parts);
        self->field_80.m_ptr->Unk_SetOrder(self->field_50->field_0);
        self->field_80.m_ptr->vf14(0, 0);
        Unk_ed33b0(self->field_80.m_ptr, 2);
        Unk_SetName(self->field_80, 0x949e9be8ae703f72);
    }
    {
        Unk_239a418_Ref<Unk_239a418> held =
            Unk_ee7350(reinterpret_cast<const Unk_ee72b0_Owner*>(self->field_48));
        self->field_88 = Unk_14c0340_Make(self->field_30, self->field_70, held);
        self->field_88.m_ptr->Unk_SetOrder(self->field_50->field_4);
        self->field_88.m_ptr->vf13(0);
    }
    self->field_90 = Unk_239a418_Ref<Unk_2443420>(
        Unk_New().Create<Unk_2443420>(reinterpret_cast<Unk_239a418_Allocator*>(self->field_30),
                                      reinterpret_cast<void*&>(self->field_30)));
    Unk_e9fa00(self->field_38, Unk_239a418_Ref<Unk_239a418>(self->field_90.m_ptr));
    self->field_90.m_ptr->Unk_SetOrder(self->field_50->field_8);
    return 1;
}

// 0x71014c0dd0
u32 Unk_14c0dd0(Unk_14c2ba0_Self* self, Unk_14c2ba0_State* state) {
    switch (state->field_1) {
        case 0: {
            self->field_158 = Unk_239a418_Ref<Unk_2443568>(Unk_New().Create<Unk_2443568>(
                reinterpret_cast<Unk_239a418_Allocator*>(self->field_30),
                reinterpret_cast<void*&>(self->field_30)));
            Unk_14c9300_Arg1 items = {
                {reinterpret_cast<u64>(self->field_1d8->field_5d0.m_ptr), false},
                {reinterpret_cast<u64>(self->field_1d8->field_5d0.m_ptr), true},
                {self->field_1e0->field_5f0, false}};
            Unk_14c9300(self->field_158.m_ptr, &items);
            ++state->field_1;
            [[fallthrough]];
        }
        case 1:
            if (!Unk_14c9390(self->field_158.m_ptr)) {
                break;
            }
            ++state->field_1;
            [[fallthrough]];
        case 2:
            return 1;
    }
    return 0;
}

// 0x71014c1eb0
u32 Unk_14c1eb0(Unk_14c2ba0_Self* self, Unk_14c2ba0_State* state) {
    if (Unk_IsInterrupted(self)) {
        state->Set(0);
        return 2;
    }
    self->field_b0.value = Unk_LoadVector(self->field_53c, self->field_540, self->field_544);
    self->field_c0.value = Unk_LoadVector(self->field_548, self->field_54c, self->field_550);
    self->field_d0 = self->field_560;
    self->field_a8->Unk_SetF0(self->field_b0);
    self->field_a8->Unk_SetE0(self->field_c0);
    self->field_a8->Unk_SetAngle(Unk_ToRadians(self->field_d0));
    u32 index = Unk_14bdcd0(self->field_3db, self->field_572);
    self->field_1e0->Unk_SetImage(self->field_160[static_cast<s32>(index)]->field_60, index);
    Unk_e806b0(self->field_1d8, true, true);
    Unk_e806b0(self->field_1e0, true, true);
    return 1;
}

// 0x71014c2650
u32 Unk_14c2650(void* a0, void* a1) {
    Unk_14c2ba0_Self* self = static_cast<Unk_14c2ba0_Self*>(a0);
    Unk_14c2ba0_State* state = static_cast<Unk_14c2ba0_State*>(a1);
    switch (state->field_1) {
        case 0:
            if (Unk_IsInterrupted(self)) {
                state->Set(0);
                return 2;
            }
            Unk_14c54f0_set(static_cast<const Unk_14c54f0*>(self->field_110),
                            reinterpret_cast<u64>(&self->field_3f8));
            ++state->field_1;
            [[fallthrough]];
        case 1:
            if (!Unk_14c5e60_get(static_cast<const Unk_14c5e60*>(self->field_110))) {
                break;
            }
            self->field_672 = true;
            ++state->field_1;
            [[fallthrough]];
        case 2:
            if (Unk_IsInterrupted(self)) {
                state->Set(2);
                return 2;
            }
            Unk_14c5bf0_call(static_cast<const Unk_14c5bf0*>(self->field_110));
            self->field_120 = Unk_MakeVector(self->field_554, self->field_558, self->field_55c);
            Unk_14c5650(self->field_110, self->field_120);
            Unk_14c57f0_call(static_cast<const Unk_14c57f0*>(self->field_110), self->field_570);
            Unk_14c59f0_call(static_cast<const Unk_14c59f0*>(self->field_110), self->field_571);
            ++state->field_1;
            return 1;
        case 3:
            return 1;
    }
    return 0;
}

// 0x71014c2ba0
u32 Unk_14c2ba0(void* a0) {
    Unk_14c2ba0_Self* self = static_cast<Unk_14c2ba0_Self*>(a0);
    u8 id = self->field_564;
    Unk_Put8ee0(self, id);
    self->field_141 = id;
    return 1;
}

// 0x71014c2c40
u32 Unk_14c2c40(void* a0) {
    Unk_14c2ba0_Self* self = static_cast<Unk_14c2ba0_Self*>(a0);
    u8 id = self->field_565;
    Unk_Put8f40(self, id);
    self->field_140 = id;
    return 1;
}

// NON_MATCHING: the original compares the answer's kind with 6 (b.hs), this with 5 (b.hi).
// 0x71014c2d60
u32 Unk_14c2d60(Unk_14c2ba0_Self* self, Unk_14c2ba0_State* state) {
    u8 step = state->field_0;
    Unk_Begin(self);
    if (!self->field_5a0.hasValue && self->Unk_Has588()) {
        self->field_5a0 = self->field_588;
        self->field_588.Unk_Reset();
        self->field_666 = 0;
    }
    if (!self->field_5a8.hasValue && self->Unk_Has590()) {
        self->field_5a8 = self->field_590;
        self->field_590.Unk_Reset();
        self->field_668 = 0;
    }
    if (!self->field_5b0.hasValue && self->Unk_Has598()) {
        self->field_5b0 = self->field_598;
        self->field_598.Unk_Reset();
        self->field_66a = 0;
    }
    switch (self->Unk_GetAnswer()) {
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8: {
            state->Set(0);
            u32 kind = self->field_1e8.field_0;
            self->field_1e8 = Unk_14c2d60_Answer();
            if (kind == 3) {
                state->Set(0x10);
                return 2;
            }
            if (kind == 4) {
                state->Set(step + 1);
                return 2;
            }
            break;
        }
    }
    return 0;
}

// 0x71014c2ed0
u32 Unk_14c2ed0(Unk_14c2ba0_Self* self, Unk_14c2ba0_State* state) {
    u8 step = state->field_0;
    Unk_Begin(self);
    if (!self->field_5c0.hasValue && self->Unk_Has5b8()) {
        self->field_5c0 = self->field_5b8;
        self->field_5b8.Unk_Reset();
    }
    if (!self->field_5d0.hasValue && self->Unk_Has5c8()) {
        self->field_5d0 = self->field_5c8;
        self->field_5c8.Unk_Reset();
    }
    Unk_14c3c10(self);
    switch (self->Unk_GetAnswer()) {
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8: {
            state->Set(0);
            u32 kind = self->field_1e8.field_0;
            self->field_1e8 = Unk_14c2d60_Answer();
            if (kind == 5) {
                Unk_14d3f20_set(reinterpret_cast<const Unk_14d3f20*>(self->field_1e0), false);
                state->Set(0xc);
                return 2;
            }
            if (kind == 6) {
                state->Set(step + 1);
            }
            break;
        }
    }
    return 0;
}

// 0x71014c3020
u32 Unk_14c3020(Unk_14c2ba0_Self* self, Unk_14c2ba0_State* state) {
    u8 step = state->field_0;
    Unk_Begin(self);
    switch (self->Unk_GetAnswer()) {
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8: {
            state->Set(0);
            u32 kind = self->field_1e8.field_0;
            self->field_1e8 = Unk_14c2d60_Answer();
            if (kind == 7) {
                state->Set(0xe);
                return 2;
            }
            if (kind == 8) {
                state->Set(step + 1);
            }
            return 1;
        }
    }
    return 0;
}

// 0x71014c3130
u32 Unk_14c3130(Unk_14c2ba0_Self* self, Unk_14c2ba0_State* state) {
    switch (state->field_1) {
        case 0: {
            self->field_98 = Unk_239a418_Ref<Unk_23dc5b8>(Unk_New().Create<Unk_23dc5b8>(
                reinterpret_cast<Unk_239a418_Allocator*>(self->field_30), self->field_30,
                self->field_30));
            u64 allocator = self->field_30;
            Unk_112dd40 name("fel_910");
            Unk_c54b90(reinterpret_cast<u64>(self->field_98.m_ptr), 0, allocator, &name);
            ++state->field_1;
            [[fallthrough]];
        }
        case 1:
            if (!Unk_c545c0(reinterpret_cast<u64>(self->field_98.m_ptr), 0)) {
                break;
            }
            ++state->field_1;
            [[fallthrough]];
        case 2:
            return 1;
    }
    return 0;
}

// 0x71014c3c10
void Unk_14c3c10(Unk_14c2ba0_Self* self) {
    void* input = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    switch (self->field_150) {
        case 0:
            Unk_14c3d80(self, input);
            break;
        case 1:
            Unk_14c3f90(self, input);
            break;
        case 2: {
            f32 y = vgetq_lane_f32(self->field_120, 1);
            f32 speed = self->field_50->field_7c;
            if (Unk_ea4740(input, 0x10000000) || Unk_ea4740(input, 0x80000000)) {
                y -= speed;
            } else if (Unk_ea4740(input, 0x40000000) || Unk_ea4740(input, 0x20000000)) {
                y += speed;
            }
            f32 high = self->field_50->field_78 + self->field_134;
            f32 low = self->field_134 - self->field_50->field_74;
            self->field_120 = vsetq_lane_f32(Unk_Clamp(y, low, high), self->field_120, 1);
            break;
        }
    }
    self->field_a8->Unk_SetAngle(Unk_ToRadians(self->field_d0));
    self->field_a8->field_1a8->field_f0.Unk_Copy(self->field_b0);
    self->field_a8->field_1a8->field_e0.Unk_Copy(self->field_c0);
    Unk_14c5650(self->field_110, self->field_120);
}

namespace {

inline f32 Unk_Lerp(f32 from, f32 to, f32 rate) {
    return from + (to - from) * rate;
}

inline const f32& Unk_ClampRef(const f32& value, const f32& low, const f32& high) {
    return std::max(std::min(value, high), low);
}

inline void Unk_GetRange(f32 below, f32 above, f32 centre, f32* low, f32* high) {
    *high = above + centre;
    *low = centre - below;
}

// Keeps the camera and what it looks at in their limits around the centre, which go from the near
// ones to the far ones with the angle.
inline void Unk_Limit(Unk_14c2ba0_Self* self, float32x4_t position, float32x4_t target) {
    const Unk_14c2ba0_Settings* settings = self->field_50;
    f32 nearTop = settings->field_44;
    f32 nearBottom = settings->field_48;
    f32 nearLeft = settings->field_4c;
    f32 nearRight = settings->field_50;
    f32 x = vgetq_lane_f32(self->field_e0, 0);
    f32 y = vgetq_lane_f32(self->field_e0, 1);
    nearTop += y;
    nearBottom = y - nearBottom;
    nearLeft = x - nearLeft;
    nearRight += x;
    f32 farTop = settings->field_54 + y;
    f32 farBottom = y - settings->field_58;
    f32 farLeft = x - settings->field_5c;
    f32 farRight = settings->field_60 + x;

    f32 high = settings->field_6c + self->field_100;
    f32 low = self->field_100 - settings->field_68;
    f32 rate = (self->field_d0 - low) / (high - low);
    f32 top = Unk_Lerp(nearTop, farTop, rate);
    f32 bottom = Unk_Lerp(nearBottom, farBottom, rate);
    f32 left = Unk_Lerp(nearLeft, farLeft, rate);
    f32 right = Unk_Lerp(nearRight, farRight, rate);
    if (vgetq_lane_f32(position, 1) > top) {
        position = vsetq_lane_f32(top, position, 1);
        target = vsetq_lane_f32(top, target, 1);
    }
    if (vgetq_lane_f32(position, 1) < bottom) {
        position = vsetq_lane_f32(bottom, position, 1);
        target = vsetq_lane_f32(bottom, target, 1);
    }
    if (vgetq_lane_f32(position, 0) < left) {
        position = vsetq_lane_f32(left, position, 0);
        target = vsetq_lane_f32(left, target, 0);
    }
    if (vgetq_lane_f32(position, 0) > right) {
        position = vsetq_lane_f32(right, position, 0);
        target = vsetq_lane_f32(right, target, 0);
    }
    self->field_b0.value = position;
    self->field_c0.value = target;
}

}  // namespace

// NON_MATCHING: the register of one multiplication differs: clang's pass that spreads
// multiplications over the Cortex-A57's two units renames it here, and not in the original.
// 0x71014c3d80
void Unk_14c3d80(Unk_14c2ba0_Self* self, void* input) {
    f32 angle = self->field_d0;
    f32 speed = self->field_50->field_70;
    if (Unk_ea4740(input, 0x10000000) || Unk_ea4740(input, 0x80000000)) {
        angle += speed;
    } else if (Unk_ea4740(input, 0x40000000) || Unk_ea4740(input, 0x20000000)) {
        angle -= speed;
    }
    f32 low;
    f32 high;
    Unk_GetRange(self->field_50->field_68, self->field_50->field_6c, self->field_100, &low, &high);
    self->field_d0 = Unk_ClampRef(angle, low, high);
    Unk_Limit(self, self->field_b0.value, self->field_c0.value);
}

// NON_MATCHING: the registers of two multiplications differ: clang's pass that spreads
// multiplications over the Cortex-A57's two units renames them here, and not in the original.
// 0x71014c3f90
void Unk_14c3f90(Unk_14c2ba0_Self* self, void* input) {
    float32x4_t position = self->field_b0.value;
    float32x4_t target = self->field_c0.value;
    f32 speed = self->field_50->field_64;
    if (Unk_ea4740(input, 0x10000000)) {
        position = vsetq_lane_f32(vgetq_lane_f32(position, 1) - speed, position, 1);
        target = vsetq_lane_f32(vgetq_lane_f32(target, 1) - speed, target, 1);
    } else if (Unk_ea4740(input, 0x40000000)) {
        position = vsetq_lane_f32(vgetq_lane_f32(position, 1) + speed, position, 1);
        target = vsetq_lane_f32(vgetq_lane_f32(target, 1) + speed, target, 1);
    } else if (Unk_ea4740(input, 0x80000000)) {
        position = vsetq_lane_f32(vgetq_lane_f32(position, 0) + speed, position, 0);
        target = vsetq_lane_f32(vgetq_lane_f32(target, 0) + speed, target, 0);
    } else if (Unk_ea4740(input, 0x20000000)) {
        position = vsetq_lane_f32(vgetq_lane_f32(position, 0) - speed, position, 0);
        target = vsetq_lane_f32(vgetq_lane_f32(target, 0) - speed, target, 0);
    }
    Unk_Limit(self, position, target);
}
