// Scope: common
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_b33500;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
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
    T* Get() const { return m_ptr; }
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
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_24ba5a8_Data_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_947d90_Self_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_947d90_Self_528;
struct Unk_23c2640;
struct Unk_947d90_Self {
    u64 _0[0x7a];
    u8 field_3d0[0x158];
    Unk_947d90_Self_528* field_528;
    u8 _530[0x6a0];
    Unk_23c2640* field_bd0;
    Unk_23c2640* field_bd8;
    u64 field_be0;
    u64 field_be8;
    u32 field_bf0;
    u32 field_bf4;
};
PKMN_OFFSET_ASSERT(Unk_947d90_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_947d90_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_947d90_Self, field_bd0, 0xbd0);
PKMN_OFFSET_ASSERT(Unk_947d90_Self, field_bd8, 0xbd8);
PKMN_OFFSET_ASSERT(Unk_947d90_Self, field_be0, 0xbe0);
PKMN_OFFSET_ASSERT(Unk_947d90_Self, field_be8, 0xbe8);
PKMN_OFFSET_ASSERT(Unk_947d90_Self, field_bf0, 0xbf0);
PKMN_OFFSET_ASSERT(Unk_947d90_Self, field_bf4, 0xbf4);
struct Unk_947d90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c2640* vf2(u64, u64);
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
struct Unk_947d90_Self_bd0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23c2640 {
    Unk_23c2640(void*, void*, void*, void*);
    u64 _0[0x1];
    Unk_947d90_Arg1* field_8;
    Unk_23c2640* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c2640, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c2640, field_48, 0x48);
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
struct Unk_947d90_S2 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_947d90_S2, field_18, 0x18);
struct Unk_947d90_S4 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_947d90_S4, field_18, 0x18);
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
struct Unk_947d90_Self_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_947d90_Self_528, field_48, 0x48);
struct Unk_24ba6d8_Data_0_388 {
    u64 _0[0x32];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0_388, field_190, 0x190);
struct Unk_947d90_S3 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_947d90_S3, field_18, 0x18);
struct Unk_947d90_S1 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_947d90_S1, field_18, 0x18);
struct Unk_24ba6d8_Data_0 {
    u64 _0[0x71];
    Unk_24ba6d8_Data_0_388* field_388;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_388, 0x388);
