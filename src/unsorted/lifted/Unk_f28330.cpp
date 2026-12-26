// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_14e1b40_Self;
struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_23f4760;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_f28330_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f28330_Self_8;
struct Unk_f28330_Self {
    u64 _0[0x1];
    Unk_f28330_Self_8* field_8;
    u8 _10[0xf0];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x338];
    void* field_5f0;
    u8 _5f8[0x8];
    Unk_f28330_Self_8* field_600;
    u8 _608[0x1450];
    u32 field_1a58;
};
PKMN_OFFSET_ASSERT(Unk_f28330_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f28330_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f28330_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f28330_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f28330_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_f28330_Self, field_1a58, 0x1a58);
struct Unk_f28330_Local68 {
    u32 field_0;
    bool field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_f28330_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f28330_Local68, field_4, 0x4);
struct Unk_f28330_Local60 {
    Unk_f28330_Local60() {}
    Unk_f28330_Local60(const Unk_f28330_Local60&);
    u64 _0[0x1];
};
struct Unk_f28330_Self_8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    u64 field_a0;
    u8 _a8[0x38];
    void* field_e0;
    u64 field_e8;
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_f28330_Self_8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f28330_Self_8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f28330_Self_8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_f28330_Self_8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_f28330_Self_8, field_f0, 0xf0);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_24ba708_Data_0 {
    u32 _0[0x46bb];
    u32 field_11aec;
};
PKMN_OFFSET_ASSERT(Unk_24ba708_Data_0, field_11aec, 0x11aec);
extern u32 Unk_2771620;
Unk_f28330_Self_8* Unk_149f4e0(void*, Unk_239a418_Allocator*, u32&, Unk_239a418_Allocator*&);
Unk_f28330_Local60 Unk_7a4ba0(void*, void*, u64, void*);
void Unk_14f1870(void*, void*);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);
void Unk_14e1b40(Unk_14e1b40_Self*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e833a0(Unk_23f4760*, const char*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba708_Data_0* Unk_24ba708;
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

// 0x7100f28330
void Unk_f28330(void* a0) {
    Unk_f28330_Self* self = static_cast<Unk_f28330_Self*>(a0);
    Unk_24ba708_Data_0* p0 = Unk_24ba708;
    Unk_f28330_Self_8* p1 = self->field_8;
    void* p2 = &p0->field_11aec;
    Unk_f28330_Self_8* l0;
    l0 = p1;
    Unk_f28330_Local60 l1;
    Unk_f28330_Self_8* r0 =
        Unk_149f4e0(&l1, reinterpret_cast<Unk_239a418_Allocator*>(p1), *static_cast<u32*>(p2),
                    *reinterpret_cast<Unk_239a418_Allocator**>(&l0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_f28330_Self_8_48*>(&r0->field_48)->vf2();
    }
    Unk_f28330_Self_8* p3 = self->field_600;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f28330_Self_8_48*>(&p3->field_48)->vf3();
        self->field_600 = nullptr;
    }
    self->field_600 = r0;
    u64 v0 = r0->field_f0;
    Unk_f28330_Self_8* p9;
    if (static_cast<u32>(v0) != 0) {
        u32 v1 = 0;
        u64 v2 = v0;
        Unk_f28330_Self_8* p4 = r0;
        do {
            Unk_f28330_Local68 l2;
            l2.field_0 = v1;
            l2.field_4 = false;
            u64 v3 = p4->field_e8;
            if (__builtin_expect(v3 < v2, 1)) {
                void* p5 = p4->field_e0;
                u64 v4 = p4->field_a0;
                {
                    Unk_2771620_Scope s0(reinterpret_cast<void*>(v4));
                    u64 v5 = *reinterpret_cast<u64*>(&l2);
                    static_cast<u64*>(p5)[v3] = v5;
                }
                u64 v6 = p4->field_e8;
                p4->field_e8 = v6 + 1;
            } else {
                void* p7 = &p4->field_a0;
                l0 = reinterpret_cast<Unk_f28330_Self_8*>(
                    static_cast<Unk_Stride<0x8>*>(p4->field_e0) + v3);
                new (&l1) Unk_f28330_Local60(Unk_7a4ba0(p7, &l0, 1, &l2));
            }
            Unk_f28330_Self_8* p8 = self->field_600;
            u64 v7 = p8->field_f0;
            u32 v8 = v1 + 1;
            v1 = v8;
            v2 = v7;
            p4 = p8;
        } while (v1 < static_cast<u32>(v2));
        p9 = p4;
    } else {
        p9 = r0;
    }
    u32 v9 = p0->field_11aec;
    void* p10 = self->field_5f0;
    self->field_1a58 = v9 - 1;
    l0 = p9;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_f28330_Self_8_48*>(&p9->field_48)->vf2();
    }
    Unk_14f1870(p10, &l0);
    Unk_f28330_Self_8* p11 = l0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_f28330_Self_8_48*>(&p11->field_48)->vf3();
        l0 = nullptr;
    }
    void* p12 = self->field_5f0;
    Unk_14f1840_set(static_cast<Unk_14f1840*>(p12), 0, false);
    void* p13 = self->field_5f0;
    Unk_14f1850_setField79c(static_cast<Unk_14f1850*>(p13), 0);
    void* p14 = self->field_5f0;
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(p14));
    void* p15 = self->field_5f0;
    Unk_14e1b40(static_cast<Unk_14e1b40_Self*>(p15));
    l0 = reinterpret_cast<Unk_f28330_Self_8*>(0xead1085e4c3977b1);
    void* p16 = self->field_100;
    void* p17 = self->field_2b0;
    Unk_14aad40_Result* r1 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p17), *reinterpret_cast<u64*>(&l0));
    u32 v10 = p0->field_11aec;
    r1->field_58_0 = v10 == 0;
    u32 v11 = p0->field_11aec;
    Unk_e833a0(static_cast<Unk_23f4760*>(p16), v11 != 0 ? "anime_stamp_on" : "anime_stamp_off");
}
