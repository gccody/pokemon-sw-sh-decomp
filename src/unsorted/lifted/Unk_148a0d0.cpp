// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_23f4660_Name;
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
struct Unk_23f4660;
struct Unk_148a0d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4660* vf2(u64, u64);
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
struct Unk_23f4660 {
    Unk_23f4660(void*, const char*, u64);
    u64 _0[0x1];
    Unk_148a0d0_Arg1* field_8;
    Unk_23f4660* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5b0];
    u8 field_5d8[0x118];
    u8 field_6f0[0x80];
    u8 field_770[0x80];
    u8 field_7f0[0x80];
    u8 field_870[0x98];
    u8 field_908[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_870, 0x870);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_908, 0x908);
struct Unk_New {
    Unk_23f4660* Unk_148a0d0(void*, void*, void*, void*);
};
struct Unk_24417c0_0 {
    virtual ~Unk_24417c0_0();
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
struct Unk_24417c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24417c0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24417c0 : Unk_24417c0_0, Unk_24417c0_48, Unk_24417c0_50 {
    ~Unk_24417c0();
    Unk_24417c0() {}
};
struct Unk_14afe60_Local80_0;
struct Unk_14afe60_Local80_20;
struct Unk_14afe60_Local80 {
    Unk_14afe60_Local80_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_14afe60_Local80_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80, field_20, 0x20);
struct Unk_14afe60_Self_18;
struct Unk_14afe60_Local48 {
    Unk_14afe60_Local48() {}
    Unk_14afe60_Local48(const Unk_14afe60_Local48&);
    Unk_14afe60_Self_18* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local48, field_0, 0x0);
struct Unk_14afe60_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
    Unk_14afe60_Self_18* field_18;
    u64 field_20;
    u8 _28[0x78];
    u64 field_a0;
    u8 _a8[0x78];
    u8 field_120[0x8];
    Unk_14afe60_Self_18* field_128;
    u64 field_130;
    u8 _138[0x78];
    u64 field_1b0;
    u8 _1b8[0x88];
    u8 field_240[0x8];
    Unk_14afe60_Self_18* field_248;
    u64 field_250;
    u8 _258[0x78];
    u64 field_2d0;
    u8 _2d8[0x78];
    u8 field_350[0x8];
    Unk_14afe60_Self_18* field_358;
    u64 field_360;
    u8 _368[0x78];
    u64 field_3e0;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_14afe60_Self, field_3e0, 0x3e0);
struct Unk_14afe60_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local80_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local80__0;
struct Unk_14afe60_Local80__20;
struct Unk_14afe60_Local80_ {
    Unk_14afe60_Local80__0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_14afe60_Local80__20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_, field_20, 0x20);
struct Unk_14afe60_Local80__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local80__20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local80___0;
struct Unk_14afe60_Local80___20;
struct Unk_14afe60_Local80__ {
    Unk_14afe60_Local80___0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_14afe60_Local80___20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__, field_20, 0x20);
struct Unk_14afe60_Local80___0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local80___20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local80____0;
struct Unk_14afe60_Local80____20;
struct Unk_14afe60_Local80___ {
    Unk_14afe60_Local80____0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_14afe60_Local80____20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___, field_20, 0x20);
struct Unk_14afe60_Local80____0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local80____20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14afe60_Local88_0;
struct Unk_14afe60_Local88 {
    Unk_14afe60_Local88() {}
    Unk_14afe60_Local88(const Unk_14afe60_Local88&);
    Unk_14afe60_Local88_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local88, field_0, 0x0);
struct Unk_14afe60_Local88_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local90_0;
struct Unk_14afe60_Local90 {
    Unk_14afe60_Local90() {}
    Unk_14afe60_Local90(const Unk_14afe60_Local90&);
    Unk_14afe60_Local90_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local90, field_0, 0x0);
struct Unk_14afe60_Local90_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14afe60_Local98_0;
struct Unk_14afe60_Local98 {
    Unk_14afe60_Local98() {}
    Unk_14afe60_Local98(const Unk_14afe60_Local98&);
    Unk_14afe60_Local98_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local98, field_0, 0x0);
