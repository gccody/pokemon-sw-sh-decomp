// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_239bd80 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_48, 0x48);
struct Unk_239bd80_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3fc60_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b3fc60_Self_88;
struct Unk_b3fc60_Self_168 {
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
    virtual void vf28(const Unk_239a418_Ref<Unk_b3fc60_Self_88>&);
};
struct Unk_b3fc60_Self_170 {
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
    virtual void vf28(const Unk_239a418_Ref<Unk_b3fc60_Self_88>&);
};
struct Unk_b3fc60_Self_178 {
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
    virtual void vf28(const Unk_239a418_Ref<Unk_b3fc60_Self_88>&);
};
struct Unk_b3fc60_Self_180 {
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
    virtual void vf28(const Unk_239a418_Ref<Unk_b3fc60_Self_88>&);
};
struct Unk_b3fc60_Self_188 {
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
    virtual void vf28(const Unk_239a418_Ref<Unk_b3fc60_Self_88>&);
};
struct Unk_b3fc60_Self_190 {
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
    virtual void vf28(const Unk_239a418_Ref<Unk_b3fc60_Self_88>&);
};
struct Unk_b3fc60_Self_118;
struct Unk_b3fc60_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    Unk_b3fc60_Self_88* field_88;
    u8 _90[0x88];
    Unk_b3fc60_Self_118* field_118;
    u8 _120[0x48];
    Unk_b3fc60_Self_168* field_168;
    Unk_b3fc60_Self_170* field_170;
    Unk_b3fc60_Self_178* field_178;
    Unk_b3fc60_Self_180* field_180;
    Unk_b3fc60_Self_188* field_188;
    Unk_b3fc60_Self_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_b3fc60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b3fc60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b3fc60_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_b3fc60_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_b3fc60_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_b3fc60_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_b3fc60_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_b3fc60_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_b3fc60_Self, field_190, 0x190);
struct Unk_b3fc60_Self_118 {
    u64 _0[0x64];
    u64 field_320;
    u64 field_328;
};
PKMN_OFFSET_ASSERT(Unk_b3fc60_Self_118, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_b3fc60_Self_118, field_328, 0x328);
struct Unk_b3fc60_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3fc60_Self_88, field_48, 0x48);
void Unk_618ec0(void*, Unk_239bd80*, const u64&);

class Unk_239a418_Handle;

// 0x7100b3fc60
void Unk_b3fc60(void* a0, Unk_239a418_Ref<Unk_239a418_Handle> a1) {
    Unk_b3fc60_Self* self = static_cast<Unk_b3fc60_Self*>(a0);
    Unk_b3fc60_Self_88** p1_ = reinterpret_cast<Unk_b3fc60_Self_88**>(&a1);
    if (self->field_80 != 0) {
        return;
    }
    Unk_b3fc60_Self_118* p0 = self->field_118;
    if (p0->field_328 != p0->field_320) {
        Unk_b3fc60_Self_88* p1 = *p1_;
        Unk_239bd80* p2;
        if (p1 != nullptr) {
            Unk_239bd80* r0 = Unk_LockAs<Unk_239bd80>(p1).Release();
            p2 = r0;
        } else {
            p2 = nullptr;
        }
        Unk_239bd80* p3;
        if (p2 == nullptr) {
            p3 = nullptr;
        } else {
            p3 = p2;
        }
        u64 l0;
        l0 = 8;
        Unk_618ec0(p0, p3, *&l0);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_239bd80_Object_48*>(&p3->field_48)->vf3();
        }
    }
    Unk_b3fc60_Self_88* p4 = *p1_;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b3fc60_Self_88_48*>(&p4->field_48)->vf2();
    }
    Unk_b3fc60_Self_168* p5 = self->field_168;
    if (p5 != nullptr) {
        p5->vf28(Unk_239a418_Ref<Unk_b3fc60_Self_88>(p4));
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b3fc60_Self_88_48*>(&p4->field_48)->vf3();
    }
    Unk_b3fc60_Self_88* p6 = *p1_;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_b3fc60_Self_88_48*>(&p6->field_48)->vf2();
    }
    Unk_b3fc60_Self_170* p7 = self->field_170;
    if (p7 != nullptr) {
        p7->vf28(Unk_239a418_Ref<Unk_b3fc60_Self_88>(p6));
    }
    if (p6 != nullptr) {
        reinterpret_cast<Unk_b3fc60_Self_88_48*>(&p6->field_48)->vf3();
    }
    Unk_b3fc60_Self_88* p8 = *p1_;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_b3fc60_Self_88_48*>(&p8->field_48)->vf2();
    }
    Unk_b3fc60_Self_178* p9 = self->field_178;
    if (p9 != nullptr) {
        p9->vf28(Unk_239a418_Ref<Unk_b3fc60_Self_88>(p8));
    }
    if (p8 != nullptr) {
        reinterpret_cast<Unk_b3fc60_Self_88_48*>(&p8->field_48)->vf3();
    }
    Unk_b3fc60_Self_88* p10 = *p1_;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_b3fc60_Self_88_48*>(&p10->field_48)->vf2();
    }
    Unk_b3fc60_Self_180* p11 = self->field_180;
    if (p11 != nullptr) {
        p11->vf28(Unk_239a418_Ref<Unk_b3fc60_Self_88>(p10));
    }
    if (p10 != nullptr) {
        reinterpret_cast<Unk_b3fc60_Self_88_48*>(&p10->field_48)->vf3();
    }
    Unk_b3fc60_Self_88* p12 = *p1_;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_b3fc60_Self_88_48*>(&p12->field_48)->vf2();
    }
    Unk_b3fc60_Self_188* p13 = self->field_188;
    if (p13 != nullptr) {
        p13->vf28(Unk_239a418_Ref<Unk_b3fc60_Self_88>(p12));
    }
    if (p12 != nullptr) {
        reinterpret_cast<Unk_b3fc60_Self_88_48*>(&p12->field_48)->vf3();
    }
    Unk_b3fc60_Self_88* p14 = *p1_;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_b3fc60_Self_88_48*>(&p14->field_48)->vf2();
    }
    Unk_b3fc60_Self_190* p15 = self->field_190;
    if (p15 != nullptr) {
        p15->vf28(Unk_239a418_Ref<Unk_b3fc60_Self_88>(p14));
    }
    if (p14 != nullptr) {
        reinterpret_cast<Unk_b3fc60_Self_88_48*>(&p14->field_48)->vf3();
    }
    self->field_80 = 1;
    Unk_b3fc60_Self_88* p16 = *p1_;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_b3fc60_Self_88_48*>(&p16->field_48)->vf2();
    }
    Unk_b3fc60_Self_88* p17 = self->field_88;
    self->field_88 = p16;
    if (p17 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b3fc60_Self_88_48*>(&p17->field_48)->vf3();
}
