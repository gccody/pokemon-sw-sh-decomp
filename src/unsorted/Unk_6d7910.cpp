// Scope: common
#include <types.h>
#include "gflib3/Unk_239a418.h"
// What the peer manager (Unk_24ba170) calls.
class Unk_23b8fb8 {
public:
    virtual void vf0(s32 event, u64 peer) = 0;
};

// A weak reference: a reference to the object's handle, and the object.
template <class T>
struct Unk_fefcb0_Weak {
    Unk_fefcb0_Weak() : m_ptr(nullptr) {}
    Unk_fefcb0_Weak(const Unk_239a418_Ref<Unk_239a418_Handle>& handle, T* ptr)
        : m_handle(handle), m_ptr(ptr) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    T* m_ptr;
};

extern u64 Unk_24ba170;
void Unk_6aea40(u64 self, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener);
void Unk_6aeb70(u64 self, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener);

struct Unk_6d7910_Node {
    Unk_6d7910_Node* field_0;
    u8 _8[0x18];
};

// An object with an unordered map at +0x1c0.
class Unk_6d7910_Self : public Unk_239a418, public Unk_23b8fb8 {
public:
    u8 _68[0x8];
    bool field_70;
    u8 _71[0x97];
    u64 field_108;
    u8 _110[0x58];
    u64 field_168;
    u8 _170[0x50];
    Unk_6d7910_Node** field_1c0;  // the buckets
    u8 _1c8[0x8];
    u64 field_1d0;
    u8 _1d8[0x48];
    Unk_6d7910_Node* field_220;
    u8 _228[0x8];
    Unk_239a418_Allocator* field_230;
    u8 _238[0x38];
    u64 field_270;
    u8 _278[0x8];
    u64 field_280;
};
PKMN_OFFSET_ASSERT(Unk_6d7910_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6d7910_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_6d7910_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_6d7910_Self, field_280, 0x280);

// A weak reference to `object` (none when it's null).
inline Unk_fefcb0_Weak<Unk_23b8fb8> Unk_6d7910_WeakOf(Unk_6d7910_Self* object) {
    if (object == nullptr)
        return Unk_fefcb0_Weak<Unk_23b8fb8>();
    return Unk_fefcb0_Weak<Unk_23b8fb8>(object->vf2(), object);
}

// Starts listening to the peer manager.
// 0x71006d7840
void Unk_6d7840(void* a0, u64 a1) {
    Unk_6d7910_Self* self = static_cast<Unk_6d7910_Self*>(a0);
    Unk_6aea40(Unk_24ba170, Unk_6d7910_WeakOf(self));
    self->field_280 = a1;
    self->field_70 = true;
}

// Stops listening and clears the map.
// 0x71006d7910
void Unk_6d7910(void* a0) {
    Unk_6d7910_Self* self = static_cast<Unk_6d7910_Self*>(a0);
    Unk_6aeb70(Unk_24ba170, Unk_6d7910_WeakOf(self));
    self->field_108 = 0;
    self->field_168 = 0;
    if (self->field_270 != 0) {
        Unk_6d7910_Node* node = self->field_220;
        while (node != nullptr) {
            Unk_6d7910_Node* next = node->field_0;
            self->field_230->vf3(reinterpret_cast<u64>(node), sizeof(Unk_6d7910_Node), 8);
            node = next;
        }
        self->field_220 = nullptr;
        u64 count = self->field_1d0;
        for (u64 i = 0; i < count; ++i)
            self->field_1c0[i] = nullptr;
        self->field_270 = 0;
    }
    self->field_280 = 0;
    self->field_70 = false;
}
