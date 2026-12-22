// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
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
struct Unk_ea2a00_Self_370;
struct Unk_ea2a00_Arg1;
struct Unk_ea2a00_Self {
    u64 _0[0xe];
    u8 field_70[0x80];
    u64 field_f0;
    u64 field_f8;
    u8 _100[0x270];
    Unk_ea2a00_Self_370* field_370;
    Unk_ea2a00_Arg1* field_378;
    u64 field_380;
    u64 field_388;
    u8 field_390[0x4460];
    Unk_ea2a00_Arg1* field_47f0;
};
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self, field_47f0, 0x47f0);
struct Unk_ea2a00_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ea2a00_Self_370* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_ea2a00_Self_370 {
    virtual void vf0();
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self_370, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self_370, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self_370, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self_370, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self_370, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self_370, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ea2a00_Self_370, field_38, 0x38);
struct Unk_23f5aa0 {
    virtual ~Unk_23f5aa0();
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
    Unk_23f5aa0() {}
};
struct Unk_239f5e8;
struct Unk_ea7900_Result;
struct Unk_ea77b0_S0 {
    u64 _0[0xb];
    Unk_ea7900_Result* field_58;
    u8 _60[0xb0];
};
PKMN_OFFSET_ASSERT(Unk_ea77b0_S0, field_58, 0x58);
struct Unk_ea7900_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_ea7900_Result* vf3();
};
struct Unk_ea77b0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x10];
    void* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_ea77b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea77b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ea77b0_Self, field_28, 0x28);
struct Unk_ea7900_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ea7900_Result, field_48, 0x48);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
namespace nn {
namespace hid {
void InitializeNpad();
}
}  // namespace nn
void Unk_ea2b50(void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_ea2b60(void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_ea2ba0(u64, u32, void*);
void Unk_ea2ce0(u64, u32, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_ea83b0(void*, void*);
void Unk_ea2e20(void*);
extern u32 Unk_2771620;
Unk_ea7900_Result* Unk_ea7900(void*, u32);
void Unk_658e20(void*);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_65a0d0(void*, void*);
u32 Unk_ea7b30(void*, u32);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100ea2a00
void Unk_ea2a00(void* a0, void* a1) {
    Unk_ea2a00_Self* self = static_cast<Unk_ea2a00_Self*>(a0);
    Unk_ea2a00_Arg1* p1_ = static_cast<Unk_ea2a00_Arg1*>(a1);
    self->field_47f0 = p1_;
    nn::hid::InitializeNpad();
    self->field_f0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ea2b50));
    self->field_f8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ea2b60));
    Unk_ea2ba0(reinterpret_cast<u64>(self->field_70), 0, self->field_47f0);
    Unk_ea2ce0(reinterpret_cast<u64>(self->field_70), 1, self->field_47f0);
    Unk_ea2a00_Arg1* p0 = self->field_47f0;
    Unk_ea2a00_Self_370* r0 = p0->vf2(0x40, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    new (r0) Unk_23f5aa0;
    r0->field_30 = 0;
    r0->field_38 = 0;
    r0->field_20 = 0;
    r0->field_28 = 0;
    r0->field_10 = 0;
    r0->field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x8) = 0;
    r0->field_8 = 0x20;
    --r1->field_80;
    Unk_ea2a00_Self_370* p1 = self->field_370;
    self->field_370 = r0;
    if (p1 != nullptr) {
        p1->vf0();
        self->field_378->vf3(p1, self->field_380, self->field_388);
    }
    self->field_380 = 0x40;
    self->field_378 = p0;
    self->field_388 = 8;
    Unk_ea83b0(self->field_390, p1_);
    Unk_ea2e20(self);
}

// 0x7100ea77b0
Unk_ea7900_Result* Unk_ea77b0(void* a0, u32 a1) {
    Unk_ea77b0_Self* self = static_cast<Unk_ea77b0_Self*>(a0);
    s32 l0;
    l0 = a1;
    Unk_ea7900_Result* r0 = Unk_ea7900(self, a1);
    Unk_ea7900_Result* p1;
    if (static_cast<u32>(reinterpret_cast<u64>(r0)) & 1) {
        void* p0 = self->field_20;
        u64 v0 = self->field_28;
        u64 v1 = v0 - reinterpret_cast<u64>(p0);
        if (static_cast<s32>(static_cast<u32>(v1 >> 6)) < 1) {
            p1 = r0;
        } else {
            u64 v2 = 0x38;
            s64 v3 = 0;
            for (;;) {
                u32 v4 = *reinterpret_cast<u32*>(static_cast<u8*>(p0) + v2);
                if (v4 == a1) {
                    break;
                }
                if (v3 + 1 >= static_cast<s64>(v1 << 0x1a) >> 0x20) {
                    p1 = r0;
                    return p1;
                }
                v2 = v2 + 0x40;
                v3 = v3 + 1;
            }
            void* p2 = self->field_8;
            Unk_658e20(Unk_60cb50<Unk_239f5e8>(Unk_65a0d0(p2, &l0)));
            s32 v5 = l0;
            u32 r1 = Unk_ea7b30(self, v5);
            u32 l1;
            l1 = r1;
            if (static_cast<s32>(r1) >= 0) {
                void* p3 = self->field_8;
                Unk_658e20(Unk_60cb50<Unk_239f5e8>(Unk_65a0d0(p3, &l1)));
            }
            s32 v6 = l0;
            Unk_ea77b0_S0* p4 = &reinterpret_cast<Unk_ea77b0_S0*>(self)[v6];
            Unk_ea7900_Result* p5 = p4->field_58;
            Unk_ea7900_Result* p7;
            if (p5 != nullptr) {
                Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5),
                           reinterpret_cast<void*>(reinterpret_cast<u64>(self) +
                                                   static_cast<u64>(v6) * 0x110 + 0x50));
                Unk_ea7900_Result* p6 = p4->field_58;
                p4->field_58 = nullptr;
                if (p6 != nullptr) {
                    Unk_ea7900_Result* r2 =
                        reinterpret_cast<Unk_ea7900_Result_48*>(&p6->field_48)->vf3();
                    p7 = r2;
                } else {
                    p7 = p6;
                }
            } else {
                p4->field_58 = nullptr;
                p7 = p5;
            }
            void* p8 = self->field_20;
            *reinterpret_cast<u32*>(static_cast<u8*>(p8) + v2) = static_cast<u32>(-1);
            p1 = p7;
        }
    } else {
        p1 = r0;
    }
    return p1;
}
