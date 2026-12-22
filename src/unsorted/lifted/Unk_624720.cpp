// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_624720_Local150_8;
struct Unk_236d2e8 {
    Unk_236d2e8(void*, u32, u32);
    Unk_236d2e8() {}
    u64 _0[0x1];
    Unk_624720_Local150_8* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x70];
};
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_236d2e8, field_b0, 0xb0);
struct Unk_624720_Local150_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_624720_Arg2 {
    u64 _0[0x2e];
    u8 field_170[0x8];
    u64 field_178;
    u8 _180[0x100];
    u8 field_280[0x8];
    u64 field_288;
    u8 _290[0x100];
    u8 field_390[0x8];
    u64 field_398;
};
PKMN_OFFSET_ASSERT(Unk_624720_Arg2, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_624720_Arg2, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_624720_Arg2, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_624720_Arg2, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_624720_Arg2, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_624720_Arg2, field_398, 0x398);
struct Unk_624720_Local150_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_624720_Local150_8, field_48, 0x48);
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
struct Unk_6531d0_Self_18;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    void* field_0;
    void* field_8;
    void* field_10;
    Unk_6531d0_Self_18* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_18, 0x18);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_20, 0x20);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_28, 0x28);
struct Unk_6531d0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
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
    virtual void* vf23();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_6531d0_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x8];
    Unk_6531d0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_6531d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6531d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6531d0_Arg1, field_18, 0x18);
bool Unk_6240a0(void*);
void Unk_6105d0(void*, void*);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_61aa90(u64, void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_653310(void*, void*);
extern u32 Unk_2771620;

// 0x7100624720
void Unk_624720(void* a0, void* a1, void* a2) {
    Unk_624720_Arg2* p2_ = static_cast<Unk_624720_Arg2*>(a2);
    if (Unk_6240a0(p2_)) {
        if (p2_->field_178 != 0) {
            Unk_236d2e8 l0(p2_->field_170, 0, 1);
            Unk_6105d0(a1, &l0);
            new (&l0) Unk_236d1b8;
            Unk_624720_Local150_8* p0 = l0.field_8;
            if (p0 != nullptr) {
                Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), &l0);
                Unk_624720_Local150_8* p1 = l0.field_8;
                l0.field_8 = nullptr;
                if (p1 != nullptr) {
                    reinterpret_cast<Unk_624720_Local150_8_48*>(&p1->field_48)->vf3();
                }
            } else {
                l0.field_8 = nullptr;
            }
            u64 v0 = l0.field_98;
            if (v0 != 0) {
                void* p2 = l0.field_b0;
                memset(l0.field_90, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v0)(p2);
            }
            u64 v1 = l0.field_18;
            if (v1 != 0) {
                void* p3 = l0.field_30;
                memset(l0.field_10, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v1)(p3);
            }
            Unk_624720_Local150_8* p4 = l0.field_8;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_624720_Local150_8_48*>(&p4->field_48)->vf3();
                l0.field_8 = nullptr;
            }
        }
        if (p2_->field_288 != 0) {
            Unk_236d2e8 l1(p2_->field_280, 0, 8);
            Unk_6105d0(a1, &l1);
            new (&l1) Unk_236d1b8;
            Unk_624720_Local150_8* p5 = l1.field_8;
            if (p5 != nullptr) {
                Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), &l1);
                Unk_624720_Local150_8* p6 = l1.field_8;
                l1.field_8 = nullptr;
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_624720_Local150_8_48*>(&p6->field_48)->vf3();
                }
            } else {
                l1.field_8 = nullptr;
            }
            u64 v2 = l1.field_98;
            if (v2 != 0) {
                void* p7 = l1.field_b0;
                memset(l1.field_90, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v2)(p7);
            }
            u64 v3 = l1.field_18;
            if (v3 != 0) {
                void* p8 = l1.field_30;
                memset(l1.field_10, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v3)(p8);
            }
            Unk_624720_Local150_8* p9 = l1.field_8;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_624720_Local150_8_48*>(&p9->field_48)->vf3();
                l1.field_8 = nullptr;
            }
        }
        if (p2_->field_398 == 0) {
            return;
        }
        Unk_236d2e8 l2(p2_->field_390, 2, 0x10);
        Unk_6105d0(a1, &l2);
        new (&l2) Unk_236d1b8;
        Unk_624720_Local150_8* p10 = l2.field_8;
        if (p10 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p10), &l2);
            Unk_624720_Local150_8* p11 = l2.field_8;
            l2.field_8 = nullptr;
            if (p11 != nullptr) {
                reinterpret_cast<Unk_624720_Local150_8_48*>(&p11->field_48)->vf3();
            }
        } else {
            l2.field_8 = nullptr;
        }
        u64 v4 = l2.field_98;
        if (v4 != 0) {
            void* p12 = l2.field_b0;
            memset(l2.field_90, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v4)(p12);
        }
        u64 v5 = l2.field_18;
        if (v5 != 0) {
            void* p13 = l2.field_30;
            memset(l2.field_10, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v5)(p13);
        }
        Unk_624720_Local150_8* p14 = l2.field_8;
        if (p14 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_624720_Local150_8_48*>(&p14->field_48)->vf3();
        l2.field_8 = nullptr;
        return;
    }
    Unk_61aa90(reinterpret_cast<u64>(a0), a1, p2_);
}

// 0x71006531d0
void* Unk_6531d0(void* a0, void* a1) {
    Unk_6531d0_Arg1* p1_ = static_cast<Unk_6531d0_Arg1*>(a1);
    Unk_6531d0_Self_18* p0 = p1_->field_18;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18 = p0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_20 = 0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_28 = 0;
    void* p1 = p1_->field_0;
    void* p2 = p1_->field_8;
    u64 v0 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p1);
    if (p2 != p1) {
        u64 v1 = (static_cast<s64>(v0) >> 4) * 0x2e8ba2e8ba2e8ba3;
        if (v1 >= 0x1745d1745d1745e) {
            static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
        }
        void* r0 = p0->vf2(v0, 0x10);
        void* p3;
        if (r0 == nullptr) {
            void* r1 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18->vf23();
            p3 = r1;
        } else {
            p3 = r0;
        }
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = r0;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = r0;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 =
            static_cast<Unk_Stride<0xb0>*>(r0) + v1;
        void* p4 = p1_->field_0;
        void* p5 = p1_->field_8;
        if (p4 == p5) {
            return p3;
        }
        void* p6 = r0;
        void* p7 = p4;
        u64 r3;
        do {
            u32 v2 = Unk_2771620;
            Unk_6531d0_Self_18* p8 =
                static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18;
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
            u64 v3 = r2->field_80;
            if (v3 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v3] = reinterpret_cast<u64>(p8);
            ++r2->field_80;
            r3 = Unk_653310(p6, p7);
            --r2->field_80;
            void* p9 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
            void* p10 = static_cast<u8*>(p7) + 0xb0;
            static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 =
                static_cast<u8*>(p9) + 0xb0;
            p6 = static_cast<u8*>(p9) + 0xb0;
            p7 = p10;
        } while (p5 != p7);
        return reinterpret_cast<void*>(r3);
    }
    return p0;
}
