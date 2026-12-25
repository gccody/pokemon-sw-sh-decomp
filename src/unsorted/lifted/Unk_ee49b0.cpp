// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_13077f0;
struct Unk_136b780;
struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_239a418_Allocator;
struct Unk_23f9248;
struct Unk_23f9330;
struct Unk_23f9418;
struct Unk_e7f7c0;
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
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_239a418;
struct Unk_e7c160_New_Other {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_e7c160_New_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();
    u8 _8[0x2c0];
    Unk_e7c160_New_Other* field_2c8;
};
void* Unk_e7c160(void*);
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_New_Get(Unk_e7c160_New_Self* self) {
    return self->field_2c8->vf2();
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b)));
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<T> made =
        Unk_e7c160_New_Make<T>(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<T>&&>(made);
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New(void* self) {
    return Unk_e7c160_New_From<T>(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
template <typename T>
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_Next(void* self) {
    return Unk_e7c160_New<T>(self);
}
struct Unk_23f8570;
struct Unk_ee49b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f8570* vf2(u64, u64);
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
struct Unk_23f8570 {
    Unk_23f8570(void*, bool);
    u64 _0[0x1];
    Unk_ee49b0_Self* field_8;
    Unk_23f8570* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f8570, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f8570, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f8570, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f8570, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f8570, field_48, 0x48);
struct Unk_ee49b0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee49b0_Return {
    Unk_ee49b0_Return() {}
    Unk_ee49b0_Return(const Unk_ee49b0_Return&);
    Unk_23f8570* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ee49b0_Return, field_0, 0x0);
struct Unk_23f8340;
struct Unk_ee5e50_Arg1;
struct Unk_ee5e50_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    Unk_23f8340* field_58;
    Unk_ee5e50_Arg1* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_ee5e50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee5e50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee5e50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ee5e50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ee5e50_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ee5e50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ee5e50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ee5e50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ee5e50_Self, field_70, 0x70);
struct Unk_23f8340 {
    Unk_23f8340(u64, void*);
};
struct Unk_ee5e50_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_23f82d8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23f82d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23f82d8 : Unk_23f82d8_0, Unk_23f82d8_48 {
    void vf0();
    Unk_23f82d8() {}
};
struct Unk_eef390_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eef390_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eef390_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eef390_Local68_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eef390_Self_2b0;
struct Unk_eef390_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_eef390_Self_2b0* field_2b0;
    u8 _2b8[0x314];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_eef390_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_eef390_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_eef390_Self, field_5cc, 0x5cc);
struct Unk_eef390_Self_2b0_2e0;
struct Unk_eef390_Self_2b0_2e8;
struct Unk_eef390_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_eef390_Self_2b0_2e0* field_2e0;
    Unk_eef390_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_eef390_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eef390_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_eef390_Self_2b0, field_2e8, 0x2e8);
struct Unk_239a418;
struct Unk_eef390_Local68_0 {
    u64 _0[0xc];
    Unk_239a418* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eef390_Local68_0, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_eef390_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eef390_Self_2b0_2e0, field_48, 0x48);
struct Unk_eef390_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eef390_Self_2b0_2e8, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_ef1bc0_Local38;
struct Unk_ef1bc0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ef1bc0_Local38 vf2();
};
struct Unk_ef1bc0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_ef1bc0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef1bc0_Return {
    u8 field_0;
    u8 _1[0x17];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Return, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Return, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Return, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Return, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Return, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Return, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Return, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Return, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Return, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Return, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Return, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Return, field_78, 0x78);
struct Unk_ef1bc0_Self {
    u64 _0[0x59];
    Unk_ef1bc0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Self, field_2c8, 0x2c8);
struct Unk_ef1bc0_Local38_0;
struct Unk_ef1bc0_Local38 {
    Unk_ef1bc0_Local38() {}
    Unk_ef1bc0_Local38(const Unk_ef1bc0_Local38&);
    Unk_ef1bc0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Local38, field_0, 0x0);
struct Unk_ef1bc0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_ef1bc0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ef1bc0_Local38_0, field_60, 0x60);
struct Unk_ef1bc0_S0 {
    u64 _0[0xc];
    u32* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ef1bc0_S0, field_60, 0x60);
struct Unk_23f8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_ef1ee0_Arg1_70;
struct Unk_ef1ee0_Arg1 {
    u64 _0[0xe];
    Unk_ef1ee0_Arg1_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_ef1ee0_Arg1, field_70, 0x70);
