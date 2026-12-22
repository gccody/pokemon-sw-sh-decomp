// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_1332690;
struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_2415328_0 {
    virtual ~Unk_2415328_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2415328_48 {
    virtual ~Unk_2415328_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_2415328_50 {
    virtual void vf6();
    virtual ~Unk_2415328_50() {}
    u8 _58[0x8];
};
struct Unk_2415328_60 {
    virtual void vf7(void*);
    virtual void vf60_1();
    virtual void vf60_2();
    virtual void vf60_3();
};
struct Unk_2415328 : Unk_2415328_0, Unk_2415328_48, Unk_2415328_50, Unk_2415328_60 {
    virtual void vf7(void*);
    ~Unk_2415328();
    u16 field_68;
    u8 _6a[0x6];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_2415328, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2415328, field_70, 0x70);
template <>
struct std::__1::vector<Unk_1332690, Unk_2771620_Allocator<Unk_1332690>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    u64 _0[0x1];
    u32* field_8;
    u32* field_10;
    u64 field_18;
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_10d9ad0_Arg1 {
    u64 _0[0x2];
    void* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_10d9ad0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10d9ad0_Arg1, field_18, 0x18);
struct Unk_2414c50 {
    u64 _0[0x13];
    std::__1::vector<Unk_1332690, Unk_2771620_Allocator<Unk_1332690>>* field_98;
};
PKMN_OFFSET_ASSERT(Unk_2414c50, field_98, 0x98);
struct Unk_10d9ad0_S0 {
    u32 _0[0x3];
    u32 field_c;
    u8 _10[0x60];
};
PKMN_OFFSET_ASSERT(Unk_10d9ad0_S0, field_c, 0xc);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71010d9ad0
void Unk_2415328::vf7(void* a0) {
    Unk_10d9ad0_Arg1* p1_ = static_cast<Unk_10d9ad0_Arg1*>(a0);
    Unk_239a418_Ref<Unk_2414c50> l0 =
        field_70 != nullptr ? Unk_Lock<Unk_2414c50>(static_cast<Unk_239a418_Handle*>(field_70))
                            : Unk_239a418_Ref<Unk_2414c50>();
    void* p0 = p1_->field_10;
    u64 v0 = p1_->field_18;
    if (v0 != reinterpret_cast<u64>(p0)) {
        u64 v1 = 0;
        void* p1 = p0;
        u64 v2 = v0;
        do {
            Unk_2414c50* p2 = l0.m_ptr;
            std::__1::vector<Unk_1332690, Unk_2771620_Allocator<Unk_1332690>>* p3 = p2->field_98;
            void* p8;
            u64 v11;
            if (p3 != nullptr) {
                u32 v3 = static_cast<Unk_10d9ad0_S0*>(p1)[v1].field_c;
                u32 l1;
                l1 = v3;
                u32* p4 = p3->field_8;
                u32* p5 = p3->field_10;
                if (p4 < p5) {
                    u32 v4 = Unk_2771620;
                    u64 v5 = p3->field_18;
                    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
                    u64 v6 = r0->field_80;
                    if (v6 >= 0x10) {
                        abort();
                    }
                    reinterpret_cast<u64*>(r0)[v6] = v5;
                    u64 v7 = r0->field_80;
                    r0->field_80 = v7 + 1;
                    u32 v8 = l1;
                    *p4 = v8;
                    u64 v9 = r0->field_80;
                    r0->field_80 = v9 - 1;
                    u32* p6 = p3->field_8;
                    p3->field_8 = p6 + 1;
                } else {
                    p3->__push_back_slow_path<const Unk_1332690&>(
                        *reinterpret_cast<Unk_1332690*>(&l1));
                }
                void* p7 = p1_->field_10;
                u64 v10 = p1_->field_18;
                p8 = p7;
                v11 = v10;
            } else {
                p8 = p1;
                v11 = v2;
            }
            v1 = v1 + 1;
            p1 = p8;
            v2 = v11;
        } while ((static_cast<s64>(v2 - reinterpret_cast<u64>(p1)) >> 4) * 0x6db6db6db6db6db7 > v1);
        field_68 = 0x101;
        return;
    }
    field_68 = 0x101;
}