struct Unk_947d90_S0 {
    u64 _0[0x2];
};
extern u32 Unk_2771620;
void Unk_ea0fd0(u64, void*);
u64* Unk_b334c0(const Unk_b33500*, s32);
u32 Unk_987e20(u64);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
class Unk_239a418_Allocator;
void Unk_98b080(void*, Unk_239a418_Allocator*, u64, u64, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba6d8_Data_0* Unk_24ba6d8;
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

// 0x7100947d90
void Unk_947d90(void* a0, void* a1, u32 a2) {
    Unk_947d90_Self* self = static_cast<Unk_947d90_Self*>(a0);
    Unk_947d90_Arg1* p1_ = static_cast<Unk_947d90_Arg1*>(a1);
    Unk_947d90_S0 l0;
    memset(&l0, 0, 0x10);
    Unk_24ba5a8_Data_0_60* p0 = Unk_24ba5a8->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p0->field_48)->vf2();
    }
    Unk_ea0fd0(reinterpret_cast<u64>(p0), &l0);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p0->field_48)->vf3();
    }
    u32* p1 = Unk_24ba6d8->field_388->field_190;
    u32 v0 = *p1;
    Unk_947d90_Self_528* p2 = self->field_528;
    void* p3 = reinterpret_cast<u8*>(p1) + static_cast<u64>(v0);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_947d90_Self_528_48*>(&p2->field_48)->vf2();
    }
    u64 v1 = *Unk_b334c0(reinterpret_cast<const Unk_b33500*>(p2), 0x18);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_947d90_Self_528_48*>(&p2->field_48)->vf3();
    }
    Unk_23c2640* p5;
    u64 v3;
    u64 v4;
    u64 v6;
    u32 v7;
    if (a2 != 0x1000000) {
        if (a2 == 0x10000) {
            u32 r0 = Unk_987e20(reinterpret_cast<u64>(self->field_3d0));
            self->field_bf0 = r0;
            if (r0 == 0x10) {
                nn::diag::detail::AbortImpl("", "", "", 0);
            }
            if (r0 >= 0x10) {
                abort();
            }
            u64 v2 = reinterpret_cast<Unk_ItemsAt<Unk_947d90_S1, 0xa0>*>(self)->Unk_At(r0).field_18;
            self->field_be0 = 0xc157261277011d12;
            Unk_23c2640* r1;
            {
                Unk_2771620_Scope s0(p1_);
                r1 = p1_->vf2(0x500, 0x10);
                if (r1 == nullptr) {
                    p1_->vf23();
                }
                new (r1) Unk_23c2640(self, p1_, &l0, p3);
                r1->field_8 = p1_;
                r1->field_10 = r1;
                r1->field_18 = 0x500;
                r1->field_20 = 0x10;
            }
            if (r1 != nullptr) {
                reinterpret_cast<Unk_947d90_Self_bd0_48*>(&r1->field_48)->vf2();
            }
            Unk_23c2640* p4 = self->field_bd0;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_947d90_Self_bd0_48*>(&p4->field_48)->vf3();
                self->field_bd0 = nullptr;
            }
            self->field_bd0 = r1;
            p5 = r1;
            v3 = v2;
            v4 = 0xc157261277011d12;
            Unk_98b080(p5, reinterpret_cast<Unk_239a418_Allocator*>(v3), 0xac6b1274261ea10, v4, v1);
        } else {
            if (a2 == 0x800000) {
                u32 r2 = Unk_987e20(reinterpret_cast<u64>(self->field_3d0));
                self->field_bf0 = r2;
                if (r2 == 0x10) {
                    nn::diag::detail::AbortImpl("", "", "", 0);
                }
                if (r2 >= 0x10) {
                    abort();
                }
                u64 v5 =
                    reinterpret_cast<Unk_ItemsAt<Unk_947d90_S2, 0xa0>*>(self)->Unk_At(r2).field_18;
                self->field_be0 = 0xf53dee04b9cca662;
                Unk_23c2640* r3;
                {
                    Unk_2771620_Scope s1(p1_);
                    r3 = p1_->vf2(0x500, 0x10);
                    if (r3 == nullptr) {
                        p1_->vf23();
                    }
                    new (r3) Unk_23c2640(self, p1_, &l0, p3);
                    r3->field_8 = p1_;
                    r3->field_10 = r3;
                    r3->field_18 = 0x500;
                    r3->field_20 = 0x10;
                }
                if (r3 != nullptr) {
                    reinterpret_cast<Unk_947d90_Self_bd0_48*>(&r3->field_48)->vf2();
                }
                Unk_23c2640* p6 = self->field_bd0;
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_947d90_Self_bd0_48*>(&p6->field_48)->vf3();
                    self->field_bd0 = nullptr;
                }
                self->field_bd0 = r3;
                Unk_98b080(r3, reinterpret_cast<Unk_239a418_Allocator*>(v5), 0xac6b1274261ea10,
                           0xf53dee04b9cca662, v1);
                u32 r4 = Unk_987e20(reinterpret_cast<u64>(self->field_3d0));
                self->field_bf4 = r4;
                if (r4 == 0x10) {
                    nn::diag::detail::AbortImpl("", "", "", 0);
                }
                if (r4 >= 0x10) {
                    abort();
                }
                v6 = 0xc157261277011d12;
                v7 = r4;
                u64 v8 =
                    reinterpret_cast<Unk_ItemsAt<Unk_947d90_S3, 0xa0>*>(self)->Unk_At(v7).field_18;
                self->field_be8 = v6;
                Unk_23c2640* r5;
                {
                    Unk_2771620_Scope s2(p1_);
                    r5 = p1_->vf2(0x500, 0x10);
                    if (r5 == nullptr) {
                        p1_->vf23();
                    }
                    new (r5) Unk_23c2640(self, p1_, &l0, p3);
                    r5->field_8 = p1_;
                    r5->field_10 = r5;
                    r5->field_18 = 0x500;
                    r5->field_20 = 0x10;
                }
                if (r5 != nullptr) {
                    reinterpret_cast<Unk_947d90_Self_bd0_48*>(&r5->field_48)->vf2();
                }
                Unk_23c2640* p7 = self->field_bd8;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_947d90_Self_bd0_48*>(&p7->field_48)->vf3();
                    self->field_bd8 = nullptr;
                }
                self->field_bd8 = r5;
                p5 = r5;
                v3 = v8;
                v4 = v6;
                Unk_98b080(p5, reinterpret_cast<Unk_239a418_Allocator*>(v3), 0xac6b1274261ea10, v4,
                           v1);
            }
        }
        return;
    }
    u32 r6 = Unk_987e20(reinterpret_cast<u64>(self->field_3d0));
    self->field_bf0 = r6;
    if (r6 == 0x10) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (r6 >= 0x10) {
        abort();
    }
    u64 v9 = reinterpret_cast<Unk_ItemsAt<Unk_947d90_S4, 0xa0>*>(self)->Unk_At(r6).field_18;
    self->field_be0 = 0x2c699c0b1880fff6;
    Unk_23c2640* r7;
    {
        Unk_2771620_Scope s3(p1_);
        r7 = p1_->vf2(0x500, 0x10);
        if (r7 == nullptr) {
            p1_->vf23();
        }
        new (r7) Unk_23c2640(self, p1_, &l0, p3);
        r7->field_8 = p1_;
        r7->field_10 = r7;
        r7->field_18 = 0x500;
        r7->field_20 = 0x10;
    }
    if (r7 != nullptr) {
        reinterpret_cast<Unk_947d90_Self_bd0_48*>(&r7->field_48)->vf2();
    }
    Unk_23c2640* p8 = self->field_bd0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_947d90_Self_bd0_48*>(&p8->field_48)->vf3();
        self->field_bd0 = nullptr;
    }
    self->field_bd0 = r7;
    Unk_98b080(r7, reinterpret_cast<Unk_239a418_Allocator*>(v9), 0xac6b1274261ea10,
               0x2c699c0b1880fff6, v1);
    u32 r8 = Unk_987e20(reinterpret_cast<u64>(self->field_3d0));
    self->field_bf4 = r8;
    if (r8 == 0x10) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (r8 >= 0x10) {
        abort();
    }
    v6 = 0x7cc9ea6a85a2496f;
    v7 = r8;
    u64 v10 = reinterpret_cast<Unk_ItemsAt<Unk_947d90_S3, 0xa0>*>(self)->Unk_At(v7).field_18;
    self->field_be8 = v6;
    Unk_23c2640* r9;
    {
        Unk_2771620_Scope s4(p1_);
        r9 = p1_->vf2(0x500, 0x10);
        if (r9 == nullptr) {
            p1_->vf23();
        }
        new (r9) Unk_23c2640(self, p1_, &l0, p3);
        r9->field_8 = p1_;
        r9->field_10 = r9;
        r9->field_18 = 0x500;
        r9->field_20 = 0x10;
    }
    if (r9 != nullptr) {
        reinterpret_cast<Unk_947d90_Self_bd0_48*>(&r9->field_48)->vf2();
    }
    Unk_23c2640* p9 = self->field_bd8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_947d90_Self_bd0_48*>(&p9->field_48)->vf3();
        self->field_bd8 = nullptr;
    }
    self->field_bd8 = r9;
    p5 = r9;
    v3 = v10;
    v4 = v6;
    Unk_98b080(p5, reinterpret_cast<Unk_239a418_Allocator*>(v3), 0xac6b1274261ea10, v4, v1);
}