struct Unk_14afe60_Local98_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_24ba5a8_Data_0_80;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x10];
    Unk_24ba5a8_Data_0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_80, 0x80);
struct Unk_14afe60_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Self_18, field_48, 0x48);
struct Unk_14afe60_Local80_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_0, field_48, 0x48);
struct Unk_14afe60_Local80_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_20, field_48, 0x48);
struct Unk_14afe60_Local80__0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__0, field_48, 0x48);
struct Unk_14afe60_Local80__20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__20, field_48, 0x48);
struct Unk_14afe60_Local80___0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___0, field_48, 0x48);
struct Unk_14afe60_Local80___20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___20, field_48, 0x48);
struct Unk_14afe60_Local80____0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80____0, field_48, 0x48);
struct Unk_14afe60_Local80____20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80____20, field_48, 0x48);
struct Unk_24ba5a8_Data_0_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_80, field_48, 0x48);
struct Unk_14afe60_Local88_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local88_0, field_48, 0x48);
struct Unk_14afe60_Local90_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local90_0, field_48, 0x48);
struct Unk_14afe60_Local98_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local98_0, field_48, 0x48);
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_14afe60_Local80 Unk_9b2290(const char*);
Unk_14afe60_Local48 Unk_c4a100(void*, u32, void*, u32, u64, u64);
void Unk_5e2930(Unk_239a418*, void*, bool);
Unk_14afe60_Local80_ Unk_e884e0(const char*);
void Unk_14b5b70(u64, u32, u64);
Unk_14afe60_Local80__ Unk_948390(const char*);
Unk_14afe60_Local48 Unk_5dd790(void*, u32, const Unk_23f4660_Name&, u32, void*, void*);
Unk_14afe60_Local80___ Unk_96e0d0(const char*);
Unk_14afe60_Local88 Unk_14b0b20(Unk_239a418*, void*, void*, void*);
Unk_14afe60_Local90 Unk_14b0e20(Unk_239a418*, void*, void*, void*);
Unk_14afe60_Local98 Unk_14b1120(Unk_239a418*, void*, void*, void*);
extern void* Unk_24ba738;
extern u64 Unk_24ba628;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_14afe60_Self_18* Unk_23f5ec0;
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

// 0x710148a0d0
Unk_23f4660* Unk_New::Unk_148a0d0(void* a0, void* a1, void* a2, void* a3) {
    Unk_148a0d0_Arg1* p1_ = static_cast<Unk_148a0d0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_23f4660* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xb90, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_);
        new (r0) Unk_24417c0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x5cc) = 0;
        memset(r0->field_6f0, 0, 0x20);
        memset(r0->field_770, 0, 0x20);
        void* p0 = r0->field_5d8;
        void* p1 = r0->field_908;
        memset(r0->field_7f0, 0, 0x20);
        memset(p0, 0, 0x110);
        memset(r0->field_870, 0, 0x94);
        memset(p1, 0, 0x284);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xb90;
        r0->field_20 = 0x10;
    }
    return r0;
}

