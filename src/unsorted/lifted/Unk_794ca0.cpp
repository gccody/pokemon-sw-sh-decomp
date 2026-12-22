// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f4318;
struct Unk_794ca0_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4318* vf2(u64, u64);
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
struct Unk_794ca0_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_794ca0_Local38_0;
struct Unk_23f4318 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_794ca0_Local38_0> vf2();
    Unk_23f4318(void*);
    Unk_794ca0_Self_2c8_8* field_8;
    Unk_23f4318* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    Unk_794ca0_Self_2c8_48 field_48;
    u8 _50[0x10];
    u64 field_60;
    u32 field_68;
    u8 _6c[0x4];
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_70, 0x70);
struct Unk_794ca0_Self {
    u64 _0[0x59];
    Unk_23f4318* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_794ca0_Self, field_2c8, 0x2c8);
struct Unk_794ca0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_794ca0_Local38_0 {
    u64 _0[0xc];
    Unk_794ca0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_794ca0_Local38_0, field_60, 0x60);
struct Unk_23a8358_0 {
    virtual ~Unk_23a8358_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23a8358_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23a8358_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a8358 : Unk_23a8358_0, Unk_23a8358_48, Unk_23a8358_50 {
    ~Unk_23a8358();
    static Unk_239a418_Type* Unk_GetType();
    Unk_23a8358() {}
};
Unk_794ca0_Self_2c8_8* Unk_e7c160(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100794ca0
u64 Unk_794ca0(void* a0) {
    Unk_794ca0_Self* self = static_cast<Unk_794ca0_Self*>(a0);
    Unk_794ca0_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_23f4318* r2 = r0->vf2(0x128, 8);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_23f4318(self);
    new (r2) Unk_23a8358;
    Unk_794ca0_Self_2c8_48* p0 = &r2->field_48;
    r2->field_60 = 0;
    r2->field_68 = 0;
    memset(r2->field_70, 0, 0xb4);
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0x128;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        p0->vf2();
    }
    Unk_23f4318* p1 = self->field_2c8;
    if (p1 != nullptr) {
        (&p1->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r2;
    u64 v1;
    {
        Unk_239a418_Ref<Unk_794ca0_Local38_0> l0 = r2->vf2();
        Unk_794ca0_Local38_0* p2 = l0.m_ptr;
        if (p2 == nullptr) {
            return 0;
        }
        Unk_794ca0_Local38_0_60* p3 = p2->field_60;
        if (p3 != nullptr) {
            void* r3 = p3->vf0();
            Unk_239a418_Type* r4 = Unk_23a8358::Unk_GetType();
            if (r3 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), r4)) {
                    v1 = 0;
                } else {
                    v1 = reinterpret_cast<u64>(p3) - 0x50;
                }
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}
