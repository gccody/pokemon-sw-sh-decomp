// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_653590_Item;
struct Unk_653890_Item;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct __split_buffer;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct __vector_base;
}
}  // namespace std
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
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_23dd740 {
    virtual void vf0();
    virtual void vf1();
    ~Unk_23dd740() { Unk_Drop(this); }
    Unk_Kept field_8;
    Unk_Callable field_10;
    Unk_Callable field_90;
};
struct Unk_652520_Local68_8;
struct Unk_652520_Self_18;
struct Unk_652520_Local68 {
    void* field_0;
    Unk_652520_Local68_8* field_8;
    Unk_652520_Local68_8* field_10;
    void* field_18;
    Unk_652520_Self_18** field_20;
};
PKMN_OFFSET_ASSERT(Unk_652520_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_652520_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_652520_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_652520_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_652520_Local68, field_20, 0x20);
struct Unk_652520_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
    virtual void vf3(void*, u64, u64);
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
template <>
struct std::__1::vector<Unk_653590_Item, Unk_2771620_Allocator<Unk_653590_Item>> {
    void __swap_out_circular_buffer(
        std::__1::__split_buffer<Unk_653590_Item, Unk_2771620_Allocator<Unk_653590_Item>&>&);
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_652520_Self_18* field_18;
};
template <>
struct std::__1::__vector_base<Unk_653890_Item, Unk_2771620_Allocator<Unk_653890_Item>> {
    ~__vector_base();
};
struct Unk_652520_Local68_8_m68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_652520_Local68_8;
struct Unk_652520_Local68_8_m68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652520_Local68_8_m68, field_48, 0x48);
struct Unk_652c10_Self_58;
struct Unk_652c10_Self_68;
struct Unk_652c10_Self_118;
struct Unk_652c10_Self_220;
struct Unk_652c10_Self_238;
struct Unk_652c10_Self {
    u64 _0[0xb];
    Unk_652c10_Self_58* field_58;
    u8 _60[0x8];
    Unk_652c10_Self_68* field_68;
    u8 _70[0x8c];
    u8 field_fc[0x14];
    u8 field_110[0x8];
    Unk_652c10_Self_118* field_118;
    u8 field_120[0x8];
    u64 field_128;
    u8 _130[0x10];
    u8 field_140[0x60];
    u8 field_1a0[0x8];
    u64 field_1a8;
    u8 _1b0[0x10];
    u8 field_1c0[0x60];
    Unk_652c10_Self_220* field_220;
    Unk_652c10_Self_220* field_228;
    u64 field_230;
    Unk_652c10_Self_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_238, 0x238);
struct Unk_652c10_Self_220_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_652c10_Self_220_18;
struct Unk_652c10_Self_220 {
    u64 _0[0x3];
    Unk_652c10_Self_220_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_220, field_18, 0x18);