struct Unk_ef1ee0_Arg1_70 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ef1ee0_Arg1_70, field_58, 0x58);
extern u32 Unk_2771620;
void Unk_e9fa00(void*, Unk_239a418_Ref<Unk_239a418>);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_24ba5a8;
void Unk_ee8660(void*);
extern u8 Unk_27e0cb0;
u64 Unk_e7f7c0_get(const Unk_e7f7c0*);
Unk_239a418_Ref<Unk_eef390_Local68_0> Unk_e7eb10(u64, u32);
void Unk_13149a0(void*, u32, void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
bool Unk_13077f0_check(const Unk_13077f0*, u32);
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);
void* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e83c60(u64, void*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u8 Unk_1f26a80 __attribute__((visibility("hidden")));
extern u8 Unk_1f26a88 __attribute__((visibility("hidden")));
extern u8 Unk_1f26aa0 __attribute__((visibility("hidden")));
extern void* Unk_24ba698;
extern u8 Unk_1f26a98 __attribute__((visibility("hidden")));
extern u8 Unk_1f26ab0 __attribute__((visibility("hidden")));
extern u8 Unk_1f26aa8 __attribute__((visibility("hidden")));
extern u8 Unk_1f26ab8 __attribute__((visibility("hidden")));
extern u8 Unk_1f26ac0 __attribute__((visibility("hidden")));
extern u8 Unk_1f26ac8 __attribute__((visibility("hidden")));
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern "C" void* memcpy(void*, const void*, unsigned long);
void* Unk_136b780_getField60Ptr(Unk_136b780*);
u64* Unk_b72950();
extern u64 Unk_1b14200;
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

// 0x7100ee49b0
Unk_ee49b0_Return Unk_ee49b0(void* a0, bool a1) {
    Unk_ee49b0_Self* self = static_cast<Unk_ee49b0_Self*>(a0);
    Unk_ee49b0_Return result;
    void* p0 = Unk_24ba5a8;
    Unk_23f8570* r0;
    {
        Unk_2771620_Scope s0(self);
        r0 = self->vf2(0x168, 8);
        if (r0 == nullptr) {
            self->vf23();
        }
        new (r0) Unk_23f8570(self, a1);
        r0->field_8 = self;
        r0->field_10 = r0;
        r0->field_18 = 0x168;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ee49b0_Return_0_48*>(&r0->field_48)->vf2();
    }
    result.field_0 = r0;
    Unk_e9fa00(p0, Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(r0)));
    return result;
}

// 0x7100ee5e50
void Unk_ee5e50(void* a0, void* a1) {
    Unk_ee5e50_Self* self = static_cast<Unk_ee5e50_Self*>(a0);
    Unk_ee5e50_Arg1* p1_ = static_cast<Unk_ee5e50_Arg1*>(a1);
    self->field_38 = 0;
    new (self) Unk_236d378;
    self->field_40 = 0;
    memset(self->field_10, 0, 0x24);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    self->field_8 = v2;
    new (self) Unk_23f82d8;
    self->field_50 = 0;
    memset(&self->field_58, 0, 0x20);
    u8* p0 = &Unk_27e0cb0;
    if (Unk_27e0cb0 == 0) {
        return;
    }
    void* r1 = p1_->vf2(0x220, 0x10);
    Unk_23f8340* r2;
    {
        Unk_2771620_Scope s0(p1_);
        r2 = new (r1) Unk_23f8340(reinterpret_cast<u64>(self), p1_);
    }
    Unk_23f8340* p1 = self->field_58;
    self->field_58 = r2;
    Unk_ee5e50_Arg1** p2;
    if (p1 == nullptr) {
        p2 = &self->field_60;
    } else {
        Unk_ee8660(p1);
        self->field_60->vf3(p1, self->field_68, self->field_70);
        p2 = &self->field_60;
    }
    *p2 = p1_;
    *&self->field_68 = 0x220;
    *&self->field_70 = 0x10;
}

