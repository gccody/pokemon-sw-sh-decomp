// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_5cfaf0_Name;
struct Unk_e7ea90_Self;
struct Unk_ebc2f0;
struct Unk_ebc2f0_arg1;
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
    T* Get() const { return m_ptr; }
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_ebab60_Self_a28;
struct Unk_ebab60_Local58_18;
struct Unk_ebab60_Local58 {
    Unk_ebab60_Self_a28* field_0;
    const char* field_8;
    u64 field_10;
    Unk_ebab60_Local58_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ebab60_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ebab60_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ebab60_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ebab60_Local58, field_18, 0x18);
struct Unk_ebab60_Local38_0;
struct Unk_ebab60_Local38 {
    Unk_ebab60_Local38() {}
    Unk_ebab60_Local38(const Unk_ebab60_Local38&);
    Unk_ebab60_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ebab60_Local38, field_0, 0x0);
struct Unk_ebab60_Self_a28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ebab60_Self_8;
struct Unk_ebab60_Self_b40;
struct Unk_ebab60_Self {
    u64 _0[0x1];
    Unk_ebab60_Self_8* field_8;
    u8 _10[0x880];
    u8 field_890[0x198];
    Unk_ebab60_Self_a28* field_a28;
    u8 _a30[0x110];
    Unk_ebab60_Self_b40* field_b40;
    u8 field_b48;
};
PKMN_OFFSET_ASSERT(Unk_ebab60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ebab60_Self, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_ebab60_Self, field_a28, 0xa28);
PKMN_OFFSET_ASSERT(Unk_ebab60_Self, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_ebab60_Self, field_b48, 0xb48);
struct Unk_ebab60_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ebab60_Local58_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a0e68;
struct Unk_ebab60_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_ebab60_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_ebab60_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ebab60_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_ebab60_Self_a28* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ebab60_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ebab60_Local38_0, field_60, 0x60);
struct Unk_ebab60_Self_b40 {
    u64 _0[0x33];
    u32 field_198;
};
PKMN_OFFSET_ASSERT(Unk_ebab60_Self_b40, field_198, 0x198);
struct Unk_ebab60_Self_a28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ebab60_Self_a28, field_48, 0x48);
struct Unk_ebab60_Local58_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ebab60_Local58_18, field_48, 0x48);
extern u32 Unk_2771620;
void Unk_ebbab0(void*);
Unk_ebab60_Local38 Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
void Unk_ebc990(void*, void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_ebc2f0_call(const Unk_ebc2f0*, const Unk_ebc2f0_arg1*);
u64 Unk_ebadd0(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u8 Unk_1f267b0 __attribute__((visibility("hidden")));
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

// 0x7100ebab60
void Unk_ebab60(void* a0) {
    Unk_ebab60_Local38 l1;
    Unk_ebab60_Self* self = static_cast<Unk_ebab60_Self*>(a0);
    Unk_ebbab0(self);
    Unk_ebab60_Local58 l0;
    l0.field_0 = reinterpret_cast<Unk_ebab60_Self_a28*>(0x6da297f6d23bc5f8);
    void* p0 = self->field_890;
    l0.field_8 = "common/tips.dat";
    l0.field_10 = 0xf;
    l0.field_18 = nullptr;
    new (&l1) Unk_ebab60_Local38(Unk_e7ea90(static_cast<Unk_e7ea90_Self*>(p0),
                                            *reinterpret_cast<Unk_5cfaf0_Name*>(&l0), 0xa));
    Unk_Assign(
        self->field_a28,
        Unk_239a418_Ref<Unk_ebab60_Self_a28>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_ebab60_Self_a28>&>(l1.field_0->field_60)));
    Unk_ebab60_Local38_0* p3 = l1.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ebab60_Local38_0_48*>(&p3->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_ebab60_Local58_18* p4 = l0.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ebab60_Local58_18_48*>(&p4->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_ebab60_Self_a28* p5 = self->field_a28;
    l0.field_0 = p5;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ebab60_Self_a28_48*>(&p5->field_48)->vf2();
    }
    l0.field_8 = reinterpret_cast<const char*>(0x7eb69bb1cbd2dcba);
    l0.field_10 = 0x7eb69ab1cbd2db07;
    Unk_ebc990(self, &l0);
    Unk_ebab60_Self_a28* p6 = l0.field_0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ebab60_Self_a28_48*>(&p6->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_ebab60_Self_8* p7 = self->field_8;
    Unk_23a0e68* r0;
    {
        Unk_2771620_Scope s0(p7);
        r0 = p7->vf2(0x80, 8);
        if (r0 == nullptr) {
            p7->vf23();
        }
        new (r0) Unk_23a0e68(0x100);
        r0->field_8 = p7;
        r0->field_10 = r0;
        r0->field_18 = 0x80;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ebab60_Local60_0_48*>(&r0->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(self->field_a28),
               reinterpret_cast<u64*>(&Unk_1f267b0), reinterpret_cast<Unk_239a418*>(r0));
    Unk_23a0e68* l2;
    l2 = r0;
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ebab60_Local60_0_48*>(&r0->field_48)->vf2();
    }
    Unk_ebc2f0_call(reinterpret_cast<const Unk_ebc2f0*>(self),
                    reinterpret_cast<const Unk_ebc2f0_arg1*>(&l2));
    Unk_23a0e68* p8 = l2;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ebab60_Local60_0_48*>(&p8->field_48)->vf3();
        l2 = nullptr;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ebab60_Local60_0_48*>(&r0->field_48)->vf3();
    }
    Unk_ebab60_Self_b40* p9 = self->field_b40;
    if (p9 != nullptr && p9->field_198 == 3) {
        u64 r3 = Unk_ebadd0(self);
    }
    self->field_b48 = 1;
}
