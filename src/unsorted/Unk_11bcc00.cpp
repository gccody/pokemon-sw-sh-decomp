// Scope: common
//
// The start and the end of a class of the camp's: it listens to the peers and to Unk_27f0358, and
// makes its own listener (0x71011bcc00). Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"

struct Unk_23b8fb8 {
    virtual void vf0();
};
struct Unk_11bcc00_Base60 {
    virtual void vf0();
};

// A weak reference: a reference to the object's handle, and the object.
template <typename T>
struct Unk_fefcb0_Weak {
    Unk_fefcb0_Weak() : field_8(nullptr) {}
    Unk_fefcb0_Weak(const Unk_239a418_Ref<Unk_239a418_Handle>& handle, T* ptr)
        : field_0(handle), field_8(ptr) {}

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    T* field_8;
};
struct Unk_6aea40_Listener : Unk_fefcb0_Weak<Unk_23b8fb8> {
    using Unk_fefcb0_Weak::Unk_fefcb0_Weak;
};
struct Unk_1050000_Listener : Unk_fefcb0_Weak<Unk_11bcc00_Base60> {
    using Unk_fefcb0_Weak::Unk_fefcb0_Weak;
};

struct Unk_240b460;
void Unk_6aea40(u64 self, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener);
void Unk_1050000(Unk_240b460* self, Unk_1050000_Listener listener);
void Unk_6aeb70(u64 self, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener);
void* Unk_104ffc0(void* self);
void Unk_11be7a0(void* self);
void Unk_11be900(void* self);
extern u64 Unk_24ba170;
extern Unk_240b460* Unk_27f0358;
struct Unk_27fc0a8_Type {
    u8 _0[0xf8];
    u64 field_f8;
};
extern Unk_27fc0a8_Type* Unk_27fc0a8;

// The listener it makes (src/gflib3/new/Unk_11bddd0.cpp).
struct Unk_241fc68_Base {
    virtual void vf0();
    u64 _8[1];
};
class Unk_241fc68 : public Unk_241fc68_Base, public Unk_236d378 {
public:
    Unk_239a458* Unk_Count() {
        return reinterpret_cast<Unk_239a458*>(reinterpret_cast<u8*>(this) + 0x58);
    }

    u8 _54[0x1c];
};
extern template Unk_241fc68* Unk_New::Create<Unk_241fc68>(Unk_239a418_Allocator*);

struct Unk_11bcc00_Held {
    void Unk_Take(Unk_241fc68* object) {
        if (object != nullptr)
            object->Unk_Count()->vf4();
        if (m_ptr != nullptr) {
            m_ptr->Unk_Count()->vf5();
            m_ptr = nullptr;
        }
        m_ptr = object;
    }

    void Unk_Reset() {
        Unk_241fc68* object = m_ptr;
        m_ptr = nullptr;
        if (object != nullptr)
            object->Unk_Count()->vf5();
    }

    Unk_241fc68* m_ptr;
};

struct Unk_11bcc00_Entry {
    u8 _0[0x18];
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_239a418_Ref<Unk_239a418> field_20;
    Unk_239a418_Ref<Unk_239a418> field_28;
    Unk_239a418_Ref<Unk_239a418> field_30;
    Unk_239a418_Ref<Unk_239a418> field_38;
    u8 _40[0x8];
};
PKMN_SIZE_ASSERT(Unk_11bcc00_Entry, 0x48);

class Unk_11bcc00_Self : public Unk_239a418, public Unk_11bcc00_Base60, public Unk_23b8fb8 {
public:
    u64 field_70;
    u8 _78[0x8];
    std::vector<Unk_11bcc00_Entry, Unk_2771620_Allocator<Unk_11bcc00_Entry>> field_80;
    std::vector<Unk_23d4470_Callable, Unk_2771620_Allocator<Unk_23d4470_Callable>> field_b0;
    Unk_11bcc00_Held field_e0;
};
PKMN_OFFSET_ASSERT(Unk_11bcc00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_11bcc00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11bcc00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11bcc00_Self, field_e0, 0xe0);

// A listener for `object` (none when it's null).
template <typename T, typename W>
inline W Unk_WeakOf(Unk_11bcc00_Self* object) {
    if (object != nullptr)
        return W(object->vf2(), object);
    return W();
}

// 0x71011bc8d0
void Unk_11bc8d0(void* a0) {
    Unk_11bcc00_Self* self = static_cast<Unk_11bcc00_Self*>(a0);
    const Unk_6aea40_Listener listener = Unk_WeakOf<Unk_23b8fb8, Unk_6aea40_Listener>(self);
    Unk_6aeb70(Unk_24ba170, listener);
    Unk_104ffc0(Unk_27f0358);
    self->field_80.clear();
    self->field_b0.clear();
    if (self->field_e0.m_ptr != nullptr) {
        Unk_11be900(self->field_e0.m_ptr);
        self->field_e0.Unk_Reset();
    }
}

// 0x71011bcc00
void Unk_11bcc00(Unk_11bcc00_Self* self) {
    const Unk_6aea40_Listener listener = Unk_WeakOf<Unk_23b8fb8, Unk_6aea40_Listener>(self);
    Unk_6aea40(Unk_24ba170, listener);
    Unk_1050000(Unk_27f0358, Unk_WeakOf<Unk_11bcc00_Base60, Unk_1050000_Listener>(self));
    self->field_e0.Unk_Take(Unk_New().Create<Unk_241fc68>(self->field_8));
    Unk_11be7a0(self->field_e0.m_ptr);
    if (Unk_27fc0a8 != nullptr)
        self->field_70 = Unk_27fc0a8->field_f8;
}
