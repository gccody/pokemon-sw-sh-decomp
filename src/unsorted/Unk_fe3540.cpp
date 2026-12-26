// Scope: common
//
// A class on gflib3's reference-counted object that listens to the net peers and holds twelve
// references (vtable 0x7102405588): its destructor, and one of the two ways
// it's started (the other, for the kinds 1 and 2, is in lifted/Unk_fe3800.cpp).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_add740_Callable.h"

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

// A channel (vtable 0x71024056f8): two callables, and who it tells.
class Unk_24056f8_Base : public Unk_239a418 {
public:
    Unk_24056f8_Base() : field_60(nullptr), field_e0(nullptr) {}
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();

    Unk_add740_Callable field_60;
    Unk_add740_Callable field_e0;
    u16 field_160 = 5000;
};
class Unk_24056f8 : public Unk_24056f8_Base {
public:
    Unk_24056f8() {}
    ~Unk_24056f8() override;

    Unk_2405578_70* field_168 = nullptr;
};
PKMN_OFFSET_ASSERT(Unk_24056f8, field_168, 0x168);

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

    Unk_239a418_Allocator* field_80;
    // 1 once it's started, and the kind it was started with.
    u32 field_88;
    u32 field_8c;
    bool field_90;
    u8 _91[0x93 - 0x91];
    bool field_93;
    bool field_94;
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
    Unk_239a418_Ref<Unk_239a418> field_b8;
    Unk_239a418_Ref<Unk_24056f8> field_c0;
    Unk_239a418_Ref<Unk_239a418> field_c8;
    Unk_239a418_Ref<Unk_239a418> field_d0;
    Unk_239a418_Ref<Unk_239a418> field_d8;
    Unk_239a418_Ref<Unk_239a418> field_e0;
    Unk_239a418_Ref<Unk_239a418> field_e8;
    Unk_239a418_Ref<Unk_239a418> field_f0;
};
PKMN_OFFSET_ASSERT(Unk_2405578, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2405578, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2405578, field_93, 0x93);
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

class Unk_23a3a80;
extern Unk_23a3a80* Unk_2778c08;
// What 0x71006be8b0 is given (src/gflnet3/src/p2p/framework/Unk_11f2320.h).
class Unk_6be8b0_Target {
public:
    Unk_6be8b0_Target(Unk_239a418_Ref<Unk_239a418_Handle>&& handle)
        : m_handle(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle)) {}
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
void Unk_6be8b0(Unk_23a3a80*, const Unk_6be8b0_Target&, bool);
void Unk_6aea40(u64 self, const Unk_fefcb0_Weak<Unk_23b8fb8>& listener);
void Unk_fe3b00(void*, u32, u32);

inline void Unk_ListenTo(Unk_2405578* self) {
    if (u64 peers = Unk_24ba170)
        Unk_6aea40(peers, Unk_fefcb0_WeakOf<Unk_23b8fb8>(self));
}
// Unk_New::Create (gflib3/Unk_New.h) for the channel, inlined.
static Unk_24056f8* Unk_NewChannel(Unk_239a418_Allocator* allocator) {
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_24056f8), alignof(Unk_24056f8));
    if (p == nullptr)
        allocator->vf23();
    Unk_24056f8* channel = ::new (p) Unk_24056f8();
    channel->field_8 = allocator;
    channel->field_10 = reinterpret_cast<u64>(channel);
    channel->field_18 = sizeof(Unk_24056f8);
    channel->field_20 = alignof(Unk_24056f8);
    return channel;
}
static void Unk_OpenChannel(Unk_2405578* self) {
    self->field_c0 = Unk_239a418_Ref<Unk_24056f8>(Unk_NewChannel(self->field_80));
    self->field_c0.m_ptr->field_168 = self;
    Unk_23a3a80* channels = Unk_2778c08;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->field_c0.m_ptr->vf2();
    const Unk_6be8b0_Target target(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle));
    Unk_6be8b0(channels, target, false);
}

// Starts it as a kind other than 1 and 2 (of ten): whether it could.
// NON_MATCHING: the original has the object in x21 and the last argument in x20.
// 0x7100fe3bd0
u32 Unk_fe3bd0(void* a0, u32 kind, u32 a2) {
    Unk_2405578* self = static_cast<Unk_2405578*>(a0);
    if (kind % 10 - 1 < 2)
        return false;
    Unk_ListenTo(self);
    Unk_OpenChannel(self);
    self->field_88 = 1;
    self->field_8c = kind;
    self->field_90 = false;
    self->field_93 = false;
    self->field_94 = false;
    Unk_fe3b00(self, kind, a2 & 1);
    return true;
}
