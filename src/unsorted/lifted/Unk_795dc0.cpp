// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_23a9230;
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
struct Unk_795dc0_Arg1_70;
struct Unk_795dc0_Arg1 {
    u64 _0[0xe];
    Unk_795dc0_Arg1_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_795dc0_Arg1, field_70, 0x70);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_795dc0_Arg1_70 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_795dc0_Arg1_70, field_58, 0x58);
Unk_239a418_Ref<Unk_239a418> Unk_798370(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_798ec0(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_798a80(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_7985e0(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_7976e0(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_7980e0(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_797b80(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_796a20(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_7991a0(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_7988e0(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_796fd0(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_797f30(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_7962d0(void*);
Unk_239a418_Ref<Unk_239a418> Unk_797d20(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_797320(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_7967a0(void*, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern u64 Unk_1b14200;

// 0x7100795dc0
Unk_239a418_Ref<Unk_239a418> Unk_795dc0(void* a0, void* a1) {
    Unk_795dc0_Arg1* p1_ = static_cast<Unk_795dc0_Arg1*>(a1);
    if (p1_ != nullptr) {
        Unk_795dc0_Arg1_70* p0 = p1_->field_70;
        u64 v0 = *(p0 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p0->field_58));
        switch (v0) {
            case 0x2ba748be7b41b97:
                return Unk_798370(a0, p1_);
            case 0x5a0ef838aed22c1:
                return Unk_798ec0(a0, p1_);
            case 0x68a199239cbce79:
                return Unk_798a80(a0, p1_);
            case 0x8b46836c06336ff:
                return Unk_7985e0(a0, p1_);
            case 0x2c7817578238b474:
                return Unk_7976e0(a0, p1_);
            case 0x30aee2c7d6baac49:
                return Unk_7980e0(a0, p1_);
            case 0x4414f945e9a40c6a:
                return Unk_797b80(a0, p1_);
            case 0x502c109f823f93df:
                return Unk_796a20(a0, p1_);
            case 0x7e7d52da404305ce:
                return Unk_7991a0(a0, p1_);
            case 0x80b22e01630db10f:
                return Unk_239a418_Ref<Unk_239a418>();
            case 0x9f5b52dd136574c7:
                return Unk_7988e0(a0, p1_);
            case 0xa52de506be695ab3:
                return Unk_796fd0(a0, p1_);
            case 0xaa00f3452d2cf335:
                return Unk_797f30(a0, p1_);
            case 0xbce79a4821068f9a:
                return Unk_7962d0(a0);
            case 0xc693da6d4ccd3db0:
                return Unk_797d20(a0, p1_);
            case 0xca9d89279cd3b5cc:
                return Unk_797320(a0, p1_);
            case 0xd1ec7fd4b002cf01:
                return Unk_7967a0(a0, p1_);
            default:
                nn::diag::detail::AbortImpl("", "", "", 0);
        }
    }
    return Unk_e7c160_Next<Unk_23a9230>(a0);
}