// 0x71014afe60
u64 Unk_14afe60(void* a0, void* a1) {
    Unk_14afe60_Self* self = static_cast<Unk_14afe60_Self*>(a0);
    Unk_14afe60_Local48 l1;
    {
        Unk_14afe60_Local80 l0 = Unk_9b2290("bin/appli/cursor/bin/cursor_lyt.bin");
        new (&l1)
            Unk_14afe60_Local48(Unk_c4a100(Unk_24ba738, 1, &l0, 0, reinterpret_cast<u64>(a1), 0));
        Unk_14afe60_Self_18* p0 = self->field_18;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p0->field_48)->vf3();
            self->field_18 = nullptr;
        }
        Unk_14afe60_Self_18* p1 = l1.field_0;
        self->field_18 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p1->field_48)->vf2();
            if (self->field_20 != 0 || self->field_a0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p1), self->field_10, true);
            }
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p1->field_48)->vf3();
        }
        if (l0.field_18 != 0) {
            Unk_14afe60_Local80_0* p2 = l0.field_0;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_14afe60_Local80_0_48*>(&p2->field_48)->vf3();
                l0.field_0 = nullptr;
            }
        }
        Unk_14afe60_Local80_20* p3 = l0.field_20;
        l0.field_0 = nullptr;
        l0.field_8 = 0xcbf29ce484222645;
        l0.field_10 = "";
        l0.field_18 = 0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_14afe60_Local80_20_48*>(&p3->field_48)->vf3();
            l0.field_20 = nullptr;
        }
    }
    {
        Unk_14afe60_Local80_ l2 = Unk_e884e0("bin/appli/context/bin/context_00_lyt.bin");
        new (&l1)
            Unk_14afe60_Local48(Unk_c4a100(Unk_24ba738, 1, &l2, 0, reinterpret_cast<u64>(a1), 0));
        Unk_14afe60_Self_18* p4 = self->field_128;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p4->field_48)->vf3();
            self->field_128 = nullptr;
        }
        Unk_14afe60_Self_18* p5 = l1.field_0;
        self->field_128 = p5;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p5->field_48)->vf2();
            if (self->field_130 != 0 || self->field_1b0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p5), self->field_120, true);
            }
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p5->field_48)->vf3();
        }
        if (l2.field_18 != 0) {
            Unk_14afe60_Local80__0* p6 = l2.field_0;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_14afe60_Local80__0_48*>(&p6->field_48)->vf3();
                l2.field_0 = nullptr;
            }
        }
        Unk_14afe60_Local80__20* p7 = l2.field_20;
        l2.field_0 = nullptr;
        l2.field_8 = 0xcbf29ce484222645;
        l2.field_10 = "";
        l2.field_18 = 0;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_14afe60_Local80__20_48*>(&p7->field_48)->vf3();
            l2.field_20 = nullptr;
        }
    }
    Unk_14b5b70(Unk_24ba628, 0, reinterpret_cast<u64>(a1));
    Unk_14b5b70(Unk_24ba628, 1, reinterpret_cast<u64>(a1));
    Unk_14b5b70(Unk_24ba628, 2, reinterpret_cast<u64>(a1));
    Unk_14b5b70(Unk_24ba628, 3, reinterpret_cast<u64>(a1));
    Unk_14b5b70(Unk_24ba628, 4, reinterpret_cast<u64>(a1));
    Unk_14b5b70(Unk_24ba628, 5, reinterpret_cast<u64>(a1));
    Unk_14b5b70(Unk_24ba628, 6, reinterpret_cast<u64>(a1));
    Unk_14b5b70(Unk_24ba628, 7, reinterpret_cast<u64>(a1));
    {
        Unk_14afe60_Local80__ l3 = Unk_948390("bin/appli/icon_pokemon/pokecaplist.bin");
        new (&l1) Unk_14afe60_Local48(
            Unk_5dd790(Unk_24ba738, 1, *reinterpret_cast<Unk_23f4660_Name*>(&l3), 0, a1, nullptr));
        Unk_14afe60_Self_18* p8 = self->field_248;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p8->field_48)->vf3();
            self->field_248 = nullptr;
        }
        Unk_14afe60_Self_18* p9 = l1.field_0;
        self->field_248 = p9;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p9->field_48)->vf2();
            if (self->field_250 != 0 || self->field_2d0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p9), self->field_240, true);
            }
            reinterpret_cast<Unk_14afe60_Self_18_48*>(&p9->field_48)->vf3();
        }
        if (l3.field_18 != 0) {
            Unk_14afe60_Local80___0* p10 = l3.field_0;
            if (p10 != nullptr) {
                reinterpret_cast<Unk_14afe60_Local80___0_48*>(&p10->field_48)->vf3();
                l3.field_0 = nullptr;
            }
        }
        Unk_14afe60_Local80___20* p11 = l3.field_20;
        l3.field_0 = nullptr;
        l3.field_8 = 0xcbf29ce484222645;
        l3.field_10 = "";
        l3.field_18 = 0;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_14afe60_Local80___20_48*>(&p11->field_48)->vf3();
            l3.field_20 = nullptr;
        }
    }
    Unk_14afe60_Local80___ l4 = Unk_96e0d0("bin/appli/live_comm/data_table/live_comm_stamp.prmb");
    new (&l1) Unk_14afe60_Local48(
        Unk_5dd790(Unk_24ba738, 1, *reinterpret_cast<Unk_23f4660_Name*>(&l4), 0, a1, nullptr));
    Unk_14afe60_Self_18* p12 = self->field_358;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_14afe60_Self_18_48*>(&p12->field_48)->vf3();
        self->field_358 = nullptr;
    }
    Unk_14afe60_Self_18* p13 = l1.field_0;
    self->field_358 = p13;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_14afe60_Self_18_48*>(&p13->field_48)->vf2();
        if (self->field_360 != 0 || self->field_3e0 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p13), self->field_350, true);
        }
        reinterpret_cast<Unk_14afe60_Self_18_48*>(&p13->field_48)->vf3();
    }
    if (l4.field_18 != 0) {
        Unk_14afe60_Local80____0* p14 = l4.field_0;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_14afe60_Local80____0_48*>(&p14->field_48)->vf3();
            l4.field_0 = nullptr;
        }
    }
    Unk_14afe60_Local80____20* p15 = l4.field_20;
    l4.field_0 = nullptr;
    l4.field_8 = 0xcbf29ce484222645;
    l4.field_10 = "";
    l4.field_18 = 0;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_14afe60_Local80____20_48*>(&p15->field_48)->vf3();
        l4.field_20 = nullptr;
    }
    Unk_24ba5a8_Data_0_80* p16 = Unk_24ba5a8->field_80;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_80_48*>(&p16->field_48)->vf2();
    }
    l1.field_0 = Unk_23f5ec0;
    l4.field_0 = nullptr;
    Unk_14afe60_Local88 l5;
    new (&l5) Unk_14afe60_Local88(Unk_14b0b20(reinterpret_cast<Unk_239a418*>(p16), a1, &l4, &l1));
    Unk_14afe60_Local80____0* p17 = l4.field_0;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_14afe60_Local80____0_48*>(&p17->field_48)->vf3();
        l4.field_0 = nullptr;
    }
    Unk_14afe60_Local88_0* p18 = l5.field_0;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_14afe60_Local88_0_48*>(&p18->field_48)->vf3();
        l5.field_0 = nullptr;
    }
    l1.field_0 = Unk_23f5ec0;
    l4.field_0 = nullptr;
    Unk_14afe60_Local90 l6;
    new (&l6) Unk_14afe60_Local90(Unk_14b0e20(reinterpret_cast<Unk_239a418*>(p16), a1, &l4, &l1));
    Unk_14afe60_Local80____0* p19 = l4.field_0;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_14afe60_Local80____0_48*>(&p19->field_48)->vf3();
        l4.field_0 = nullptr;
    }
    Unk_14afe60_Local90_0* p20 = l6.field_0;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_14afe60_Local90_0_48*>(&p20->field_48)->vf3();
        l6.field_0 = nullptr;
    }
    l1.field_0 = Unk_23f5ec0;
    l4.field_0 = nullptr;
    Unk_14afe60_Local98 l7;
    new (&l7) Unk_14afe60_Local98(Unk_14b1120(reinterpret_cast<Unk_239a418*>(p16), a1, &l4, &l1));
    Unk_14afe60_Local80____0* p21 = l4.field_0;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_14afe60_Local80____0_48*>(&p21->field_48)->vf3();
        l4.field_0 = nullptr;
    }
    Unk_14afe60_Local98_0* p22 = l7.field_0;
    u64 v0;
    if (p22 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14afe60_Local98_0_48*>(&p22->field_48)->vf3();
        l7.field_0 = nullptr;
        v0 = r0;
    } else {
        v0 = 0;
    }
    if (p16 == nullptr) {
        return v0;
    }
    return reinterpret_cast<Unk_24ba5a8_Data_0_80_48*>(&p16->field_48)->vf3();
}
