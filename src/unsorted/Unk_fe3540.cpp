// Scope: common
//
// The destructor of a class on gflib3's reference-counted object that
// listens to the net peers and holds twelve references (vtable 0x7102405588).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// An interface with one function: what the peer manager (Unk_24ba170) calls.
class Unk_23b8fb8 {
public:
    virtual void vf0(s32 kind, u64 peer) = 0;
};

// A weak reference: a reference to the object's handle, and the object.
template <class T>
struct Unk_fefcb0_Weak {
    Unk_fefcb0_Weak() : m_ptr(nullptr) {}
    Unk_fefcb0_Weak(const Unk_239a418_Ref<Unk_239a418_Handle>& handle, T* ptr)
        : m_handle(handle), m_ptr(ptr) {}

    template <class U>
    Unk_fefcb0_Weak(Unk_fefcb0_Weak<U>&& other)
        : m_handle(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(other.m_handle)),
          m_ptr(other.m_ptr) {}
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    T* m_ptr;
};

template <class T, class U>
Unk_fefcb0_Weak<T> Unk_fefcb0_WeakOf(U* object) {
    if (object == nullptr)
        return Unk_fefcb0_Weak<T>();
    return Unk_fefcb0_Weak<T>(Unk_239a418_Ref<Unk_239a418_Handle>(object->m_handle), object);
}

extern u64 Unk_24ba170;
void Unk_6aeb70(u64 self, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener);
void Unk_fe5ce0(void*);

// The class's other interfaces (their functions are elsewhere).
class Unk_2405578_60 {
public:
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
    virtual void vf60_3();
    virtual void vf60_4();
    virtual void vf60_5();
    virtual void vf60_6();
    virtual void vf60_7();
};
class Unk_2405578_68 {
public:
    virtual void vf68_0();
    virtual void vf68_1();
};
class Unk_2405578_70 {
public:
    virtual void vf70_0();
};

class Unk_2405578 : public Unk_239a418,
                    public Unk_2405578_60,
                    public Unk_2405578_68,
                    public Unk_2405578_70,
                    public Unk_23b8fb8 {
public:
    ~Unk_2405578() override;
    static void operator delete(void*) {}
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    void vf0(s32 kind, u64 peer) override;

    u8 _80[0x18];
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
    Unk_239a418_Ref<Unk_239a418> field_b8;
    Unk_239a418_Ref<Unk_239a418> field_c0;
    Unk_239a418_Ref<Unk_239a418> field_c8;
    Unk_239a418_Ref<Unk_239a418> field_d0;
    Unk_239a418_Ref<Unk_239a418> field_d8;
    Unk_239a418_Ref<Unk_239a418> field_e0;
    Unk_239a418_Ref<Unk_239a418> field_e8;
    Unk_239a418_Ref<Unk_239a418> field_f0;
};
PKMN_OFFSET_ASSERT(Unk_2405578, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2405578, field_f0, 0xf0);

// 0x7100fe3540
// 0x7100fe37b0
// 0x7100fe37c0
// 0x7100fe37d0
// 0x7100fe37e0
// 0x7100fe37f0
Unk_2405578::~Unk_2405578() {
    if (field_a8.m_ptr != nullptr) {
        Unk_fe5ce0(field_a8.m_ptr);
        field_a8.Reset();
    }
    field_c0.Reset();
    if (Unk_24ba170 != 0)
        Unk_6aeb70(Unk_24ba170, Unk_fefcb0_WeakOf<Unk_2405578>(this));
}