struct Unk_652c10_Self_238 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_652c10_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_652c10_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_652c10_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_652c10_Self_220_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_220_18, field_48, 0x48);
struct Unk_652c10_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_118, field_48, 0x48);
struct Unk_652c10_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_68, field_48, 0x48);
struct Unk_652c10_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_58, field_48, 0x48);
struct Unk_239f208_0 {
    virtual ~Unk_239f208_0();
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
    u8 _8[0x40];
};
struct Unk_239f208_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_239f208_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239f208 : Unk_239f208_0, Unk_239f208_48, Unk_239f208_50 {
    ~Unk_239f208();
    Unk_239f208() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0() {}
};
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x7100652520
void Unk_652520(void* a0, u64 a1) {
    u64 v0 =
        static_cast<std::__1::vector<Unk_653590_Item, Unk_2771620_Allocator<Unk_653590_Item>>*>(a0)
            ->field_10;
    u64 v1 =
        static_cast<std::__1::vector<Unk_653590_Item, Unk_2771620_Allocator<Unk_653590_Item>>*>(a0)
            ->field_0;
    if (static_cast<u64>(static_cast<s64>(v0 - v1) >> 7) >= a1) {
        return;
    }
    u64 v2 =
        static_cast<std::__1::vector<Unk_653590_Item, Unk_2771620_Allocator<Unk_653590_Item>>*>(a0)
            ->field_8;
    Unk_652520_Local68 l0;
    l0.field_18 = nullptr;
    l0.field_20 =
        &static_cast<std::__1::vector<Unk_653590_Item, Unk_2771620_Allocator<Unk_653590_Item>>*>(a0)
             ->field_18;
    Unk_652520_Self_18* p0 =
        static_cast<std::__1::vector<Unk_653590_Item, Unk_2771620_Allocator<Unk_653590_Item>>*>(a0)
            ->field_18;
    s64 v3 = static_cast<s64>(v2 - v1) >> 7;
    void* r0 = p0->vf2(a1 << 7, 0x10);
    if (r0 == nullptr) {
        static_cast<std::__1::vector<Unk_653590_Item, Unk_2771620_Allocator<Unk_653590_Item>>*>(a0)
            ->field_18->vf23();
        Unk_652520_Self_18* p1 =
            static_cast<std::__1::vector<Unk_653590_Item, Unk_2771620_Allocator<Unk_653590_Item>>*>(
                a0)
                ->field_18;
    }
    l0.field_0 = r0;
    Unk_652520_Local68_8* p2 =
        reinterpret_cast<Unk_652520_Local68_8*>(static_cast<Unk_Stride<0x80>*>(r0) + v3);
    l0.field_10 = p2;
    l0.field_8 = reinterpret_cast<Unk_652520_Local68_8*>(static_cast<Unk_Stride<0x80>*>(r0) + v3);
    l0.field_18 = static_cast<Unk_Stride<0x80>*>(r0) + a1;
    static_cast<std::__1::vector<Unk_653590_Item, Unk_2771620_Allocator<Unk_653590_Item>>*>(a0)
        ->__swap_out_circular_buffer(
            *reinterpret_cast<std::__1::__split_buffer<Unk_653590_Item,
                                                       Unk_2771620_Allocator<Unk_653590_Item>&>*>(
                &l0));
    Unk_652520_Local68_8* p3 = l0.field_8;
    for (;;) {
        Unk_652520_Local68_8* p4 = l0.field_10;
        if (p4 == p3) {
            break;
        }
        l0.field_10 = reinterpret_cast<Unk_652520_Local68_8*>(reinterpret_cast<u8*>(p4) - 0x80);
        reinterpret_cast<
            std::__1::__vector_base<Unk_653890_Item, Unk_2771620_Allocator<Unk_653890_Item>>*>(
            reinterpret_cast<u8*>(p4) - 0x38)
            ->~__vector_base();
        Unk_652520_Local68_8_m68* p5 =
            *reinterpret_cast<Unk_652520_Local68_8_m68**>(reinterpret_cast<u8*>(p4) - 0x68);
        if (p5 != nullptr) {
            reinterpret_cast<Unk_652520_Local68_8_m68_48*>(&p5->field_48)->vf3();
            *reinterpret_cast<Unk_652520_Local68_8_m68**>(reinterpret_cast<u8*>(p4) - 0x68) =
                nullptr;
        }
    }
    void* p6 = l0.field_0;
    if (p6 != nullptr) {
        Unk_652520_Self_18** p7 = l0.field_20;
        void* p8 = l0.field_18;
        Unk_652520_Self_18* p9 = *p7;
        p9->vf3(p6, reinterpret_cast<u64>(p8) - reinterpret_cast<u64>(p6), 0x10);
    }
}

// 0x7100652c10
u64 Unk_652c10(void* a0) {
    Unk_652c10_Self* self = static_cast<Unk_652c10_Self*>(a0);
    new (self) Unk_239f208;
    Unk_652c10_Self_220* p0 = self->field_220;
    if (p0 != nullptr) {
        Unk_652c10_Self_220* p1 = self->field_228;
        if (p1 != p0) {
            Unk_652c10_Self_220* p2 = p1;
            do {
                Unk_652c10_Self_220* p3 =
                    reinterpret_cast<Unk_652c10_Self_220*>(reinterpret_cast<u8*>(p2) - 0x80);
                reinterpret_cast<std::__1::__vector_base<Unk_653890_Item,
                                                         Unk_2771620_Allocator<Unk_653890_Item>>*>(
                    reinterpret_cast<u8*>(p3) + 0x48)
                    ->~__vector_base();
                Unk_652c10_Self_220_18* p4 = p3->field_18;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_652c10_Self_220_18_48*>(&p4->field_48)->vf3();
                    p3->field_18 = nullptr;
                }
                p2 = p3;
            } while (p0 != p2);
        }
        void* p5 = self->field_220;
        self->field_228 = p0;
        u64 v0 = self->field_230;
        self->field_238->vf3(p5, v0 - reinterpret_cast<u64>(p5), 0x10);
    }
    reinterpret_cast<Unk_23dd740*>(reinterpret_cast<u8*>(self) + 0x110)->~Unk_23dd740();
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_fc));
    new (self) Unk_2399bf0;
    Unk_652c10_Self_68* p11 = self->field_68;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_652c10_Self_68_48*>(&p11->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_652c10_Self_58* p12 = self->field_58;
    if (p12 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_652c10_Self_58_48*>(&p12->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}
