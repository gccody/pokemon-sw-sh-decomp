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
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_f4dff0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4dff0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_f4dff0_Self;
struct Unk_f4dff0_Self_658 {
    u64 _0[0x1];
    Unk_f4dff0_Self* field_8;
    void* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 _40[0x60];
    u64 field_a0;
    u8 field_a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_658, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_658, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_658, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_658, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_658, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_658, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_658, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_658, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_658, field_a8, 0xa8);
struct Unk_f4dff0_Self_2b0;
struct Unk_f4dff0_Self_4c8;
struct Unk_f4dff0_Self_4e8;
struct Unk_f4dff0_Self {
    u64 _0[0x1];
    Unk_f4dff0_Self_8* field_8;
    u8 _10[0xf0];
    u8 field_100[0x1b0];
    Unk_f4dff0_Self_2b0* field_2b0;
    u8 _2b8[0x210];
    Unk_f4dff0_Self_4c8* field_4c8;
    u8 _4d0[0x18];
    Unk_f4dff0_Self_4e8* field_4e8;
    u8 _4f0[0xe1];
    u8 field_5d1[0x87];
    Unk_f4dff0_Self_658* field_658;
    Unk_Deleter<Unk_f4dff0_Self_8*> field_660;
};
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self, field_5d1, 0x5d1);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self, field_660, 0x660);
struct Unk_f4dff0_Self_658_18_28;
struct Unk_f4dff0_Self_658_18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4dff0_Self_658_18_0;
struct Unk_f4dff0_Self_658_18 {
    Unk_f4dff0_Self_658_18_0* field_0;
    u8 field_8[0x8];
    u64 field_10;
    u8 _18[0x10];
    u8 field_28[0x178];
};
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_658_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_658_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_658_18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_658_18, field_28, 0x28);
struct Unk_27e1230_Data_0 {
    u64 _0[0x5];
    u64 field_28;
    u8 _30[0x18];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27e1230_Data_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27e1230_Data_0, field_48, 0x48);
struct Unk_f4dff0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_2b0, field_48, 0x48);
struct Unk_f4dff0_Self_658_18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_658_18_0, field_48, 0x48);
struct Unk_f4dff0_Self_4c8 {
    u64 _0[0x7c];
    u8 field_3e0[0x3e0];
    u8 field_7c0[0x3e0];
    u8 field_ba0[0x3e0];
    u8 field_f80[0x3e0];
    u8 field_1360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_4c8, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_4c8, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_4c8, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_4c8, field_f80, 0xf80);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_4c8, field_1360, 0x1360);
struct Unk_f4dff0_Self_4e8 {
    u64 _0[0x7a];
    u8 field_3d0[0x3d0];
    u8 field_7a0[0x3d0];
    u8 field_b70[0x3d0];
    u8 field_f40[0x3d0];
    u8 field_1310[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_4e8, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_4e8, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_4e8, field_b70, 0xb70);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_4e8, field_f40, 0xf40);
PKMN_OFFSET_ASSERT(Unk_f4dff0_Self_4e8, field_1310, 0x1310);
struct Unk_1f278e0_Data {
    u64 _0[0x1];
    u8 field_8[0x8];
    u8 field_10[0x8];
    u8 field_18[0x8];
    u8 field_20[0x8];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f278e0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f278e0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f278e0_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f278e0_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1f278e0_Data, field_28, 0x28);
