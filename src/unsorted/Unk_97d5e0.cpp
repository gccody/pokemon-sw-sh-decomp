// Scope: common
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_LockHandle.h"

struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_23a0708 : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
// The class of the object looked up.
struct Unk_23cf990 : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_23d2018;
template <class T>
bool Unk_61a530(Unk_239a498* object);
struct Unk_b33500_Self;
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33c60(const Unk_b33500_Self*,
                                               Unk_239a418_Ref<Unk_239a418>);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b8c930(Unk_23d2018*);

struct Unk_97d5e0_Scene {
    u8 _0[0x528];
    Unk_239a418_Ref<Unk_239a418> field_528;
};
struct Unk_97d5e0_Self {
    u8 _0[0x3b0];
    Unk_97d5e0_Scene* field_3b0;
    u8 _3b8[0x108];
    u32 field_4c0;
    u8 _4c4[0x3c];
    Unk_239a418_Ref<Unk_239a418> field_500;
};
PKMN_OFFSET_ASSERT(Unk_97d5e0_Scene, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_97d5e0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_97d5e0_Self, field_500, 0x500);

inline bool Unk_97d5e0_Alive(const Unk_239a418_Ref<Unk_239a418_Handle>& weak) {
    return weak.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}
inline Unk_23d2018* Unk_97d5e0_Cast(Unk_23cf990* object) {
    Unk_239a498& interface = *object;
    return Unk_61a530<Unk_23d2018>(&interface) ? reinterpret_cast<Unk_23d2018*>(object) : nullptr;
}

// 0x710097d5e0
void* Unk_97d5e0(void* a0) {
    Unk_97d5e0_Self* self = static_cast<Unk_97d5e0_Self*>(a0);
    if (self->field_4c0 == 2) {
        Unk_239a418_Ref<Unk_239a418_Handle> weak =
            Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(
                           Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528).m_ptr),
                       self->field_500);
        Unk_23d2018* object = Unk_97d5e0_Cast(Unk_LockHandle<Unk_23cf990>(weak.m_ptr).m_ptr);
        if (object != nullptr) {
            Unk_239a418_Ref<Unk_239a418_Handle> shown = Unk_b8c930(object);
            if (shown.m_ptr != nullptr && Unk_97d5e0_Alive(shown))
                return Unk_LockHandle<Unk_23a0708>(shown.m_ptr).m_ptr;
        }
    }
    return nullptr;
}

struct Unk_98c3e0_Self {
    u8 _0[0x3b0];
    Unk_97d5e0_Scene* field_3b0;
    u8 _3b8[0xf0];
    Unk_239a418_Ref<Unk_239a418> field_4a8;
    u32 field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_98c3e0_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_98c3e0_Self, field_4b0, 0x4b0);

// 0x710098c3e0
void* Unk_98c3e0(void* a0) {
    Unk_98c3e0_Self* self = static_cast<Unk_98c3e0_Self*>(a0);
    if (self->field_4b0 == 2) {
        Unk_239a418_Ref<Unk_239a418_Handle> weak =
            Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(
                           Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528).m_ptr),
                       self->field_4a8);
        Unk_23d2018* object = Unk_97d5e0_Cast(Unk_LockHandle<Unk_23cf990>(weak.m_ptr).m_ptr);
        if (object != nullptr) {
            Unk_239a418_Ref<Unk_239a418_Handle> shown = Unk_b8c930(object);
            if (shown.m_ptr != nullptr && Unk_97d5e0_Alive(shown))
                return Unk_LockHandle<Unk_23a0708>(shown.m_ptr).m_ptr;
        }
    }
    return nullptr;
}

// The easing functions: the one used here is at +0x40.
struct Unk_23c1e98_Type {
    u8 _0[0x40];
    f32 (*field_40)(f32);
};
extern Unk_23c1e98_Type Unk_23c1e98;

struct Unk_97da70_Shown : Unk_239a418 {
    u8 _60[0x10];
    f32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_97da70_Shown, field_70, 0x70);
