// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_cca990;
struct Unk_cdcab0;
struct Unk_cdcab0_arg2;
struct Unk_cdcaf0;
struct Unk_cdcaf0_arg1;
struct Unk_cdcb00;
struct Unk_cdcb00_arg1;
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
struct Unk_cdcab0_Data {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u64 vf6();
    virtual u64 vf7();
    virtual void vf8();
    virtual u64 vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
};
struct Unk_cc2150_Locale0 {
    Unk_cdcab0_Data* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_cc2150_Locale0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cc2150_Locale0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cc2150_Locale0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cc2150_Locale0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cc2150_Locale0, field_20, 0x20);
template <>
struct std::__1::vector<Unk_cca990*, Unk_2771620_Allocator<Unk_cca990*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_cc2150_Self_80;
struct Unk_cc2150_Self {
    u64 _0[0x10];
    Unk_cc2150_Self_80* field_80;
    Unk_cc2150_Self_80* field_88;
    u8 _90[0x20];
    Unk_cdcab0_Data** field_b0;
    Unk_cdcab0_Data** field_b8;
    Unk_cdcab0_Data** field_c0;
    u64 field_c8;
    u8 _d0[0x18];
    u8 field_e8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cc2150_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_cc2150_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_cc2150_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cc2150_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_cc2150_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_cc2150_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_cc2150_Self, field_e8, 0xe8);
struct Unk_cc2150_Self_e8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32);
};
struct Unk_cc2150_Self_80 {
    Unk_cdcab0_Data* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_cc2150_Self_80, field_0, 0x0);
extern u32 Unk_2771620;
void Unk_cdcaf0_set(const Unk_cdcaf0*, Unk_cdcaf0_arg1*) __attribute__((visibility("hidden")));
void Unk_cdcab0_check(const Unk_cdcab0*, u32, const Unk_cdcab0_arg2*)
    __attribute__((visibility("hidden")));
void Unk_cdcae0_update() __attribute__((visibility("hidden")));
void Unk_cdcb00_set(const Unk_cdcb00*, Unk_cdcb00_arg1*) __attribute__((visibility("hidden")));
u64 Unk_cc9430(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x7100cc2150
void Unk_cc2150(void* a0, void* a1) {
    Unk_cc2150_Self* self = static_cast<Unk_cc2150_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_cc2150_Locale0 l1;
    u64 l0;
    Unk_cc2150_Self_80* p0;
    Unk_cc2150_Self_80* p1;
    Unk_cc2150_Self_80* p2;
    u64 r0;
    u64 v0;
    void* v1;
    u64 r1;
    u64 v2;
    Unk_cdcab0_Data** p3;
    Unk_cdcab0_Data** p4;
    Unk_cdcab0_Data** p5;
    Unk_cdcab0_Data** p6;
    Unk_cdcab0_Data** p7;
    p0 = self->field_88;
    p1 = self->field_80;
    p2 = p1;
    while (p2 != p0) {
        r0 = p2->field_0->vf7();
        v0 = *p1_;
        if (r0 == v0 || v0 == 0xcbf29ce484222645) {
            if (p2->field_0->vf6() == 0) {
                l0 = p2->field_0->vf9();
                v1 = reinterpret_cast<void*>(&Unk_cdcaf0_set);
                l1.field_20 = &l0;
                l1.field_0 =
                    static_cast<Unk_cdcab0_Data*>(reinterpret_cast<void*>(&Unk_cdcab0_check));
                l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_cdcae0_update));
                l1.field_10 = reinterpret_cast<u64>(v1);
                l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_cdcb00_set));
                r1 = Unk_cc9430(self, &l1);
                v2 = l1.field_8;
                if (v2 != 0) {
                    memset(&l1, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v2)(&l1.field_20);
                }
                if (r1 != 0) {
                    if (!p2->field_0->vf14()) {
                        if (p2->field_0->vf17()) {
                            p3 = self->field_b0;
                            p4 = self->field_b8;
                            if (p3 != p4) {
                                if ((*p3)->vf7() != *p1_) {
                                    p5 = p3 + 1;
                                    for (;;) {
                                        if (p4 == p5) {
                                            break;
                                        }
                                        p6 = p5 + 1;
                                        if ((*p5)->vf7() == *p1_) {
                                            p7 = p5;
                                            goto label0;
                                        }
                                        p5 = p6;
                                    }
                                    p7 = p5;
                                } else {
                                    p7 = p3;
                                }
                            } else {
                                p7 = p4;
                            }
                        label0:;
                            if (self->field_b8 == p7) {
                                l1.field_0 = p2->field_0;
                                if (p7 < self->field_c0) {
                                    {
                                        Unk_2771620_Scope s0(
                                            reinterpret_cast<void*>(self->field_c8));
                                        *p7 = l1.field_0;
                                    }
                                    ++self->field_b8;
                                } else {
                                    reinterpret_cast<std::__1::vector<
                                        Unk_cca990*, Unk_2771620_Allocator<Unk_cca990*>>*>(
                                        &self->field_b0)
                                        ->__push_back_slow_path<Unk_cca990* const&>(
                                            *reinterpret_cast<Unk_cca990**>(&l1));
                                }
                            }
                        } else {
                            p2->field_0->vf2(
                                *reinterpret_cast<Unk_cc2150_Self_e8_0**>(self->field_e8));
                        }
                    }
                }
            }
        }
        p2 = p2 + 1;
    }
    (*reinterpret_cast<Unk_cc2150_Self_e8_0**>(self->field_e8))->vf7(1);
}
