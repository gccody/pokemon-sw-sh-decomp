// Scope: common
#include <string.h>
#include <types.h>
#include <memory>
struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace nex {
template <typename>
struct qVector;
}
}  // namespace nn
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
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_24172f0_0 {
    virtual ~Unk_24172f0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_24172f0_48 {
    virtual ~Unk_24172f0_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_24172f0_50 {
    virtual void vf6();
    virtual ~Unk_24172f0_50() {}
    u8 _58[0x8];
};
struct Unk_24172f0_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf7(void*);
    virtual void vf60_3();
    virtual void vf60_4();
    virtual void vf60_5();
};
struct Unk_24172f0 : Unk_24172f0_0, Unk_24172f0_48, Unk_24172f0_50, Unk_24172f0_60 {
    virtual void vf7(void*);
    ~Unk_24172f0();
    u16 field_68;
    u8 _6a[0x6];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_24172f0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24172f0, field_70, 0x70);
struct Unk_10f0700_Local48_0_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
    virtual void vf3(void*, u64, u64);
};
// Gives a block back to the allocator it's from.
struct Unk_10f0700_Deleter {
    void operator()(void* ptr) const { field_0->vf3(ptr, field_8, field_10); }
    Unk_10f0700_Local48_0_60* field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_2416f50 {
    u64 _0[0xc];
    Unk_10f0700_Local48_0_60* field_60;
    u8 _68[0x8];
    std::unique_ptr<void, Unk_10f0700_Deleter> field_70;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_2416f50, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2416f50, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2416f50, field_90, 0x90);
struct Unk_10f0700_Local60 {
    void* field_0;
    void* field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10f0700_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10f0700_Local60, field_8, 0x8);
struct Unk_10f0700_Arg1 {
    u64 _0[0x7];
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_10f0700_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_10f0700_Arg1, field_40, 0x40);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_b07bb0(nn::nex::qVector<u8>*, const u8* const&, const u8* const&);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_15b9390(u64);

// 0x71010f0700
void Unk_24172f0::vf7(void* a0) {
    Unk_10f0700_Arg1* p1_ = static_cast<Unk_10f0700_Arg1*>(a0);
    if (p1_ != nullptr) {
        {
            u64 l2;
            u64 l3;
            Unk_239a418_Ref<Unk_2416f50> l0 =
                field_70 != nullptr
                    ? Unk_Lock<Unk_2416f50>(static_cast<Unk_239a418_Handle*>(field_70))
                    : Unk_239a418_Ref<Unk_2416f50>();
            Unk_10f0700_Local60 l1;
            memset(&l1, 0, 0x18);
            l2 = p1_->field_38;
            l3 = p1_->field_40;
            Unk_b07bb0(reinterpret_cast<nn::nex::qVector<u8>*>(&l1),
                       *const_cast<const u8**>(reinterpret_cast<u8**>(&l2)),
                       *const_cast<const u8**>(reinterpret_cast<u8**>(&l3)));
            void* p0 = l1.field_0;
            void* p1 = l1.field_8;
            u64 v0 = reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p0);
            if (p1 != p0) {
                Unk_10f0700_Local48_0_60* p2 = l0.m_ptr->field_60;
                void* r0 = p2->vf2(v0, 8);
                l0.m_ptr->field_70 = std::unique_ptr<void, Unk_10f0700_Deleter>(
                    static_cast<void*>(r0), Unk_10f0700_Deleter{p2, v0, 8});
                memcpy(l0.m_ptr->field_70.get(), static_cast<const void*>(l1.field_0), v0);
                l0.m_ptr->field_90 = v0;
            }
            void* p6 = l1.field_0;
            field_68 = 0x101;
            if (p6 != nullptr) {
                l1.field_8 = p6;
                Unk_15b9390(reinterpret_cast<u64>(p6));
            }
        }
        return;
    }
    field_68 = 1;
}
