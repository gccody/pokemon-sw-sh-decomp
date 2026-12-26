// Scope: common
// A view's opening: the steps of its state (+0x7c), and the first one, which waits for the
// others to be done and shows this one's parts (src/unsorted/lifted/Unk_12dfd60.cpp is another
// view's). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_242ea28 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

bool Unk_eb7790(void* self);
bool Unk_eb6530(void* self);
void Unk_14e1a00(void* pane, bool visible);
void Unk_e80580(u64 view, bool a, bool b);

struct Unk_12ef620;
bool Unk_12ef620_call(const Unk_12ef620* self);
void Unk_12dd890(void* self);
void Unk_12ddb00(void* self);
void Unk_12ddc50(void* self);
void Unk_12ddd20(void* self);
bool Unk_14ab2b0(u64 parts, u64 key);
bool Unk_eb8e80(u64 view);
struct Unk_e807f0;
void Unk_e807f0_call(Unk_e807f0* view, bool value);
void Unk_12d1f00(void* view, u32 a, bool b);
struct Unk_12d9620;
void Unk_12d9620_call(const Unk_12d9620* view);
void Unk_12d9670(void* view, bool value);

struct Unk_12dd720_Interface {
    virtual const Unk_239a418_Type* vf_type();
    u8 _8[0x18];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_12dd720_Interface, field_20, 0x20);

// The owner itself, whose interface is at +0x50.
struct Unk_12dd720_Owner {
    u8 _0[0x108];
    bool field_108;
};
PKMN_OFFSET_ASSERT(Unk_12dd720_Owner, field_108, 0x108);

struct Unk_12dd720_Handle {
    u8 _0[0x60];
    Unk_12dd720_Interface* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12dd720_Handle, field_60, 0x60);

struct Unk_12dd720_View {
    u8 _0[0x2b0];
    void* field_2b0;
    u8 _2b8[0x5e8 - 0x2b8];
    const u32* field_5e8;
    u8 _5f0[0x10];
    void* field_600;
    void* field_608;
    void* field_610;
    void* field_618;
    void* field_620;
    void* field_628;
    void* field_630;
    void* field_638;
    void* field_640;
    void* field_648;
};
PKMN_OFFSET_ASSERT(Unk_12dd720_View, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12dd720_View, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_12dd720_View, field_648, 0x648);

struct Unk_12dd720_Self {
    u8 _0[0x68];
    Unk_12dd720_Handle* field_68;
    u8 _70[0x7c - 0x70];
    u32 field_7c;
    u8 _80[0x88 - 0x80];
    Unk_12dd720_View* field_88;
    Unk_12dd720_View* field_90;
    void* field_98;
    void* field_a0;
    void* field_a8;
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_12dd720_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12dd720_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12dd720_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12dd720_Self, field_b0, 0xb0);

inline bool Unk_12dd550_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}

// The owner, if it's an Unk_242ea28.
inline Unk_12dd720_Owner* Unk_12dd550_OwnerOf(Unk_12dd720_Self* self) {
    if (self->field_68 == nullptr)
        return nullptr;
    Unk_12dd720_Interface* owner = self->field_68->field_60;
    if (owner == nullptr)
        return nullptr;
    if (!Unk_12dd550_IsKind(owner->vf_type(), Unk_242ea28::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<Unk_12dd720_Owner*>(reinterpret_cast<u8*>(owner) - 0x50);
}

inline bool Unk_12dd550_IsDone(Unk_12dd720_View* view, u64 key) {
    if (view->field_2b0 == nullptr)
        return true;
    return Unk_14ab2b0(reinterpret_cast<u64>(view->field_2b0), reinterpret_cast<u64>(&key));
}

// The owner's interface: an Unk_242ea28's, or it never ends.
inline Unk_12dd720_Interface* Unk_12dd720_OwnerOf(Unk_12dd720_Self* self) {
    Unk_12dd720_Interface* owner = self->field_68->field_60;
    const Unk_239a418_Type* type = owner->vf_type();
    const Unk_239a418_Type* wanted = Unk_242ea28::Unk_GetType();
    while (type != wanted)
        type = type->field_0;
    return owner;
}

bool Unk_12dd720(void* a0);

// NON_MATCHING: the state that was compared with 6 is a constant for the next turn here; the
// original goes on with the register.
// 0x71012dd550
bool Unk_12dd550(void* a0) {
    Unk_12dd720_Self* self = static_cast<Unk_12dd720_Self*>(a0);
    Unk_12dd720_Owner* owner = Unk_12dd550_OwnerOf(self);
    if (Unk_12ef620_call(reinterpret_cast<const Unk_12ef620*>(owner)) && !owner->field_108) {
        owner->field_108 = true;
        self->field_7c = 6;
    }
    do {
        switch (self->field_7c) {
            case 0:
                if (Unk_12dd720(self))
                    Unk_12dd890(self);
                break;
            case 1:
                Unk_12dd890(self);
                break;
            case 2:
                Unk_12ddb00(self);
                break;
            case 3:
                if (Unk_12dd550_IsDone(self->field_90, 0xd71fc2d12eaa6f20)) {
                    Unk_12d9620_call(reinterpret_cast<const Unk_12d9620*>(self->field_90));
                    Unk_12d9670(self->field_90, true);
                    self->field_7c = 2;
                }
                break;
            case 4:
                Unk_12ddc50(self);
                break;
            case 5:
                if (Unk_eb8e80(reinterpret_cast<u64>(self->field_98))) {
                    self->field_7c = 1;
                    Unk_e80580(reinterpret_cast<u64>(self->field_88), true, true);
                    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
                }
                break;
            case 6:
                Unk_12ddd20(self);
                // Fallthrough.
            case 7:
                Unk_12d1f00(self->field_88, 0, false);
                return true;
        }
    } while (self->field_7c == 6);
    return false;
}

inline void Unk_12dd720_Show(Unk_12dd720_View* view) {
    Unk_14e1a00(view->field_610, *view->field_5e8 != 3);
    Unk_14e1a00(view->field_618, *view->field_5e8 != 3);
    Unk_14e1a00(view->field_648, true);
    Unk_14e1a00(view->field_640, true);
    Unk_14e1a00(view->field_638, true);
    Unk_14e1a00(view->field_628, true);
    Unk_14e1a00(view->field_620, false);
}

inline void Unk_12dd720_Open(Unk_12dd720_Self* self) {
    self->field_7c = 1;
    Unk_14e1a00(self->field_90->field_600, true);
    Unk_12dd720_Show(self->field_88);
    Unk_e80580(reinterpret_cast<u64>(self->field_90), true, true);
    Unk_e80580(reinterpret_cast<u64>(self->field_88), true, true);
}

// 0x71012dd720
bool Unk_12dd720(void* a0) {
    Unk_12dd720_Self* self = static_cast<Unk_12dd720_Self*>(a0);
    bool ready = Unk_eb7790(self->field_a0);
    ready &= !Unk_eb6530(self->field_88);
    if (Unk_12dd720_OwnerOf(self)->field_20 == 1) {
        if (!ready)
            return false;
        Unk_12dd720_Open(self);
        return true;
    }
    ready &= !Unk_eb6530(self->field_90);
    ready &= !Unk_eb6530(self->field_b0);
    ready &= !Unk_eb6530(self->field_a8);
    if (!ready)
        return false;
    Unk_12dd720_Open(self);
    return true;
}
