// Scope: common
#include <stdlib.h>
#include <types.h>
struct Unk_17e9010_Result;
struct Unk_239a360_Weak;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_5cfad0_Literal;
struct Unk_5e5840_Key;
struct Unk_685230;
struct Unk_c4a100_File;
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
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
};
struct Unk_dcf560_Self_130;
struct Unk_dcf560_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_dcf560_Self_130* vf2(u64, u64);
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
struct Unk_dcf560_Self_130 {
    u64 _0[0x1];
    Unk_dcf560_Self_8* field_8;
    Unk_dcf560_Self_130* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dcf560_Self_130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dcf560_Self_130, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dcf560_Self_130, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_dcf560_Self_130, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_dcf560_Self_130, field_48, 0x48);
struct Unk_dcf560_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcf560_Self_10;
struct Unk_239a360;
struct Unk_14aaec0_Parts;
struct Unk_dcf560_Self {
    u64 _0[0x1];
    Unk_dcf560_Self_8* field_8;
    Unk_dcf560_Self_10* field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
    Unk_239a360* field_28;
    u64 field_30;
    u8 _38[0x78];
    u64 field_b0;
    u8 _b8[0x78];
    Unk_dcf560_Self_130* field_130;
    Unk_14aaec0_Parts* field_138;
    u8 field_140[0xe0];
    u32 field_220;
};
PKMN_OFFSET_ASSERT(Unk_dcf560_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dcf560_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dcf560_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_dcf560_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_dcf560_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_dcf560_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dcf560_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_dcf560_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_dcf560_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_dcf560_Self, field_220, 0x220);
struct Unk_dcf560_Local78_ {
    Unk_14aaec0_Parts* field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_dcf560_Local78_, field_0, 0x0);
struct Unk_dcf560_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14ab180_Result;
struct Unk_dcf560_Self_138_180;
struct Unk_14aaec0_Parts {
    Unk_14ab180_Result* Unk_14ab180(const u64&);
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x130];
    Unk_dcf560_Self_138_180* field_180;
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_14aaec0_Parts, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14aaec0_Parts, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_14aaec0_Parts, field_188, 0x188);
struct Unk_dcf560_Local78__ {
    Unk_dcf560_Self_10* field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_dcf560_Local78__, field_0, 0x0);
struct Unk_dcf560_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a528 {
    template <class T0, class... T1>
    Unk_239a418_Ref<Unk_239a360> Load(u32,
                                      const Unk_5e5840_Key&,
                                      s32,
                                      Unk_239a418_Allocator*,
                                      const Unk_239a360_Weak*,
                                      T1&&...);
};
struct Unk_239a360 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239a360, field_170, 0x170);
struct Unk_dcf560_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcf560_Self_138_180_8_0;
struct Unk_dcf560_Self_138_180_8 {
    Unk_dcf560_Self_138_180_8_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_dcf560_Self_138_180_8, field_0, 0x0);
