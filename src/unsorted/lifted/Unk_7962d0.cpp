// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23a9398;
struct Unk_23a9908;
struct Unk_23a9ba8;
struct Unk_23a9f18;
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
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_239a418;
struct Unk_e7c160_New_Other {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_e7c160_New_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();
    u8 _8[0x2c0];
    Unk_e7c160_New_Other* field_2c8;
};
void* Unk_e7c160(void*);
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_New_Get(Unk_e7c160_New_Self* self) {
    return self->field_2c8->vf2();
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b)));
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<T> made =
        Unk_e7c160_New_Make<T>(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<T>&&>(made);
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New(void* self) {
    return Unk_e7c160_New_From<T>(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
template <typename T>
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_Next(void* self) {
    return Unk_e7c160_New<T>(self);
}
struct Unk_23a9820;
struct Unk_7962d0_Return {
    Unk_7962d0_Return() {}
    Unk_7962d0_Return(const Unk_7962d0_Return&);
    Unk_23a9820* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7962d0_Return, field_0, 0x0);
struct Unk_7962d0_Self_710 {
    u32 field_0;
    u32 field_4;
    u8 _8[0x22];
    u8 field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7962d0_Self_710, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7962d0_Self_710, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7962d0_Self_710, field_2a, 0x2a);
struct Unk_23a9820 {
    Unk_23a9820() {}
    Unk_23a9820(const Unk_23a9820&);
};
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7962d0_Self {
    u64 _0[0xe2];
    Unk_7962d0_Self_710* field_710;
    u32 field_718;
};
PKMN_OFFSET_ASSERT(Unk_7962d0_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_7962d0_Self, field_718, 0x718);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
class Unk_2432458;
u32 Unk_1367a30(Unk_2432458*, u16);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71007962d0
Unk_7962d0_Return Unk_7962d0(void* a0) {
    Unk_7962d0_Self* self = static_cast<Unk_7962d0_Self*>(a0);
    Unk_7962d0_Return result;
    result.field_0 = nullptr;
    Unk_7962d0_Self_710* p0 = self->field_710;
    Unk_23a9820* p1;
    if (p0->field_0 == 0xa) {
        Unk_23a9f18* r0 = Unk_e7c160_New<Unk_23a9f18>(self).Release();
        p1 = reinterpret_cast<Unk_23a9820*>(r0);
    } else {
        u32 v0 = p0->field_4;
        switch (v0) {
            case 3:
            case 4: {
                if (p0->field_2a != 0) {
                    result.field_0 = Unk_e7c160_New<Unk_23a9820>(self).Release();
                    self->field_710->field_4 = 0;
                    return result;
                }
                Unk_24ba4e0_Data_0_1d8* p2 = Unk_24ba4e0->field_1d8;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p2->field_48)->vf2();
                }
                if (Unk_1367a30(reinterpret_cast<Unk_2432458*>(p2),
                                static_cast<u16>(self->field_718)) != 0) {
                    result.field_0 =
                        reinterpret_cast<Unk_23a9820*>(Unk_e7c160_New<Unk_23a9908>(self).Release());
                } else {
                    result.field_0 = Unk_e7c160_New<Unk_23a9820>(self).Release();
                    self->field_710->field_4 = 0;
                }
                if (p2 == nullptr) {
                    return result;
                }
                reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p2->field_48)->vf3();
                return result;
            }
            case 1: {
                Unk_23a9908* r1 = Unk_e7c160_New<Unk_23a9908>(self).Release();
                p1 = reinterpret_cast<Unk_23a9820*>(r1);
                break;
            }
            case 2: {
                Unk_23a9398* r2 = Unk_e7c160_New<Unk_23a9398>(self).Release();
                p1 = reinterpret_cast<Unk_23a9820*>(r2);
                break;
            }
            case 6: {
                Unk_23a9ba8* r3 = Unk_e7c160_New<Unk_23a9ba8>(self).Release();
                p1 = reinterpret_cast<Unk_23a9820*>(r3);
                break;
            }
            case 0: {
                Unk_23a9820* r4 = Unk_e7c160_New<Unk_23a9820>(self).Release();
                p1 = r4;
                break;
            }
            default:
                nn::diag::detail::AbortImpl("", "", "", 0);
        }
    }
    result.field_0 = p1;
    return result;
}
