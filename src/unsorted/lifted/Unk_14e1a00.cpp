// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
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
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_14e1a00_Self {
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
    virtual void vf17();
    virtual void vf18(u32);
    u8 _8[0x7a];
    u8 field_82;
};
PKMN_OFFSET_ASSERT(Unk_14e1a00_Self, field_82, 0x82);
struct Unk_14e1a30_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19(u32);
    u8 _8[0x7b];
    u8 field_83;
};
PKMN_OFFSET_ASSERT(Unk_14e1a30_Self, field_83, 0x83);
struct Unk_14e71e0_Local38 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_14e71e0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e71e0_Local38, field_4, 0x4);
struct Unk_14e71e0_Self_408 {
    u64 _0[0x1];
    s32 field_8;
    s32 field_c;
    s32 field_10;
    u8 _14[0x8];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_14e71e0_Self_408, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14e71e0_Self_408, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14e71e0_Self_408, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14e71e0_Self_408, field_1c, 0x1c);
struct Unk_14e71e0_Local30 {
    void** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14e71e0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e71e0_Local30, field_8, 0x8);
struct Unk_14e71e0_Self_3b8 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31(const Unk_239a418_Ref<void>&);
};
struct Unk_14e71e0_Self {
    u64 _0[0x77];
    Unk_14e71e0_Self_3b8* field_3b8;
    u8 _3c0[0x48];
    Unk_14e71e0_Self_408* field_408;
};
PKMN_OFFSET_ASSERT(Unk_14e71e0_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_14e71e0_Self, field_408, 0x408);
struct Unk_14e71e0_Arg1 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14e71e0_Arg1, field_60, 0x60);
struct Unk_14e9340_Result;
struct Unk_14e9340_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14e9340_Result* vf2(u64, u64);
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
struct Unk_14e9340_Result {
    u64 _0[0x1];
    Unk_14e9340_Arg1* field_8;
    Unk_14e9340_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u64 field_60;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_14e9340_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14e9340_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14e9340_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14e9340_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14e9340_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14e9340_Result, field_68, 0x68);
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
struct Unk_New {
    Unk_14e9340_Result* Unk_14e9340(void*);
};
struct Unk_24455f0_Parent : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    void vf0();
    Unk_24455f0_Parent();
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_24455f0_Parent, field_60, 0x60);
struct Unk_24455f0 : Unk_24455f0_Parent {
    void vf0();
    Unk_24455f0();
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24455f0, field_68, 0x68);
struct Unk_14f4620_Grid;
struct Unk_14f5fb0_Pair;
void Unk_14f4620(const Unk_14f4620_Grid*, u64, Unk_14f5fb0_Pair*, Unk_14f5fb0_Pair*);
void Unk_14e65e0(void*, u32, u32, bool);
u64 Unk_14f4510(void*, u32);
void Unk_14e9160(Unk_239a418*, void*, bool);
extern u32 Unk_2771620;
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
inline Unk_24455f0_Parent::Unk_24455f0_Parent() : Unk_239a418() {
    field_60 = 0;
}

inline Unk_24455f0::Unk_24455f0() : Unk_24455f0_Parent() {
    field_68 = 0;
}

inline void Unk_14e9340_Make(Unk_14e9340_Result* r0) {
    memset(r0, 0, 0x70);
    new (r0) Unk_24455f0();
}

// 0x71014e1a00
void Unk_14e1a00(void* a0, bool a1) {
    Unk_14e1a00_Self* self = static_cast<Unk_14e1a00_Self*>(a0);
    u32 v0 = a1;
    if (self->field_82 == v0) {
        return;
    }
    self->field_82 = v0;
    self->vf18(v0);
}

// 0x71014e1a30
void Unk_14e1a30(u64 a0, bool a1) {
    u32 v0 = a1;
    if (reinterpret_cast<Unk_14e1a30_Self*>(a0)->field_83 == v0) {
        return;
    }
    reinterpret_cast<Unk_14e1a30_Self*>(a0)->field_83 = v0;
    reinterpret_cast<Unk_14e1a30_Self*>(a0)->vf19(v0);
}

