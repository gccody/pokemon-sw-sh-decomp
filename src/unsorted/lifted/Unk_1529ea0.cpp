// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_151c350;
struct Unk_151d560;
struct Unk_239a418;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_239a418_Ref;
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
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1529ea0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1529ea0_Self_68;
struct Unk_1529ea0_Self {
    u64 _0[0xd];
    Unk_1529ea0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1529ea0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1529ea0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1529ea0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1529ea0_Self, field_88, 0x88);
struct Unk_1529ea0_Self_68 {
    u64 _0[0xc];
    Unk_1529ea0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1529ea0_Self_68, field_60, 0x60);
struct Unk_2447af8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_152a9b0_Self_70;
struct Unk_152a9b0_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_152a9b0_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_152a9b0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_152a9b0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_152a9b0_Self_60;
struct Unk_152a9b0_Self_68;
struct Unk_2448020;
struct Unk_2447e50;
struct Unk_243c120;
struct Unk_152a9b0_Self {
    u64 _0[0xc];
    Unk_152a9b0_Self_60* field_60;
    Unk_152a9b0_Self_68* field_68;
    Unk_152a9b0_Self_70* field_70;
    Unk_2448020* field_78;
    Unk_2447e50* field_80;
    Unk_243c120* field_88;
};
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self, field_88, 0x88);
struct Unk_152a9b0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a7bb80_Views;
struct Unk_152a9b0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2448020;
struct Unk_152a9b0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2447e50;
struct Unk_243c120;
struct Unk_152a9b0_Self_68 {
    u64 _0[0xc];
    Unk_152a9b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self_68, field_60, 0x60);
struct Unk_152a9b0_Self_60 {
    u64 _0[0xc];
    Unk_152a9b0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self_60, field_60, 0x60);
struct Unk_152a9b0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152a9b0_Self_70, field_48, 0x48);
struct Unk_152a9b0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152a9b0_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_152e2d0_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_152e2d0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_152e2d0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_152e2d0_Return {
    Unk_152e2d0_Return() {}
    Unk_152e2d0_Return(const Unk_152e2d0_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_152e2d0_Return, field_0, 0x0);
struct Unk_152e2d0_Self_2b0_2e0_48 {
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
struct Unk_152e2d0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_152e2d0_Self_60, field_b0, 0xb0);
struct Unk_152e2d0_Local48_0_60;
struct Unk_152e2d0_Local48_0 {
    u64 _0[0xc];
    Unk_152e2d0_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_152e2d0_Local48_0, field_60, 0x60);
struct Unk_152e2d0_Self_2b0;
struct Unk_152e2d0_Self {
    u64 _0[0xc];
    Unk_152e2d0_Self_60* field_60;
    u8 _68[0x248];
    Unk_152e2d0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_152e2d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_152e2d0_Self, field_2b0, 0x2b0);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0_1f8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
    u8 _1f0[0x8];
    Unk_24ba4e0_Data_0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_152e2d0_Self_2b0_2e0;
struct Unk_152e2d0_Self_2b0_2e8;
struct Unk_152e2d0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_152e2d0_Self_2b0_2e0* field_2e0;
    Unk_152e2d0_Self_2b0_2e8* field_2e8;
    void* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_152e2d0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_152e2d0_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_152e2d0_Self_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_152e2d0_Self_2b0, field_2f0, 0x2f0);
struct Unk_152e2d0_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152e2d0_Local48_0_60, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f8, field_48, 0x48);
struct Unk_152e2d0_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152e2d0_Self_2b0_2e8, field_48, 0x48);
struct Unk_152e2d0_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152e2d0_Self_2b0_2e0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
void Unk_152a7c0(void*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_152a6e0_call(void*);
void Unk_1528a00(void*);
void Unk_1529370(void*);
void Unk_1529420(void*);
void* Unk_151d560_call(const Unk_151d560*);
void Unk_1528ea0(void*, void*, u32);
u32 Unk_151d570(void*);
void Unk_1528830_call(void*);
void Unk_eb7730(u64);
void Unk_152a140(void*);
void Unk_151c350_set(Unk_151c350*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_152a740(void*);
void Unk_1528890_call(void*);
void Unk_152ad30(void*);
Unk_239a418_Ref<Unk_152e2d0_Local48_0> Unk_e7eb10(u64, u32);
struct Unk_137a340_Self;
u32 Unk_137a340(const Unk_137a340_Self* self);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_13149a0(void*, u32, void*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u8 Unk_1f36920 __attribute__((visibility("hidden")));

// 0x7101529ea0
void Unk_1529ea0(void* a0) {
    Unk_1529ea0_Self* self = static_cast<Unk_1529ea0_Self*>(a0);
    Unk_1529ea0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1529ea0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_152a7c0(self->field_78, 0);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_78), true, true);
    Unk_152a6e0_call(self->field_78);
    Unk_1528a00(self->field_80);
    Unk_1529370(self->field_80);
    Unk_1529420(self->field_80);
    void* p3 = self->field_80;
    void* r2 = Unk_151d560_call(static_cast<const Unk_151d560*>(p2));
    Unk_1528ea0(p3, r2, Unk_151d570(p2));
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_80), true, true);
    Unk_1528830_call(self->field_80);
    Unk_eb7730(self->field_88);
    Unk_152a140(self);
}