struct Unk_14ab180_Result {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14ab180_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ab180_Result, field_8, 0x8);
struct Unk_dcf560_Self_138_180_8_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dcf560_Self_138_180_8_0, field_48, 0x48);
struct Unk_dcf560_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dcf560_Self_10, field_48, 0x48);
struct Unk_dcf560_Self_138_180 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_dcf560_Self_138_180, field_8, 0x8);
extern u32 Unk_2771620;
Unk_dcf560_Local78__ Unk_ee49b0(void*, bool);
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal&);
void Unk_5e2930(Unk_239a418*, void*, u32);
void Unk_14ad840(void*, u64, void*);
Unk_dcf560_Local78_ Unk_c48c70(void*, void*);
void Unk_14abc90(Unk_14aaec0_Parts*, void*);
void Unk_685230_set(Unk_685230*, u64);
void Unk_14ac3c0(u64, u32);
void Unk_685850(void*, u32, bool);
void Unk_14ab440(u64, u64, f32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u8 Unk_23f0590 __attribute__((visibility("hidden")));
extern Unk_239a528* Unk_24ba738;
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

inline void Unk_dcf560_Load(Unk_dcf560_Self* self,
                            Unk_dcf560_Self_8* heap,
                            const Unk_5e5840_Key& key) {
    Unk_239a418_Ref<Unk_239a360> made = Unk_24ba738->Load<Unk_c4a100_File>(
        1, key, 0, reinterpret_cast<Unk_239a418_Allocator*>(heap), nullptr);
    if (self->field_28 != nullptr) {
        Unk_CountOf(self->field_28)->vf3();
        self->field_28 = nullptr;
    }
    self->field_28 = made.Release();
}

struct Unk_dcf560_Part {
    u64 field_0;
    Unk_239a418_Ref<Unk_dcf560_Self_138_180_8_0> field_8;
};
inline void Unk_dcf560_Each(Unk_14aaec0_Parts* parts, u64 value) {
    for (auto *it = reinterpret_cast<Unk_dcf560_Part*>(parts->field_180),
              *end = it + parts->field_188;
         it != end; ++it)
        Unk_685230_set(reinterpret_cast<Unk_685230*>(
                           Unk_239a418_Ref<Unk_dcf560_Self_138_180_8_0>(it->field_8.m_ptr).m_ptr),
                       value);
}
// 0x7100dcf560
bool Unk_dcf560(void* a0) {
    Unk_dcf560_Self* self = static_cast<Unk_dcf560_Self*>(a0);
    u32 v0 = self->field_220;
    if (v0 == 0) {
        {
            Unk_dcf560_Local78__ l0 = Unk_ee49b0(self->field_8, false);
            Unk_dcf560_Self_10* p0 = self->field_10;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_dcf560_Self_10_48*>(&p0->field_48)->vf3();
                self->field_10 = nullptr;
            }
            self->field_10 = l0.field_0;
        }
        Unk_23f4660_Name l1 = Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(&Unk_23f0590));
        Unk_dcf560_Load(self, self->field_8, *reinterpret_cast<Unk_5e5840_Key*>(&l1));
        if (self->field_28 != nullptr) {
            Unk_239a418_Ref<Unk_239a360> file(self->field_28);
            if (self->field_30 != 0 || self->field_b0 != 0)
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(file.m_ptr), self->field_20, 1);
        }
    } else {
        if (v0 != 1) {
            return true;
        }
        Unk_239a360* p2 = self->field_28;
        if (p2 == nullptr || p2->field_170 == 0) {
            return false;
        }
        Unk_dcf560_Self_8* p3 = self->field_8;
        Unk_dcf560_Self_130* r1;
        {
            Unk_2771620_Scope s0(p3);
            void* p4 = self->field_20;
            r1 = p3->vf2(0x200, 0x10);
            if (r1 == nullptr) {
                p3->vf23();
            }
            Unk_14ad840(r1, reinterpret_cast<u64>(self->field_8), p4);
            r1->field_8 = p3;
            r1->field_10 = r1;
            r1->field_18 = 0x200;
            r1->field_20 = 0x10;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_dcf560_Self_130_48*>(&r1->field_48)->vf2();
        }
        Unk_dcf560_Self_130* p5 = self->field_130;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_dcf560_Self_130_48*>(&p5->field_48)->vf3();
            self->field_130 = nullptr;
        }
        self->field_130 = r1;
        Unk_dcf560_Local78_ l2 = Unk_c48c70(r1, self->field_8);
        Unk_14aaec0_Parts* p6 = self->field_138;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_dcf560_Self_138_48*>(&p6->field_48)->vf3();
            self->field_138 = nullptr;
        }
        Unk_14aaec0_Parts* p7 = l2.field_0;
        self->field_138 = p7;
        Unk_14abc90(p7, self->field_10);
        Unk_dcf560_Each(p7, reinterpret_cast<u64>(self->field_140));
        Unk_14ac3c0(reinterpret_cast<u64>(self->field_138), 0);
        Unk_14aaec0_Parts* p12 = self->field_138;
        l2.field_0 = reinterpret_cast<Unk_14aaec0_Parts*>(0xea3248f4cc052a73);
        Unk_14ab180_Result* r2 = p12->Unk_14ab180(*reinterpret_cast<u64*>(&l2));
        if (r2 != nullptr) {
            Unk_685850(r2->field_0, r2->field_8, false);
        }
        Unk_14aaec0_Parts* p13 = self->field_138;
        l2.field_0 = reinterpret_cast<Unk_14aaec0_Parts*>(0x76ea93f07b0ae623);
        Unk_14ab180_Result* r3 = p13->Unk_14ab180(*reinterpret_cast<u64*>(&l2));
        if (r3 != nullptr) {
            Unk_685850(r3->field_0, r3->field_8, false);
        }
        Unk_14aaec0_Parts* p14 = self->field_138;
        l2.field_0 = reinterpret_cast<Unk_14aaec0_Parts*>(0x76ea92f07b0ae470);
        Unk_14ab180_Result* r4 = p14->Unk_14ab180(*reinterpret_cast<u64*>(&l2));
        if (r4 != nullptr) {
            Unk_685850(r4->field_0, r4->field_8, false);
        }
        Unk_14aaec0_Parts* p15 = self->field_138;
        l2.field_0 = reinterpret_cast<Unk_14aaec0_Parts*>(0xef847131b626b82c);
        Unk_14ab180_Result* r5 = p15->Unk_14ab180(*reinterpret_cast<u64*>(&l2));
        if (r5 != nullptr) {
            Unk_685850(r5->field_0, r5->field_8, false);
        }
        Unk_14aaec0_Parts* p16 = self->field_138;
        l2.field_0 = reinterpret_cast<Unk_14aaec0_Parts*>(0xef847231b626b9df);
        Unk_14ab180_Result* r6 = p16->Unk_14ab180(*reinterpret_cast<u64*>(&l2));
        if (r6 != nullptr) {
            Unk_685850(r6->field_0, r6->field_8, false);
        }
        Unk_14aaec0_Parts* p17 = self->field_138;
        l2.field_0 = reinterpret_cast<Unk_14aaec0_Parts*>(0xec456bc7d9c848c8);
        Unk_14ab180_Result* r7 = p17->Unk_14ab180(*reinterpret_cast<u64*>(&l2));
        if (r7 != nullptr) {
            Unk_685850(r7->field_0, r7->field_8, false);
        }
        Unk_14aaec0_Parts* p18 = self->field_138;
        l2.field_0 = reinterpret_cast<Unk_14aaec0_Parts*>(0x6b5cf572cf804f36);
        Unk_14ab180_Result* r8 = p18->Unk_14ab180(*reinterpret_cast<u64*>(&l2));
        if (r8 != nullptr) {
            Unk_685850(r8->field_0, r8->field_8, false);
        }
        Unk_14aaec0_Parts* p19 = self->field_138;
        l2.field_0 = reinterpret_cast<Unk_14aaec0_Parts*>(0x6b5cf672cf8050e9);
        Unk_14ab180_Result* r9 = p19->Unk_14ab180(*reinterpret_cast<u64*>(&l2));
        if (r9 != nullptr) {
            Unk_685850(r9->field_0, r9->field_8, false);
        }
        Unk_14aaec0_Parts* p20 = self->field_138;
        l2.field_0 = reinterpret_cast<Unk_14aaec0_Parts*>(0xa5c13f7299c76217);
        Unk_14ab180_Result* r10 = p20->Unk_14ab180(*reinterpret_cast<u64*>(&l2));
        if (r10 != nullptr) {
            Unk_685850(r10->field_0, r10->field_8, false);
        }
        Unk_14aaec0_Parts* p21 = self->field_138;
        l2.field_0 = reinterpret_cast<Unk_14aaec0_Parts*>(0xa5c13e7299c76064);
        Unk_14ab180_Result* r11 = p21->Unk_14ab180(*reinterpret_cast<u64*>(&l2));
        if (r11 != nullptr) {
            Unk_685850(r11->field_0, r11->field_8, false);
        }
        Unk_14aaec0_Parts* p22 = self->field_138;
        l2.field_0 = reinterpret_cast<Unk_14aaec0_Parts*>(0xadcb8436e0c797e7);
        Unk_14ab180_Result* r12 = p22->Unk_14ab180(*reinterpret_cast<u64*>(&l2));
        if (r12 != nullptr) {
            Unk_685850(r12->field_0, r12->field_8, false);
        }
        Unk_14aaec0_Parts* p23 = self->field_138;
        l2.field_0 = reinterpret_cast<Unk_14aaec0_Parts*>(0xadcb8436e0c797e7);
        Unk_14ab440(reinterpret_cast<u64>(p23), reinterpret_cast<u64>(&l2), 1.0f);
    }
    ++self->field_220;
    return false;
}
