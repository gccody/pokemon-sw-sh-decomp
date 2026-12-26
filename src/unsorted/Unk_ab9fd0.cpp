// Scope: common
// The object that watches the network session's connection (Unk_240aea8): made and handed to the
// network.
#include <types.h>
#include <utility>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// What it's updated through (at +0x60).
class Unk_240af60 {
public:
    virtual void vf0() = 0;

protected:
    ~Unk_240af60() {}
};

class Unk_240aea8 : public Unk_239a418, public Unk_240af60 {
public:
    Unk_240aea8();
    ~Unk_240aea8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf0() override;

    u8 _68[0x20];
};
PKMN_SIZE_ASSERT(Unk_240aea8, 0x88);

// Takes another reference's object: the new one is added and stored before the old one is dropped
// (as Unk_23a3db8_Assign, src/gflnet3/src/p2p/sync/ping/Unk_6c2a10.h; the copy here tests its own
// pointer).
template <class T>
inline void Unk_ab9fd0_Assign(Unk_239a418_Ref2<T>& ref, const Unk_239a418_Ref2<T>& other) {
    Unk_239a418_Ref2<T> copy(other);
    std::swap(ref.m_ptr, copy.m_ptr);
}

// A weak reference: the handle that keeps the object's count, then the object.
struct Unk_ab9fd0_Weak {
    explicit Unk_ab9fd0_Weak(Unk_240aea8* object) : Unk_ab9fd0_Weak(object->m_handle, object) {}
    Unk_ab9fd0_Weak(Unk_239a418_Ref2<Unk_239a418_Handle> handle, Unk_240af60* ptr)
        : m_handle(handle), m_ptr(ptr) {}
    Unk_ab9fd0_Weak& operator=(const Unk_ab9fd0_Weak& other) {
        Unk_ab9fd0_Assign(m_handle, other.m_handle);
        m_ptr = other.m_ptr;
        return *this;
    }

    Unk_239a418_Ref2<Unk_239a418_Handle> m_handle;
    Unk_240af60* m_ptr;
};

struct Unk_24ba668_Network {
    u8 _0[0xc8];
    Unk_ab9fd0_Weak field_c8;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Network, field_c8, 0xc8);
extern Unk_24ba668_Network* Unk_24ba668;

class Unk_23c8928;
struct Unk_ab9fd0_Self {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
    u8 _70[0x1848];
    Unk_239a418_Ref<Unk_240aea8> field_18b8;
};
PKMN_OFFSET_ASSERT(Unk_ab9fd0_Self, field_18b8, 0x18b8);

bool Unk_1047950(void* a0);

// 0x7100ab9fd0
void Unk_ab9fd0(Unk_23c8928* a0) {
    Unk_ab9fd0_Self* self = reinterpret_cast<Unk_ab9fd0_Self*>(a0);
    self->field_18b8 = Unk_239a418_Ref<Unk_240aea8>(Unk_New().Create<Unk_240aea8>(self->field_68));
    if (self->field_18b8.Get() == nullptr)
        return;
    Unk_24ba668_Network* network = Unk_24ba668;
    if (network != nullptr)
        network->field_c8 = Unk_ab9fd0_Weak(self->field_18b8.Get());
    Unk_1047950(self->field_18b8.Get());
}