// 0x710152a9b0
void Unk_152a9b0(void* a0) {
    Unk_152a9b0_Self* self = static_cast<Unk_152a9b0_Self*>(a0);
    Unk_d0c0_String l0("top_in");
    Unk_152a9b0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_152a9b0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_152a9b0_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_152a9b0_Self_68_60* p2 = p1->field_60;
        if (p2 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()), Unk_2447af8::Unk_GetType())) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<u8*>(p2) - 0x50;
        }
    } else {
        p3 = nullptr;
    }
    Unk_151c350_set(static_cast<Unk_151c350*>(p3));
    Unk_152a9b0_Self_60_60* p4 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p6 = r0;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_a7bb80_Views* p8 = p4->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_152a9b0_Self_70*>(0x2c78bb6846049e4b);
    l0.field_8 = "ViewBg";
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    Unk_2448020* r1 = p8->Unk_a7bb80<Unk_2448020>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_152a9b0_Local50_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_152a9b0_Local50_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_152a7c0(r1, 0);
    Unk_152a740(self->field_78);
    Unk_152a9b0_Self_60_60* p10 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p10->vf0();
    Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p12 = r2;
    for (;;) {
        if (p12 == p11) {
            break;
        }
        Unk_239a418_Type* p13 = p12->field_0;
        p12 = p13;
    }
    Unk_a7bb80_Views* p14 = p10->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_152a9b0_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = "ViewTop";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_2447e50* r3 = p14->Unk_a7bb80<Unk_2447e50>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_152a9b0_Local50_18* p15 = l0.field_18;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_152a9b0_Local50_18_48*>(&p15->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r3;
    if (r3 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1528a00(r3);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_80), true, true);
    Unk_1528890_call(self->field_80);
    Unk_152a9b0_Self_60_60* p16 = self->field_60->field_60;
    Unk_239a418_Type* r4 = p16->vf0();
    Unk_239a418_Type* p17 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p18 = r4;
    for (;;) {
        if (p18 == p17) {
            break;
        }
        Unk_239a418_Type* p19 = p18->field_0;
        p18 = p19;
    }
    Unk_a7bb80_Views* p20 = p16->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_152a9b0_Self_70*>(0x7dc07977974a1fac);
    l0.field_8 = "TownmapView";
    l0.field_10 = 0xb;
    l0.field_18 = nullptr;
    Unk_243c120* r5 = p20->Unk_a7bb80<Unk_243c120>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_152a9b0_Local50_18* p21 = l0.field_18;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_152a9b0_Local50_18_48*>(&p21->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_88 = r5;
    if (r5 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_152ad30(self);
}

// 0x710152e2d0
Unk_152e2d0_Return Unk_152e2d0(void* a0) {
    Unk_152e2d0_Self* self = static_cast<Unk_152e2d0_Self*>(a0);
    Unk_152e2d0_Return result;
    Unk_152e2d0_Local48_0_60* p0;
    {
        Unk_239a418_Ref<Unk_152e2d0_Local48_0> l0 = Unk_e7eb10(self->field_60->field_b0, 0);
        p0 = l0.m_ptr->field_60;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_152e2d0_Local48_0_60_48*>(&p0->field_48)->vf2();
        }
    }
    Unk_152e2d0_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_152e2d0_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1f8* p2 = Unk_24ba4e0->field_1f8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p2->field_48)->vf2();
    }
    u32 r0 = Unk_137a340(reinterpret_cast<const Unk_137a340_Self*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p2->field_48)->vf3();
    }
    u32 v0 = r0 < 8 ? r0 : 0;
    Unk_152e2d0_Self_2b0_2e8* p3 = p1->field_2e8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_152e2d0_Self_2b0_2e8_48*>(&p3->field_48)->vf2();
    }
    void* p4 = p1->field_2f0;
    Unk_Retain(result.field_0, p4);
    Unk_152e2d0_Self_2b0_2e0* p5 = p1->field_2e0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_152e2d0_Self_2b0_2e0_48*>(&p5->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0),
               reinterpret_cast<u64*>(reinterpret_cast<Unk_Stride<0x8>*>(&Unk_1f36920) + v0),
               reinterpret_cast<Unk_239a418*>(p3));
    Unk_24ba4e0_Data_0_1e8* p6 = Unk_24ba4e0->field_1e8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p6->field_48)->vf2();
    }
    Unk_13149a0(p5, 0, p6);
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p6->field_48)->vf3();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p5), p4, *reinterpret_cast<Unk_239a418*>(p3));
    if (p5 != nullptr) {
        reinterpret_cast<Unk_152e2d0_Self_2b0_2e0_48*>(&p5->field_48)->vf3();
    }
    reinterpret_cast<Unk_152e2d0_Self_2b0_2e8_48*>(&p3->field_48)->vf3();
    reinterpret_cast<Unk_152e2d0_Self_2b0_48*>(&p1->field_48)->vf3();
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_152e2d0_Local48_0_60_48*>(&p0->field_48)->vf3();
    return result;
}