struct Unk_23bf428 {
    virtual ~Unk_23bf428();
    virtual void vf2();
    Unk_23bf428() {}
};
extern u32 Unk_2771620;
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_14ba7b0(void*, u64, u64, u32);
u64 Unk_8f3180(void*, void*);
void Unk_f4eb20(void*, u64, u64);
void Unk_14ab040(u64, const u64&, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_27e1230_Data_0* Unk_27e1230;
extern Unk_1f278e0_Data Unk_1f278e0 __attribute__((visibility("hidden")));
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

// 0x7100f4dff0
void Unk_f4dff0(Unk_f4dff0_Self* a0) {
    Unk_f4dff0_Self_2b0* p0 = a0->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f4dff0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_f4dff0_Self_4c8* p1 = a0->field_4c8;
    u64 v0 = Unk_27e1230->field_28;
    snprintf(
        reinterpret_cast<char*>(a0->field_5d1), 0x80,
        "pane_L_matchmake_btlteam_00_L_btlteam_pokelist_%02d_L_team_pokelist_icon_01_P_pokeIcon_00",
        0);
    u64 l0;
    l0 = Unk_Hash(reinterpret_cast<const char*>(a0->field_5d1));
    Unk_14ba7b0(p1, v0, Unk_8f3180(p0, &l0), 0);
    snprintf(
        reinterpret_cast<char*>(a0->field_5d1), 0x80,
        "pane_L_matchmake_btlteam_00_L_btlteam_pokelist_%02d_L_team_pokelist_icon_01_P_pokeIcon_00",
        1);
    void* p2 = p1->field_3e0;
    l0 = Unk_Hash(reinterpret_cast<const char*>(a0->field_5d1));
    Unk_14ba7b0(p2, v0, Unk_8f3180(p0, &l0), 0);
    snprintf(
        reinterpret_cast<char*>(a0->field_5d1), 0x80,
        "pane_L_matchmake_btlteam_00_L_btlteam_pokelist_%02d_L_team_pokelist_icon_01_P_pokeIcon_00",
        2);
    void* p3 = p1->field_7c0;
    l0 = Unk_Hash(reinterpret_cast<const char*>(a0->field_5d1));
    Unk_14ba7b0(p3, v0, Unk_8f3180(p0, &l0), 0);
    snprintf(
        reinterpret_cast<char*>(a0->field_5d1), 0x80,
        "pane_L_matchmake_btlteam_00_L_btlteam_pokelist_%02d_L_team_pokelist_icon_01_P_pokeIcon_00",
        3);
    void* p4 = p1->field_ba0;
    l0 = Unk_Hash(reinterpret_cast<const char*>(a0->field_5d1));
    Unk_14ba7b0(p4, v0, Unk_8f3180(p0, &l0), 0);
    snprintf(
        reinterpret_cast<char*>(a0->field_5d1), 0x80,
        "pane_L_matchmake_btlteam_00_L_btlteam_pokelist_%02d_L_team_pokelist_icon_01_P_pokeIcon_00",
        4);
    void* p5 = p1->field_f80;
    l0 = Unk_Hash(reinterpret_cast<const char*>(a0->field_5d1));
    Unk_14ba7b0(p5, v0, Unk_8f3180(p0, &l0), 0);
    snprintf(
        reinterpret_cast<char*>(a0->field_5d1), 0x80,
        "pane_L_matchmake_btlteam_00_L_btlteam_pokelist_%02d_L_team_pokelist_icon_01_P_pokeIcon_00",
        5);
    void* p6 = p1->field_1360;
    l0 = Unk_Hash(reinterpret_cast<const char*>(a0->field_5d1));
    Unk_14ba7b0(p6, v0, Unk_8f3180(p0, &l0), 0);
    Unk_f4dff0_Self_4e8* p7 = a0->field_4e8;
    u64 v1 = Unk_27e1230->field_48;
    snprintf(reinterpret_cast<char*>(a0->field_5d1), 0x80,
             "pane_L_matchmake_btlteam_00_L_btlteam_pokelist_%02d_P_team_pokelist_icon_02", 0);
    l0 = Unk_Hash(reinterpret_cast<const char*>(a0->field_5d1));
    Unk_14ba7b0(p7, v1, Unk_8f3180(p0, &l0), 0);
    snprintf(reinterpret_cast<char*>(a0->field_5d1), 0x80,
             "pane_L_matchmake_btlteam_00_L_btlteam_pokelist_%02d_P_team_pokelist_icon_02", 1);
    void* p8 = p7->field_3d0;
    l0 = Unk_Hash(reinterpret_cast<const char*>(a0->field_5d1));
    Unk_14ba7b0(p8, v1, Unk_8f3180(p0, &l0), 0);
    snprintf(reinterpret_cast<char*>(a0->field_5d1), 0x80,
             "pane_L_matchmake_btlteam_00_L_btlteam_pokelist_%02d_P_team_pokelist_icon_02", 2);
    void* p9 = p7->field_7a0;
    l0 = Unk_Hash(reinterpret_cast<const char*>(a0->field_5d1));
    Unk_14ba7b0(p9, v1, Unk_8f3180(p0, &l0), 0);
    snprintf(reinterpret_cast<char*>(a0->field_5d1), 0x80,
             "pane_L_matchmake_btlteam_00_L_btlteam_pokelist_%02d_P_team_pokelist_icon_02", 3);
    void* p10 = p7->field_b70;
    l0 = Unk_Hash(reinterpret_cast<const char*>(a0->field_5d1));
    Unk_14ba7b0(p10, v1, Unk_8f3180(p0, &l0), 0);
    snprintf(reinterpret_cast<char*>(a0->field_5d1), 0x80,
             "pane_L_matchmake_btlteam_00_L_btlteam_pokelist_%02d_P_team_pokelist_icon_02", 4);
    void* p11 = p7->field_f40;
    l0 = Unk_Hash(reinterpret_cast<const char*>(a0->field_5d1));
    Unk_14ba7b0(p11, v1, Unk_8f3180(p0, &l0), 0);
    snprintf(reinterpret_cast<char*>(a0->field_5d1), 0x80,
             "pane_L_matchmake_btlteam_00_L_btlteam_pokelist_%02d_P_team_pokelist_icon_02", 5);
    void* p12 = p7->field_1310;
    l0 = Unk_Hash(reinterpret_cast<const char*>(a0->field_5d1));
    Unk_14ba7b0(p12, v1, Unk_8f3180(p0, &l0), 0);
    Unk_f4dff0_Self_8* p13 = a0->field_8;
    void* r0 = p13->vf2(0x1a0, 0x10);
    Unk_f4dff0_Self_658* r1;
    {
        Unk_2771620_Scope s0(p13);
        r1 = reinterpret_cast<Unk_f4dff0_Self_658*>(new (r0) Unk_23bf428);
        r1->field_10 = a0->field_100;
        r1->field_8 = a0;
        r1->field_18 = 0;
        r1->field_20 = 0;
        r1->field_28 = 0;
        r1->field_30 = 0;
        r1->field_38 = 0;
        r1->field_a0 = 0;
        memset(r1->field_a8, 0, 0xf6);
    }
    Unk_f4dff0_Self_658* p14 = a0->field_658;
    a0->field_658 = r1;
    if (p14 != nullptr) {
        u64 v2 = a0->field_660.field_8;
        if (v2 >= 0x1a0) {
            u64 v3 = v2 / 416;
            Unk_f4dff0_Self_658_18* p15 = reinterpret_cast<Unk_f4dff0_Self_658_18*>(&p14->field_18);
            u64 v4 = 0;
            do {
                u64 v5 = p15->field_10;
                new (reinterpret_cast<u8*>(
                         reinterpret_cast<Unk_f4dff0_Self_658_18_28*>(p15->field_28)) -
                     0x40) Unk_23bf428;
                if (v5 != 0) {
                    memset(p15->field_8, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v5)(
                        reinterpret_cast<Unk_f4dff0_Self_658_18_28*>(p15->field_28));
                }
                Unk_f4dff0_Self_658_18_0* p16 = p15->field_0;
                if (p16 != nullptr) {
                    reinterpret_cast<Unk_f4dff0_Self_658_18_0_48*>(&p16->field_48)->vf3();
                    p15->field_0 = nullptr;
                }
                p15 = p15 + 1;
                v4 = v4 + 1;
            } while (v4 < v3);
        }
        a0->field_660.field_0->vf3(p14, a0->field_660.field_8, a0->field_660.field_10);
    }
    a0->field_660 = Unk_Deleter<Unk_f4dff0_Self_8*>{p13, 0x1a0, 0x10};
    Unk_f4eb20(a0, 0x6f4dcd8f31ba03e9, 0x8aa4ec0c73b054c6);
    Unk_f4dff0_Self_2b0* p17 = a0->field_2b0;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_f4dff0_Self_2b0_48*>(&p17->field_48)->vf2();
    }
    Unk_14ab040(reinterpret_cast<u64>(p17), *reinterpret_cast<u64*>(&Unk_1f278e0), 0);
    Unk_14ab040(reinterpret_cast<u64>(p17), *reinterpret_cast<u64*>(Unk_1f278e0.field_8), 0);
    Unk_14ab040(reinterpret_cast<u64>(p17), *reinterpret_cast<u64*>(Unk_1f278e0.field_10), 0);
    Unk_14ab040(reinterpret_cast<u64>(p17), *reinterpret_cast<u64*>(Unk_1f278e0.field_18), 0);
    Unk_14ab040(reinterpret_cast<u64>(p17), *reinterpret_cast<u64*>(Unk_1f278e0.field_20), 0);
    Unk_14ab040(reinterpret_cast<u64>(p17), *reinterpret_cast<u64*>(Unk_1f278e0.field_28), 0);
    if (p17 != nullptr) {
        reinterpret_cast<Unk_f4dff0_Self_2b0_48*>(&p17->field_48)->vf3();
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f4dff0_Self_2b0_48*>(&p0->field_48)->vf3();
}
