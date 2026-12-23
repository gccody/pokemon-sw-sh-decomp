// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_239a418;
struct Unk_eb8930_Params;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1432b00_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x388];
    u8 field_640;
    u8 field_641;
};
PKMN_OFFSET_ASSERT(Unk_1432b00_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1432b00_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_1432b00_Self, field_641, 0x641);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_67be60;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_67be60* field_0;
    u64 field_8;
    u16 field_10;
    u8 field_12;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_12, 0x12);
struct Unk_1436f60_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1436f60_Self_8;
struct Unk_23f6218;
struct Unk_1436f60_Self {
    u64 _0[0x1];
    Unk_1436f60_Self_8* field_8;
    u8 _10[0x60];
    Unk_67be60* field_70;
    u8 _78[0x10];
    Unk_23f6218* field_88;
    u8 _90[0x8];
    Unk_67be60* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1436f60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1436f60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1436f60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1436f60_Self, field_98, 0x98);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1436f60_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_67be60* vf2(u64, u64);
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
struct Unk_67be60 {
    Unk_67be60(u32);
    u64 _0[0x1];
    Unk_1436f60_Self_8* field_8;
    Unk_67be60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67be60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67be60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67be60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67be60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67be60, field_48, 0x48);
struct Unk_1436f60_Self_88_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_1436f60_Self_88_5d0;
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u64 _0[0xba];
    Unk_1436f60_Self_88_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d0, 0x5d0);
struct Unk_1436f60_Self_88_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1436f60_Self_88_5d0, field_60, 0x60);
struct Unk_243b980;
struct Unk_1438ed0_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_243b980* vf2(u64, u64);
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
struct Unk_1438ed0_Local38_0;
struct Unk_243b980 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_1438ed0_Local38_0> vf2();
    Unk_243b980(u64);
    static Unk_239a418_Type* Unk_GetType();
    Unk_1438ed0_Self_2c8_8* field_8;
    Unk_243b980* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_243b980, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_243b980, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_243b980, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_243b980, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_243b980, field_48, 0x48);
struct Unk_1438ed0_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1438ed0_Self {
    u64 _0[0x59];
    Unk_243b980* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_1438ed0_Self, field_2c8, 0x2c8);
struct Unk_1438ed0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_1438ed0_Local38_0 {
    u64 _0[0xc];
    Unk_1438ed0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1438ed0_Local38_0, field_60, 0x60);
void* Unk_e80580(u64, bool, bool);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_14359d0(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_239a418_Ref<void> Unk_1435c00(void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern u32 Unk_2771620;
extern u8 Unk_1f35348 __attribute__((visibility("hidden")));
Unk_1438ed0_Self_2c8_8* Unk_e7c160(void*);

// 0x7101432b00
void* Unk_1432b00(void* a0, u32 a1) {
    Unk_1432b00_Self* self = static_cast<Unk_1432b00_Self*>(a0);
    switch (a1) {
        case 0:
        case 2:
            self->field_640 = 1;
            return Unk_e80580(reinterpret_cast<u64>(self), self->field_641, 1);
        case 1:
        case 3: {
            Unk_14aad40_Result* r0 = Unk_14aad40(
                static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), 0x80a8e808288e407);
            if (r0 == nullptr) {
                return nullptr;
            }
            r0->field_58_0 = false;
            return r0;
        }
        default:
            return self;
    }
}

// 0x7101436f60
void Unk_1436f60(void* a0) {
    Unk_1436f60_Self* self = static_cast<Unk_1436f60_Self*>(a0);
    Unk_14359d0(self);
    Unk_d0c0_String l0("StateOnlineCheck");
    Unk_67be60* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1436f60_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    l0.field_0 = nullptr;
    l0.field_10 = 0;
    l0.field_12 = 1;
    l0.field_8 = 0;
    Unk_1436f60_Self_8* p1 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1);
    ++r0->field_80;
    Unk_67be60* r1 = p1->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_67be60(0x80);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1436f60_Self_70_48*>(&r1->field_48)->vf2();
    }
    Unk_67be60* p2 = self->field_98;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1436f60_Self_70_48*>(&p2->field_48)->vf3();
        self->field_98 = nullptr;
    }
    self->field_98 = r1;
    {
        Unk_239a418_Ref<void> l1 = Unk_1435c00(self);
        Unk_67d450(static_cast<Unk_239a418*>(l1.m_ptr), reinterpret_cast<u64*>(&Unk_1f35348),
                   reinterpret_cast<Unk_239a418*>(self->field_98));
    }
    l0.field_0 = self->field_98;
    reinterpret_cast<Unk_1436f60_Self_88_5d0_60*>(&self->field_88->field_5d0->field_60)->vf1(1);
    self->field_88->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
}

// 0x7101438ed0
u64 Unk_1438ed0(void* a0) {
    Unk_1438ed0_Self* self = static_cast<Unk_1438ed0_Self*>(a0);
    Unk_1438ed0_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_243b980* r2 = r0->vf2(0xc8, 8);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_243b980(reinterpret_cast<u64>(self));
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0xc8;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_1438ed0_Self_2c8_48*>(&r2->field_48)->vf2();
    }
    Unk_243b980* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1438ed0_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r2;
    u64 v1;
    {
        Unk_239a418_Ref<Unk_1438ed0_Local38_0> l0 = r2->vf2();
        Unk_1438ed0_Local38_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_1438ed0_Local38_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r3 = p2->vf0();
            Unk_239a418_Type* r4 = Unk_243b980::Unk_GetType();
            if (r3 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), r4)) {
                    v1 = 0;
                } else {
                    v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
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
