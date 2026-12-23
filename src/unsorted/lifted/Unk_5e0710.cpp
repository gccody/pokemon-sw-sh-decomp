// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_5b4150_Table;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_5e0710_Result;
struct Unk_5e0710_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_5e0710_Result* vf2(u64, u64);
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
struct Unk_5e0710_Result {
    u64 _0[0x1];
    Unk_5e0710_Arg1* field_8;
    Unk_5e0710_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u8 field_50[0x128];
    u8 field_178[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5e0710_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e0710_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e0710_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e0710_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5e0710_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5e0710_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5e0710_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5e0710_Result, field_178, 0x178);
struct Unk_596d40 {
    Unk_596d40(const Unk_5b4150_Table*);
};
struct Unk_597970 {
    Unk_597970(const Unk_5b4150_Table*);
    ~Unk_597970();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_New {
    Unk_5e0710_Result* Unk_5e0710(void*);
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_239a1a8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_239a1a8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_239a1a8 : Unk_239a1a8_0, Unk_239a1a8_48 {
    void vf0();
    ~Unk_239a1a8();
    Unk_239a1a8() {}
    u8 field_50[0x128];
    u8 field_178[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a1a8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239a1a8, field_178, 0x178);
struct Unk_5e08b0_Self {
    u64 _0[0xa];
    u8 field_50[0x128];
    u8 field_178[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5e08b0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5e08b0_Self, field_178, 0x178);
struct Unk_5e0db0_Self_8;
struct Unk_239bd80_0 {
    virtual ~Unk_239bd80_0();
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
    Unk_5e0db0_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_239bd80_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bd80_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239bd80 : Unk_239bd80_0, Unk_239bd80_48, Unk_239bd80_50 {
    ~Unk_239bd80();
    Unk_239bd80(bool);
    u8 _58[0xe8];
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_8, 0x8);
struct Unk_239a2f0;
struct Unk_5e0db0_Arg1;
struct Unk_239a1f8 : Unk_239bd80 {
    ~Unk_239a1f8();
    Unk_239a1f8(void*, void*);
    u32 field_140;
    u8 _144[0x4];
    Unk_239a2f0* field_148;
    Unk_5e0db0_Arg1* field_150;
    u32 field_158;
    u8 _15c[0x8];
    u8 field_164[0x10];
    u32 field_174;
    u64 field_178;
    u64 field_180;
    u32 field_188;
    u8 _18c[0x4];
    bool field_190;
    u8 _191[0xb];
    u8 field_19c[0xc];
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_1a8, 0x1a8);
struct Unk_5e0db0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a2f0* vf2(u64, u64);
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
struct Unk_239a2f0 {
    Unk_239a2f0(u32, void*);
    u64 _0[0x1];
    Unk_5e0db0_Self_8* field_8;
    Unk_239a2f0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a2f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a2f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a2f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a2f0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a2f0, field_48, 0x48);
struct Unk_5e0db0_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e0db0_Arg1 {
    u32 _0[0x163];
    u32 field_58c;
};
PKMN_OFFSET_ASSERT(Unk_5e0db0_Arg1, field_58c, 0x58c);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_596d20(u64);
void Unk_597950(u64);
extern u8 Unk_27736c9;
void Unk_5e0bd0(void*);
u64 Unk_65d700();
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
u32 Unk_5f8cc0(void*);
u32 Unk_5f8c10(void*, u32);
u32 Unk_5f8c90(void*, u32);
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

// 0x71005e0710
Unk_5e0710_Result* Unk_New::Unk_5e0710(void* a0) {
    Unk_5e0710_Arg1* p1_ = static_cast<Unk_5e0710_Arg1*>(a0);
    Unk_5e0710_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x2c0, 8);
        Unk_5e0710_Arg1* p1;
        if (r0 != nullptr) {
            new (r0) Unk_236d378;
            r0->field_38 = 0;
            r0->field_40 = 0;
            memset(&r0->field_10, 0, 0x24);
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            if (r1 != nullptr) {
                u64 v0 = r1->field_80;
                if (v0 != 0) {
                    Unk_5e0710_Arg1* p0 =
                        reinterpret_cast<Unk_5e0710_Arg1**>(reinterpret_cast<u8*>(r1) - 0x8)[v0];
                    p1 = p0;
                } else {
                    p1 = nullptr;
                }
            } else {
                p1 = nullptr;
            }
            r0->field_8 = p1;
            Unk_27736c9 = 1;
            new (r0) Unk_239a1a8;
            new (reinterpret_cast<Unk_596d40*>(r0->field_50)) Unk_596d40(nullptr);
            new (reinterpret_cast<Unk_597970*>(r0->field_178)) Unk_597970(nullptr);
            Unk_596d20(reinterpret_cast<u64>(reinterpret_cast<Unk_596d40*>(r0->field_50)));
            Unk_597950(reinterpret_cast<u64>(reinterpret_cast<Unk_597970*>(r0->field_178)));
            r0->field_8 = p1_;
            r0->field_10 = r0;
            r0->field_18 = 0x2c0;
            r0->field_20 = 8;
            return r0;
        }
        p1_->vf23();
        new (r0) Unk_236d378;
        r0->field_38 = 0;
        r0->field_40 = 0;
        memset(&r0->field_10, 0, 0x24);
        Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        if (r2 != nullptr) {
            u64 v1 = r2->field_80;
            if (v1 != 0) {
                Unk_5e0710_Arg1* p2 =
                    reinterpret_cast<Unk_5e0710_Arg1**>(reinterpret_cast<u8*>(r2) - 0x8)[v1];
                p1 = p2;
            } else {
                p1 = nullptr;
            }
        } else {
            p1 = nullptr;
        }
        r0->field_8 = p1;
        Unk_27736c9 = 1;
        new (r0) Unk_239a1a8;
        new (reinterpret_cast<Unk_596d40*>(r0->field_50)) Unk_596d40(nullptr);
        new (reinterpret_cast<Unk_597970*>(r0->field_178)) Unk_597970(nullptr);
        Unk_596d20(reinterpret_cast<u64>(reinterpret_cast<Unk_596d40*>(r0->field_50)));
        Unk_597950(reinterpret_cast<u64>(reinterpret_cast<Unk_597970*>(r0->field_178)));
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x2c0;
        r0->field_20 = 8;
    }
    return r0;
}

// 0x71005e0870
Unk_239a1a8::~Unk_239a1a8() {
    new (this) Unk_239a1a8;
    reinterpret_cast<Unk_597970*>(field_178)->~Unk_597970();
    Unk_5e0bd0(field_50);
}

// 0x71005e08b0
void Unk_5e08b0(void* a0) {
    Unk_5e08b0_Self* self = static_cast<Unk_5e08b0_Self*>(a0);
    new (self) Unk_239a1a8;
    reinterpret_cast<Unk_597970*>(self->field_178)->~Unk_597970();
    Unk_5e0bd0(self->field_50);
}

// 0x71005e0db0
Unk_239a1f8::Unk_239a1f8(void* a0, void* a1) : Unk_239bd80(false) {
    Unk_5e0db0_Arg1* p1_ = static_cast<Unk_5e0db0_Arg1*>(a0);
    field_148 = nullptr;
    field_150 = nullptr;
    memset(field_164, 0, 0x10);
    field_174 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x15c) = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64* p0 = &reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            u64 v1 = *p0;
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_178 = v3;
    field_180 = 0;
    void* p1 = field_19c;
    field_188 = 0;
    field_190 = false;
    Unk_5cf8c0(static_cast<nn::os::LightEventType*>(p1), static_cast<nn::os::EventClearMode>(1),
               false);
    field_1a8 = 0;
    u32 r2 = Unk_5f8cc0(p1_);
    field_158 = r2;
    if (r2 == 0x1407) {
        if (a1 == nullptr) {
            return;
        }
    } else {
        if (a1 == nullptr || r2 != 0x1307) {
            return;
        }
    }
    Unk_5e0db0_Self_8* p2 = field_8;
    field_150 = p1_;
    u32 r3 = Unk_5f8c10(p1_, 1);
    u32 r4 = Unk_5f8c90(field_150, 1);
    u32 v4 = r4 * r3 * field_150->field_58c;
    u32 v5 = field_150->field_58c;
    Unk_239a2f0* r5;
    {
        Unk_2771620_Scope s0(p2);
        r5 = p2->vf2(0x140, 8);
        if (r5 == nullptr) {
            p2->vf23();
        }
        new (r5) Unk_239a2f0(v4, a1);
        r5->field_8 = p2;
        r5->field_10 = r5;
        r5->field_18 = 0x140;
        r5->field_20 = 8;
    }
    if (r5 != nullptr) {
        reinterpret_cast<Unk_5e0db0_Self_148_48*>(&r5->field_48)->vf2();
    }
    Unk_239a2f0* p3 = field_148;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_5e0db0_Self_148_48*>(&p3->field_48)->vf3();
        field_148 = nullptr;
    }
    field_148 = r5;
    field_140 = 0xa;
}
