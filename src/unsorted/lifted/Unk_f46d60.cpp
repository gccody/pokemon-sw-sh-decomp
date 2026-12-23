// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <class R, class... Params, class... Args>
inline R Unk_Build(R (*function)(Params...), const Args&... args) {
    return function(static_cast<Params>(args)...);
}
template <class R, class C, class... Params, class... Args>
inline R Unk_Build(R (C::*function)(Params...), C* object, const Args&... args) {
    return (object->*function)(static_cast<Params>(args)...);
}
struct Unk_23fdc28;
struct Unk_f46d60_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0xc8];
    u8 field_d8;
    u8 _d9[0x23];
    u32 field_fc;
    Unk_23fdc28* field_100;
};
PKMN_OFFSET_ASSERT(Unk_f46d60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f46d60_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_f46d60_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_f46d60_Self, field_100, 0x100);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23fdc28 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60;
    u8 _61[0x7];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23fdc28, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23fdc28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23fdc28, field_68, 0x68);
struct Unk_f46d60_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f46d60_Local28 {
    Unk_f46d60_Local28() {}
    Unk_f46d60_Local28(const Unk_f46d60_Local28&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_f46d60_Local28, field_0, 0x0);
bool Unk_f471e0(void*);
void Unk_1049c20(void*, Unk_239a418_Ref<Unk_239a418>);
Unk_f46d60_Local28 Unk_104a7a0(void*);
extern void* Unk_27d92e8;

// 0x7100f46d60
bool Unk_f46d60(void* a0) {
    Unk_f46d60_Self* self = static_cast<Unk_f46d60_Self*>(a0);
    u32 v0 = self->field_fc;
    u32 v1;
    switch (v0) {
        case 0:
            if (!Unk_f471e0(self)) {
                break;
            }
            self->field_fc = 1;
            self->field_d8 = 1;
            break;
        case 1: {
            if (self->field_d8 != 0) {
                break;
            }
            void* p0 = Unk_27d92e8;
            if (p0 != nullptr) {
                Unk_23fdc28* r0 = Unk_New().Create<Unk_23fdc28>(
                    static_cast<Unk_239a418_Allocator*>(self->field_8));
                Unk_Assign(self->field_100, Unk_239a418_Ref<Unk_23fdc28>(r0));
                Unk_Build(Unk_1049c20, p0, reinterpret_cast<Unk_239a418*>(r0));
                v1 = 2;
            } else {
                v1 = 2;
            }
            self->field_fc = v1;
            break;
        }
        case 2: {
            Unk_23fdc28* p2 = self->field_100;
            if (p2 == nullptr || p2->field_60 == 0) {
                break;
            }
            Unk_f46d60_Local28 l0 = Unk_104a7a0(p2->field_68);
            if (l0.field_0 == 0) {
                break;
            }
            v1 = 3;
            self->field_fc = v1;
            break;
        }
        case 3:
            return true;
    }
    return false;
}