// 0x7100eef390
void Unk_eef390(void* a0, u32 a1) {
    Unk_eef390_Self* self = static_cast<Unk_eef390_Self*>(a0);
    Unk_eef390_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_eef390_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_eef390_Self_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_eef390_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    Unk_eef390_Self_2b0_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_eef390_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
    }
    u64 r0 = Unk_e7f7c0_get(reinterpret_cast<const Unk_e7f7c0*>(self));
    u32 v0 = self->field_5cc;
    Unk_239a418* p4;
    {
        Unk_239a418_Ref<Unk_eef390_Local68_0> l0 = Unk_e7eb10(r0, v0);
        Unk_eef390_Local68_0* p3 = l0.m_ptr;
        p4 = p3->field_60;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_eef390_Local68_0_60_48*>(&p4->field_48)->vf2();
        }
    }
    Unk_24ba4e0_Data_0* p5 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_1e8* p6 = p5->field_1e8;
    void* p7 = self->field_100;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p6->field_48)->vf2();
    }
    Unk_13149a0(p1, 0, p6);
    Unk_67d450(p4, reinterpret_cast<u64*>(&Unk_1f26a80), reinterpret_cast<Unk_239a418*>(p2));
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&Unk_1f26a88), 0xa);
    Unk_1315b90(p1, 0, a1, 1, 1, 1);
    Unk_67d450(p4, reinterpret_cast<u64*>(&Unk_1f26aa0), reinterpret_cast<Unk_239a418*>(p2));
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&Unk_1f26a88) + 8,
                0xa);
    void* p8 = Unk_24ba698;
    bool r1 = Unk_13077f0_check(static_cast<const Unk_13077f0*>(p8), a1);
    Unk_8f19b0(p7, *reinterpret_cast<u64*>(&Unk_1f26a98), Unk_239a418_Ref<Unk_239a418>(p4),
               *static_cast<u64*>(!r1 ? static_cast<void*>(&Unk_1f26ab0)
                                      : static_cast<void*>(&Unk_1f26aa8)),
               0xa);
    Unk_eef390_Self_2b0* p9 = self->field_2b0;
    void* r2 = Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(p9),
                           *reinterpret_cast<u64*>(&Unk_1f26ab8));
    Unk_e83c60(reinterpret_cast<u64>(p7), r2);
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p6->field_48)->vf3();
    }
    Unk_1315b90(p1, 0, 5 - a1, 1, 1, 1);
    Unk_67d450(p4, reinterpret_cast<u64*>(&Unk_1f26ac0), reinterpret_cast<Unk_239a418*>(p2));
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&Unk_1f26ac8), 0xa);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
    if (p4 != nullptr) {
        reinterpret_cast<Unk_eef390_Local68_0_60_48*>(&p4->field_48)->vf3();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_eef390_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_eef390_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_eef390_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x7100ef1bc0
Unk_ef1bc0_Return Unk_ef1bc0(void* a0) {
    Unk_ef1bc0_Self* self = static_cast<Unk_ef1bc0_Self*>(a0);
    Unk_ef1bc0_Return result;
    Unk_ef1bc0_Local38 l0 = self->field_2c8->vf2();
    Unk_ef1bc0_Local38_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_ef1bc0_Local38_0_60* p1 = p0->field_60;
    Unk_ef1bc0_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        Unk_239a418_Type* r1 = Unk_23f8f98::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_ef1bc0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_ef1bc0_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_24ba4e0_Data_0_1e8* p3 = Unk_Copied(Unk_24ba4e0->field_1e8);
    memcpy(&result,
           static_cast<const void*>(Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p3))),
           0x90);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p3->field_48)->vf3();
    }
    u64* r2 = Unk_b72950();
    u64 v0 = *r2;
    if (*p2->field_60 == 0) {
        u8 v1 = result.field_0;
        result.field_18 = v0;
        result.field_20 = v0;
        result.field_28 = v0;
        result.field_30 = v0;
        result.field_60 = v0;
        result.field_68 = v0;
        result.field_70 = v0;
        result.field_78 = v0;
        result.field_48 = v0;
        result.field_50 = v1 == 0 ? 0xa182cf93559d772d : v1 == 1 ? 0xae3f3383947b189a : 0;
    } else {
        if (*p2->field_60 == 1) {
            result.field_70 = v0;
            result.field_78 = v0;
        }
    }
    result.field_38 = v0;
    result.field_40 = v0;
    result.field_58 = v0;
    return result;
}

// 0x7100ef1ee0
Unk_239a418_Ref<Unk_239a418> Unk_ef1ee0(void* a0, void* a1) {
    Unk_ef1ee0_Arg1* p1_ = static_cast<Unk_ef1ee0_Arg1*>(a1);
    if (p1_ != nullptr) {
        Unk_ef1ee0_Arg1_70* p0 = p1_->field_70;
        u64 v0 = *(p0 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p0->field_58));
        if (v0 != 0x3512af37407b28b) {
            if (v0 != 0x1313ae1747fa068c) {
                if (v0 == 0x1761205cc62dc5a3) {
                    return Unk_e7c160_Next<Unk_23f9418>(a0);
                }
                return Unk_239a418_Ref<Unk_239a418>();
            }
            return Unk_239a418_Ref<Unk_239a418>();
        }
        return Unk_e7c160_Next<Unk_23f9248>(a0);
    }
    return Unk_e7c160_Next<Unk_23f9330>(a0);
}
