// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13fc550_Element;
struct Unk_13fcb80;
struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref2;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_13fca60_Arg1;
struct Unk_24370f8 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_24370f8(void*, u32);
    Unk_13fca60_Arg1* field_60;
    u64 field_68;
    Unk_13fca60_Arg1* field_70;
    u64 field_78;
    u8 _80[0x20];
    u64 field_a0;
    u8 _a8[0x8];
    Unk_13fca60_Arg1* field_b0;
    u64 field_b8;
    u8 _c0[0x20];
    u64 field_e0;
    u8 _e8[0x8];
    void* field_f0;
    u64 field_f8;
    u64 field_100;
    u8 _108[0x8];
    u8 field_110[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24370f8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24370f8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24370f8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24370f8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24370f8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24370f8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24370f8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_24370f8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_24370f8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_24370f8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_24370f8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24370f8, field_110, 0x110);
struct Unk_13fca60_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_13fcb80>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13fcb80>>> {
    void reserve(u64);
};
struct Unk_13fd8c0_Return {
    Unk_13fd8c0_Return() {}
    Unk_13fd8c0_Return(const Unk_13fd8c0_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_13fd8c0_Return, field_0, 0x0);
struct Unk_13fd8c0_Self_110_0_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_13fd8c0_Self_110_0_80;
struct Unk_13fd8c0_Self_110_0 {
    u64 _0[0xd];
    u64 field_68;
    u8 _70[0x10];
    Unk_13fd8c0_Self_110_0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_13fd8c0_Self_110_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13fd8c0_Self_110_0, field_80, 0x80);
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
struct Unk_13fd8c0_Self {
    u64 _0[0x22];
    Unk_13fd8c0_Self_110_0** field_110;
    Unk_13fd8c0_Self_110_0** field_118;
};
PKMN_OFFSET_ASSERT(Unk_13fd8c0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_13fd8c0_Self, field_118, 0x118);
struct Unk_13fd8c0_Self_110_0_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13fd8c0_Self_110_0_80, field_48, 0x48);
extern u32 Unk_2771620;
void Unk_13fc550(void*, void*, u64, Unk_13fc550_Element*, u64, void*);
void* Unk_65d700();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_1f34b74;
Unk_13fd8c0_Return Unk_13feb60(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
inline void* Unk_2771620_Current() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack != nullptr && stack->count != 0) {
        if (void* allocator = stack->items[stack->count - 1])
            return allocator;
    }
    return reinterpret_cast<void*>(Unk_65d700());
}
struct Unk_2771620_Vector {
    struct Allocator {
        Allocator() : field_0(Unk_2771620_Current()), field_8(0), field_10(0) {}
        void* field_0;
        u64 field_8;
        u32 field_10;
    };
    Unk_2771620_Vector() : field_0(0), field_8(0), field_10(0) {}
    explicit Unk_2771620_Vector(const Allocator& allocator)
        : field_0(0), field_8(0), field_10(0), field_18(allocator) {}
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Allocator field_18;
};

// 0x71013fca60
Unk_24370f8::Unk_24370f8(void* a0, u32 a1) : Unk_239a418() {
    Unk_13fca60_Arg1* p1_ = static_cast<Unk_13fca60_Arg1*>(a0);
    field_60 = p1_;
    field_68 = 0xcbf29ce484222645;
    field_70 = p1_;
    field_78 = 0x1fffffffffffffff;
    field_a0 = 0;
    void* p0 = &field_b0;
    field_b0 = p1_;
    field_b8 = 0x1fffffffffffffff;
    field_e0 = 0;
    field_f0 = nullptr;
    field_f8 = 0;
    field_100 = 0;
    if (a1 != 0) {
        Unk_13fc550(p0, p1_->vf2(static_cast<u64>(a1) << 3, 8), static_cast<u64>(a1),
                    reinterpret_cast<Unk_13fc550_Element*>(static_cast<Unk_Stride<0x8>*>(field_f0) +
                                                           field_f8),
                    0, nullptr);
    }
    new (reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_13fcb80>,
                                           Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13fcb80>>>*>(
        field_110)) Unk_2771620_Vector();
    reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_13fcb80>,
                                      Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13fcb80>>>*>(
        field_110)
        ->reserve(static_cast<u64>(Unk_1f34b74));
}

// 0x71013fd8c0
Unk_13fd8c0_Return Unk_13fd8c0(void* a0, void* a1) {
    Unk_13fd8c0_Self* self = static_cast<Unk_13fd8c0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_13fd8c0_Return result;
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8>&>(Unk_24ba5a8->field_b8));
    Unk_13fd8c0_Self_110_0** p1 = self->field_110;
    Unk_13fd8c0_Self_110_0** p2 = self->field_118;
    Unk_13fd8c0_Self_110_0** p3 = p1;
    Unk_13fd8c0_Self_110_0** p4 = p2;
    Unk_13fd8c0_Self_110_0_80* p5;
    Unk_13fd8c0_Self_110_0* p6;
    for (;;) {
        if (p3 == p4) {
            result.field_0 = 0;
            return result;
        }
        p5 = (*p3)->field_80;
        Unk_13fd8c0_Self_110_0** p8;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_13fd8c0_Self_110_0_80_48*>(&p5->field_48)->vf2();
            p6 = *p3;
            if (p6->field_68 == *p1_) {
                break;
            }
            reinterpret_cast<Unk_13fd8c0_Self_110_0_80_48*>(&p5->field_48)->vf3();
            Unk_13fd8c0_Self_110_0** p7 = self->field_118;
            p8 = p7;
        } else {
            p8 = p4;
        }
        p3 = p3 + 1;
        p4 = p8;
    }
    new (&result) Unk_13fd8c0_Return(Unk_13feb60(p6));
    reinterpret_cast<Unk_13fd8c0_Self_110_0_80_48*>(&p5->field_48)->vf3();
    return result;
}
