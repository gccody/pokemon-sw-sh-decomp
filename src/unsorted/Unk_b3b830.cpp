// Scope: common
// Passes two of an object's handles on to the object a third one refers to. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_LockHandle.h"

class Unk_23d08c0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

struct Unk_b61090_Self;
void Unk_b61090(Unk_b61090_Self* object, void** handle, u32 value);
struct Unk_b60780_Self;
void Unk_b60780(Unk_b60780_Self*, bool, const Unk_239a418_Ref<Unk_239a418_Handle>&, u32);

template <class T>
struct Unk_b3b830_Weak {
    bool IsAlive() const {
        return m_handle.Get() != nullptr &&
               m_handle.Get()->field_54.load(std::memory_order_acquire) != 0;
    }
    Unk_239a418_Ref<T> Lock() const {
        return m_handle.Get() != nullptr ? Unk_Lock<T>(m_handle.Get()) : Unk_239a418_Ref<T>();
    }

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

class Unk_b3b830 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();

    u8 _8[0x68];
    Unk_b3b830_Weak<Unk_23d08c0> field_70;
    u32 field_78;
    u8 _7c[0xd8 - 0x7c];
    Unk_b3b830_Weak<Unk_239a418> field_d8;
    Unk_b3b830_Weak<Unk_239a418> field_e0;
    Unk_b3b830_Weak<Unk_239a418> field_e8;
    Unk_b3b830_Weak<Unk_239a418> field_f0;
    Unk_b3b830_Weak<Unk_239a418> field_f8;
    Unk_239a418_Ref<Unk_239a418> field_100;
};
PKMN_OFFSET_ASSERT(Unk_b3b830, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_b3b830, field_100, 0x100);

static inline void Unk_b3b830_Tell(void* object,
                                   Unk_239a418_Ref<Unk_239a418_Handle> handle,
                                   u32 value = 8) {
    Unk_b60780(reinterpret_cast<Unk_b60780_Self*>(object), false,
               Unk_239a418_Ref<Unk_239a418_Handle>(handle.Get()), value);
}

// 0x7100b3b830
void Unk_b3b830_call(Unk_b3b830* self) {
    if (self->field_f0.IsAlive())
        Unk_b3b830_Tell(self->field_70.Lock().Get(),
                        Unk_239a418_Ref<Unk_239a418_Handle>(self->field_f0.m_handle.Get()));
    if (self->field_f8.IsAlive())
        Unk_b3b830_Tell(self->field_70.Lock().Get(),
                        Unk_239a418_Ref<Unk_239a418_Handle>(self->field_f8.m_handle.Get()));
}

static inline void Unk_b3c860_Tell(Unk_23d08c0* object,
                                   Unk_239a418_Ref<Unk_239a418_Handle> handle,
                                   u32 value) {
    Unk_b61090(reinterpret_cast<Unk_b61090_Self*>(object), reinterpret_cast<void**>(&handle),
               value);
}

// Lets go of what's held, then forgets it.
template <class T>
static inline void Unk_b3c860_Clear(Unk_239a418_Ref<T>& ref) {
    if (ref.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(ref.m_ptr)->vf5();
        ref.m_ptr = nullptr;
    }
}

// 0x7100b3c860
void Unk_b3c860(void* a0) {
    Unk_b3b830* self = static_cast<Unk_b3b830*>(a0);
    self->vf17();
    Unk_b3b830_call(self);
    if (self->field_d8.IsAlive()) {
        Unk_b3c860_Tell(self->field_70.Lock().Get(),
                        Unk_239a418_Ref<Unk_239a418_Handle>(self->field_d8.m_handle),
                        self->field_78);
    } else {
        if (self->field_e8.IsAlive())
            Unk_b3b830_Tell(self->field_70.Lock().Get(),
                            Unk_239a418_Ref<Unk_239a418_Handle>(self->field_e8.m_handle.Get()),
                            self->field_78);
        Unk_b3b830_Tell(self->field_70.Lock().Get(),
                        Unk_239a418_Ref<Unk_239a418_Handle>(self->field_e0.m_handle.Get()),
                        self->field_78);
    }
    Unk_b3c860_Clear(self->field_100);
}
