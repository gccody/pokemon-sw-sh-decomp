// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_106deb0;
struct Unk_10783f0;
struct Unk_239a418_Allocator;
struct Unk_cca0a0;
struct Unk_ccb8c0_Arg;
struct Unk_ccb8c0_Field78;
struct Unk_e4b0e0;
struct Unk_e4b290;
struct Unk_e4b440;
struct Unk_e4b5f0;
struct Unk_e4bb70;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f1dc0;
struct Unk_e42f20_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f1dc0* vf2(u64, u64);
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
struct Unk_23f1dc0 {
    Unk_23f1dc0(u64);
    u64 _0[0x1];
    Unk_e42f20_Arg1* field_8;
    Unk_23f1dc0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f1dc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f1dc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f1dc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f1dc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f1dc0, field_48, 0x48);
struct Unk_e42f20_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e42f20_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e42f20_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e42f20_S0, field_48, 0x48);
struct Unk_e42f20_Self {
    u64 _0[0x180];
    u8 field_c00[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e42f20_Self, field_c00, 0xc00);
struct Unk_e46d00_Self {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_e46d00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e46d00_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e46d00_Self, field_c0, 0xc0);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    void* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_e4b0e0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e4b0e0>>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_e4b290>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e4b290>>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_e4b440>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e4b440>>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_e4b5f0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e4b5f0>>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_e4bb70, Unk_2771620_Allocator<Unk_e4bb70>> {
    void reserve(u64);
};
struct Unk_1f07bd0_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_8, 0x8);
struct Unk_e4cc60_Result {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
};
struct Unk_e506b0_Arg1_260;
struct Unk_e506b0_Arg1_268;
struct Unk_e506b0_Arg1 {
    u64 _0[0x4c];
    Unk_e506b0_Arg1_260* field_260;
    Unk_e506b0_Arg1_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_e506b0_Arg1, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_e506b0_Arg1, field_268, 0x268);
struct Unk_e506b0_Arg1_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e4d320_Result {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
};
struct Unk_e506b0_Arg1_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e506b0_Arg1_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e506b0_Arg1_260, field_48, 0x48);
struct Unk_e506b0_Arg1_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e506b0_Arg1_268, field_48, 0x48);
struct Unk_e51180_Result1;
struct Unk_e51180_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e51180_Result1* vf2(u64, u64);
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
struct Unk_e51180_Result1 {
    u64 _0[0x1];
    Unk_e51180_Self_48* field_8;
    Unk_e51180_Result1* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_e51180_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e51180_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e51180_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e51180_Result1, field_20, 0x20);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_e51180_Self {
    u64 _0[0x9];
    Unk_e51180_Self_48* field_48;
    u8 _50[0x28];
    u8 field_78[0x38];
    u8 field_b0[0x8];
    void** field_b8;
    void** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_e51180_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e51180_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e51180_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e51180_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e51180_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e51180_Self, field_c8, 0xc8);
struct Unk_d56dd0_Object;
struct Unk_e51310_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d56dd0_Object* vf2(u64, u64);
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
struct Unk_d56dd0_Object {
    Unk_d56dd0_Object(Unk_239a418_Allocator*, Unk_ccb8c0_Field78&, Unk_ccb8c0_Arg*);
    u64 _0[0x1];
    Unk_e51310_Self_48* field_8;
    Unk_d56dd0_Object* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_d56dd0_Object, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d56dd0_Object, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d56dd0_Object, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d56dd0_Object, field_20, 0x20);
struct Unk_e51310_Self {
    u64 _0[0x9];
    Unk_e51310_Self_48* field_48;
    u8 _50[0x28];
    u8 field_78[0x38];
    u8 field_b0[0x8];
    void** field_b8;
    void** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_e51310_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e51310_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e51310_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e51310_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e51310_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e51310_Self, field_c8, 0xc8);
struct Unk_e51a60_Result1;
struct Unk_e51a60_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e51a60_Result1* vf2(u64, u64);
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
struct Unk_e51a60_Result1 {
    u64 _0[0x1];
    Unk_e51a60_Self_48* field_8;
    Unk_e51a60_Result1* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_e51a60_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e51a60_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e51a60_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e51a60_Result1, field_20, 0x20);