struct Unk_97da70_Model {
    u8 _0[0x270];
    Unk_239a418_Ref2<Unk_97da70_Shown> field_270;
};
PKMN_OFFSET_ASSERT(Unk_97da70_Model, field_270, 0x270);
struct Unk_97da70_Self {
    u8 _0[0x4c8];
    f32 field_4c8;
    f32 field_4cc;
    u8 _4d0[0x24];
    u32 field_4f4;
    u8 _4f8[0x58];
    Unk_97da70_Model* field_550;
};
PKMN_OFFSET_ASSERT(Unk_97da70_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_97da70_Self, field_4f4, 0x4f4);
PKMN_OFFSET_ASSERT(Unk_97da70_Self, field_550, 0x550);
f32 Unk_671e80(void*, u32);

// 0x710097da70
void Unk_97da70(void* a0) {
    Unk_97da70_Self* self = static_cast<Unk_97da70_Self*>(a0);
    if (void* size = Unk_97d5e0(self)) {
        self->field_4c8 = Unk_671e80(size, 1) * 0.01f;
        self->field_4cc = (self->field_4c8 - 1.0f) * 0.5f + 1.0f;
        if (self->field_4f4 != 0) {
            f32 height = Unk_671e80(size, 1);
            f32 width = Unk_671e80(size, 0);
            f32 ratio = height / width;
            f32 scale =
                self->field_550 != nullptr
                    ? Unk_239a418_Ref2<Unk_97da70_Shown>(self->field_550->field_270).m_ptr->field_70
                    : 1.0f;
            f32 shown = width * (ratio * scale);
            f32 from = 0.72f;
            f32 to = 1.333f;
            f32 at;
            if (shown < 1620.0f) {
                at = 0.0f;
            } else if (shown < 2450.0f) {
                at = (shown - 1620.0f) / 830.0f;
                to = 1.0f;
            } else if (shown < 3030.0f) {
                at = (shown - 2450.0f) / 580.0f;
                from = 1.0f;
            } else {
                at = 1.0f;
            }
            f32 rate = Unk_23c1e98.field_40(at);
            self->field_4cc = from + (to - from) * rate;
        }
        self->field_4c8 = self->field_4cc;
    } else {
        self->field_4c8 = 1.0f;
        self->field_4cc = 1.0f;
    }
}

struct Unk_98c760_Self {
    u8 _0[0x4b8];
    f32 field_4b8;
    f32 field_4bc;
    u8 _4c0[0x1c];
    u32 field_4dc;
    u8 _4e0[0x8];
    Unk_97da70_Model* field_4e8;
};
PKMN_OFFSET_ASSERT(Unk_98c760_Self, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_98c760_Self, field_4dc, 0x4dc);
PKMN_OFFSET_ASSERT(Unk_98c760_Self, field_4e8, 0x4e8);

// 0x710098c760
void Unk_98c760(void* a0) {
    Unk_98c760_Self* self = static_cast<Unk_98c760_Self*>(a0);
    if (void* size = Unk_98c3e0(self)) {
        self->field_4b8 = Unk_671e80(size, 1) * 0.01f;
        self->field_4bc = (self->field_4b8 - 1.0f) * 0.5f + 1.0f;
        if (self->field_4dc != 0) {
            f32 height = Unk_671e80(size, 1);
            f32 width = Unk_671e80(size, 0);
            f32 ratio = height / width;
            f32 scale =
                self->field_4e8 != nullptr
                    ? Unk_239a418_Ref2<Unk_97da70_Shown>(self->field_4e8->field_270).m_ptr->field_70
                    : 1.0f;
            f32 shown = width * (ratio * scale);
            f32 from = 0.72f;
            f32 to = 1.333f;
            f32 at;
            if (shown < 1620.0f) {
                at = 0.0f;
            } else if (shown < 2450.0f) {
                at = (shown - 1620.0f) / 830.0f;
                to = 1.0f;
            } else if (shown < 3030.0f) {
                at = (shown - 2450.0f) / 580.0f;
                from = 1.0f;
            } else {
                at = 1.0f;
            }
            f32 rate = Unk_23c1e98.field_40(at);
            self->field_4bc = from + (to - from) * rate;
        }
        self->field_4b8 = self->field_4bc;
    } else {
        self->field_4b8 = 1.0f;
        self->field_4bc = 1.0f;
    }
}