// 0x71014e71e0
void Unk_14e71e0(void* a0, void* a1, u32 a2) {
    Unk_14e71e0_Self* self = static_cast<Unk_14e71e0_Self*>(a0);
    Unk_14e71e0_Arg1* p1_ = static_cast<Unk_14e71e0_Arg1*>(a1);
    if (a2 != 0) {
        return;
    }
    void* l2;
    Unk_14e71e0_Local30 l1;
    Unk_14e71e0_Local38 l0;
    *reinterpret_cast<u64*>(&l0) = 0;
    Unk_14e71e0_Self_408* p0 = self->field_408;
    u64 v0 = p1_->field_60;
    Unk_14f4620(reinterpret_cast<const Unk_14f4620_Grid*>(p0), v0,
                reinterpret_cast<Unk_14f5fb0_Pair*>(&l0), nullptr);
    u32 v1 = l0.field_0;
    if (v1 == static_cast<u32>(-1)) {
        return;
    }
    Unk_14e71e0_Self_408* p1 = self->field_408;
    s32 v2 = p1->field_8;
    u32 v3 = p1->field_1c;
    u32 v6;
    u32 v7;
    if (v3 != 0) {
        s32 v4 = p1->field_10;
        s32 v5 = v2 / v4;
        v6 = v5;
        v7 = v2 - v5 * v4;
    } else {
        s32 v8 = p1->field_c;
        s32 v9 = v2 / v8;
        v6 = v2 - v9 * v8;
        v7 = v9;
    }
    u32 v10 = l0.field_4;
    u32 v11;
    Unk_14e71e0_Self_408* p2;
    if (v1 == v6 && v10 == v7) {
        v11 = v3;
        p2 = p1;
    } else {
        u32 v12 =
            Unk_Get(*reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) + (v3 == 0 ? 0xc : 0x10)));
        p1->field_8 = v12 * (v3 == 0 ? v10 : v1) + (v3 == 0 ? v1 : v10);
        u32 v13 = v12 * (v3 == 0 ? v10 : v1) + (v3 == 0 ? v1 : v10);
        Unk_14e65e0(self, v13, v2, false);
        Unk_14e71e0_Self_408* p3 = self->field_408;
        u32 v14 = p3->field_1c;
        v11 = v14;
        p2 = p3;
    }
    u32 v15 = l0.field_0;
    u32 v18;
    if (v11 != 0) {
        s32 v16 = p2->field_10;
        u32 v17 = l0.field_4;
        v18 = v17 + v16 * v15;
        u64 r0 = Unk_14f4510(p2, v18);
        l1.field_0 = &l2;
        l1.field_8 = r0;
        l2 = nullptr;
        Unk_14e9160(reinterpret_cast<Unk_239a418*>(self), &l1, false);
        void* p4 = l2;
        Unk_14e71e0_Self_3b8* p5 = self->field_3b8;
        p5->vf31(Unk_239a418_Ref<void>(p4));
        return;
    }
    u32 v19 = l0.field_4;
    s32 v20 = p2->field_c;
    v18 = v15 + v20 * v19;
    u64 r1 = Unk_14f4510(p2, v18);
    l1.field_0 = &l2;
    l1.field_8 = r1;
    l2 = nullptr;
    Unk_14e9160(reinterpret_cast<Unk_239a418*>(self), &l1, false);
    void* p6 = l2;
    Unk_14e71e0_Self_3b8* p7 = self->field_3b8;
    p7->vf31(Unk_239a418_Ref<void>(p6));
}

// 0x71014e9340
Unk_14e9340_Result* Unk_New::Unk_14e9340(void* a0) {
    Unk_14e9340_Arg1* p1_ = static_cast<Unk_14e9340_Arg1*>(a0);
    Unk_14e9340_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x70, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_14e9340_Make(r0);
        r0->field_10 = r0;
        r0->field_18 = 0x70;
        r0->field_8 = p1_;
        r0->field_20 = 8;
    }
    return r0;
}