struct Unk_e51a60_Self {
    u64 _0[0x9];
    Unk_e51a60_Self_48* field_48;
    u8 _50[0x28];
    u8 field_78[0x38];
    u8 field_b0[0x8];
    void** field_b8;
    void** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_e51a60_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e51a60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e51a60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e51a60_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e51a60_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e51a60_Self, field_c8, 0xc8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_e43b50(void*, void*);
extern u32 Unk_2771620;
void Unk_68ef10(u64, u32, u32);
void Unk_1078630(void*, void*);
Unk_e4cc60_Result* Unk_e4cc60(void*);
Unk_e4d320_Result* Unk_e4d320(void*);
u64 Unk_106deb0_getField20(const Unk_106deb0*);
void* Unk_10783f0_getField1e8Ptr(Unk_10783f0*);
void Unk_e4cdc0(void*, void*);
void Unk_d688a0(void*, void*, void*, void*);
void Unk_e56970(void*, void*, void*, void*);

// 0x7100e42f20
void Unk_e42f20(void* a0, void* a1, void* a2) {
    Unk_e42f20_Self* self = static_cast<Unk_e42f20_Self*>(a0);
    Unk_e42f20_Arg1* p1_ = static_cast<Unk_e42f20_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    u64 v0 = 0;
    do {
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v1 = r0->field_80;
        if (v1 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1_);
        ++r0->field_80;
        Unk_23f1dc0* r1 = p1_->vf2(0x1e0, 0x10);
        if (r1 == nullptr) {
            p1_->vf23();
        }
        new (r1) Unk_23f1dc0(reinterpret_cast<u64>(p1_));
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x1e0;
        r1->field_20 = 0x10;
        --r0->field_80;
        if (r1 != nullptr) {
            reinterpret_cast<Unk_e42f20_Result1_48*>(&r1->field_48)->vf2();
        }
        Unk_e42f20_S0* p0 =
            reinterpret_cast<Unk_e42f20_S0*>(*reinterpret_cast<u64*>(self->field_c00 + v0));
        if (p0 != nullptr) {
            reinterpret_cast<Unk_e42f20_S1*>(&p0->field_48)->vf3();
            *reinterpret_cast<u64*>(self->field_c00 + v0) = 0;
        }
        *reinterpret_cast<u64*>(self->field_c00 + v0) = reinterpret_cast<u64>(r1);
        {
            Unk_239a418_Ref<void> l0((*p2_));
            Unk_e43b50(r1, &l0);
        }
        v0 = v0 + 8;
    } while (v0 != 0x80);
}

// 0x7100e46d00
void Unk_e46d00(void* a0, bool a1, u32 a2) {
    Unk_e46d00_Self* self = static_cast<Unk_e46d00_Self*>(a0);
    switch (a2) {
        case 0: {
            s32 v0 = a1 & 1;
            Unk_68ef10(self->field_c0, v0, 0);
            Unk_68ef10(self->field_b0, v0, 0);
            u64 v1 = self->field_b8;
            if (v1 == 0) {
                return;
            }
            Unk_68ef10(v1, v0, 0);
            return;
        }
        case 1:
            Unk_68ef10(self->field_c0, a1 & 1, 0);
            return;
        case 2:
            Unk_68ef10(self->field_b0, a1 & 1, 0);
            return;
        case 3: {
            u64 v2 = self->field_b8;
            if (v2 == 0) {
                return;
            }
            Unk_68ef10(v2, a1 & 1, 0);
            return;
        }
        default:
            return;
    }
}

// 0x7100e506b0
void Unk_e506b0(void* a0, void* a1) {
    Unk_e506b0_Arg1* p1_ = static_cast<Unk_e506b0_Arg1*>(a1);
    Unk_1078630(p1_, const_cast<char*>("Disconnected"));
    Unk_e4cc60_Result* r0 = Unk_e4cc60(&p1_->field_260);
    if (r0 != nullptr) {
        r0->vf16();
        Unk_e506b0_Arg1_260* p0 = p1_->field_260;
        p1_->field_260 = nullptr;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_e506b0_Arg1_260_48*>(&p0->field_48)->vf3();
        }
    }
    Unk_e4d320_Result* r1 = Unk_e4d320(&p1_->field_268);
    if (r1 != nullptr) {
        r1->vf16();
        Unk_e506b0_Arg1_268* p1 = p1_->field_268;
        p1_->field_268 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e506b0_Arg1_268_48*>(&p1->field_48)->vf3();
        }
    }
    u64 l0;
    l0 = Unk_106deb0_getField20(static_cast<const Unk_106deb0*>(
        Unk_10783f0_getField1e8Ptr(reinterpret_cast<Unk_10783f0*>(p1_))));
    Unk_e4cdc0(a0, &l0);
}

// 0x7100e51180
Unk_e51180_Result1* Unk_e51180(void* a0, void* a1) {
    Unk_e51180_Self* self = static_cast<Unk_e51180_Self*>(a0);
    if (a1 == nullptr) {
        return nullptr;
    }
    Unk_e51180_Self_48* p0 = self->field_48;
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
    Unk_e51180_Result1* r1 = p0->vf2(0x730, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_e51180_Self_48* p2 = self->field_48;
    Unk_d688a0(r1, p2, p1, a1);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x730;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    if (r1 == nullptr) {
        return nullptr;
    }
    {
        Unk_239a418_Ref<void> l0((Unk_239a418_Ref<Unk_e51180_Result1>(r1)));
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

// 0x7100e51310
Unk_d56dd0_Object* Unk_e51310(void* a0, void* a1) {
    Unk_e51310_Self* self = static_cast<Unk_e51310_Self*>(a0);
    if (a1 == nullptr) {
        return nullptr;
    }
    Unk_e51310_Self_48* p0 = self->field_48;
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
    Unk_d56dd0_Object* r1 = p0->vf2(0x560, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_e51310_Self_48* p2 = self->field_48;
    new (r1)
        Unk_d56dd0_Object(reinterpret_cast<Unk_239a418_Allocator*>(p2),
                          *static_cast<Unk_ccb8c0_Field78*>(p1), static_cast<Unk_ccb8c0_Arg*>(a1));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x560;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    if (r1 == nullptr) {
        return nullptr;
    }
    {
        Unk_239a418_Ref<void> l0((Unk_239a418_Ref<Unk_d56dd0_Object>(r1)));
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

// 0x7100e51a60
Unk_e51a60_Result1* Unk_e51a60(void* a0, void* a1) {
    Unk_e51a60_Self* self = static_cast<Unk_e51a60_Self*>(a0);
    if (a1 == nullptr) {
        return nullptr;
    }
    Unk_e51a60_Self_48* p0 = self->field_48;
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
    Unk_e51a60_Result1* r1 = p0->vf2(0x650, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_e51a60_Self_48* p2 = self->field_48;
    Unk_e56970(r1, p2, p1, a1);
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
        Unk_239a418_Ref<void> l0((Unk_239a418_Ref<Unk_e51a60_Result1>(r1)));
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
