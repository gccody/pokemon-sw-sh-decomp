// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_cca0a0;
template <typename>
struct Unk_239a418_Ref2;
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
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_e579a0_Result1;
struct Unk_e579a0_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e579a0_Result1* vf2(u64, u64);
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_e579a0_Result1 {
    u64 _0[0x1];
    Unk_e579a0_Self_48* field_8;
    Unk_e579a0_Result1* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_e579a0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e579a0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e579a0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e579a0_Result1, field_20, 0x20);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_e579a0_Self {
    u64 _0[0x9];
    Unk_e579a0_Self_48* field_48;
    u8 _50[0x28];
    u8 field_78[0x38];
    u8 field_b0[0x8];
    void** field_b8;
    void** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_e579a0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e579a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e579a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e579a0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e579a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e579a0_Self, field_c8, 0xc8);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_e585d0(void*, void*, void*, void*);
extern u32 Unk_2771620;

// 0x7100e57920
Unk_d0c0_String Unk_e57920(void* a0, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(*p1_)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x7100e579a0
Unk_e579a0_Result1* Unk_e579a0(void* a0, void* a1) {
    Unk_e579a0_Self* self = static_cast<Unk_e579a0_Self*>(a0);
    if (a1 == nullptr) {
        return nullptr;
    }
    Unk_e579a0_Self_48* p0 = self->field_48;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    void* p1 = self->field_78;
    Unk_e579a0_Result1* r1 = p0->vf2(0x650, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_e579a0_Self_48* p2 = self->field_48;
    Unk_e585d0(r1, p2, p1, a1);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x650;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    if (r1 == nullptr) {
        return nullptr;
    }
    {
        Unk_239a418_Ref<void> l0((Unk_239a418_Ref<Unk_e579a0_Result1>(r1)));
        void** p3 = self->field_b8;
        void** p4 = self->field_c0;
        if (p3 < p4) {
            u32 v4 = Unk_2771620;
            u64 v5 = self->field_c8;
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
            u64 v6 = r2->field_80;
            if (v6 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v6] = v5;
            u64 v7 = r2->field_80;
            r2->field_80 = v7 + 1;
            void* p5 = l0.m_ptr;
            l0.m_ptr = nullptr;
            *p3 = p5;
            u64 v8 = r2->field_80;
            r2->field_80 = v8 - 1;
            void** p6 = self->field_b8;
            self->field_b8 = p6 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>>*>(
                self->field_b0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_cca0a0>>(
                    static_cast<Unk_239a418_Ref2<Unk_cca0a0>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_cca0a0>*>(&l0)));
        }
    }
    return r1;
}
