// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <map>

namespace std { inline namespace __1 { template <typename> struct __tree_node_base; } }
void Unk_15b6e10(void*);
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_1640860_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u64 vf4();
};
struct Unk_1640860_Local58 {
    u64 _0[0x3];
};
struct Unk_1640860_S1;
struct Unk_1640860_S0 {
    u64 _0[0x2];
    Unk_1640860_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1640860_S0, field_10, 0x10);
struct Unk_1640860_S4 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1640860_S4, field_18, 0x18);
struct Unk_1640860_S2 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1640860_S2, field_78, 0x78);
struct Unk_1640860_S5 {
    u64 _0[0x2];
    Unk_1640860_S4* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1640860_S5, field_10, 0x10);
struct Unk_1640860_S1 {
    u64 _0[0x2];
    Unk_1640860_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1640860_S1, field_10, 0x10);
struct Unk_1640be0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1640be0_Self_88 {
    u64 _0[0x4];
    u16 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1640be0_Self_88, field_20, 0x20);
struct Unk_1640be0_Self {
    u64 _0[0x11];
    Unk_1640be0_Self_88* field_88;
    Unk_1640be0_Self_88* field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1640be0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1640be0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1640be0_Self, field_98, 0x98);
struct Unk_1640be0_S1;
struct Unk_1640be0_S0 {
    u64 _0[0x2];
    Unk_1640be0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1640be0_S0, field_10, 0x10);
struct Unk_1640be0_S2 {
    u64 _0[0xf];
    Unk_1640be0_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1640be0_S2, field_78, 0x78);
struct Unk_1640be0_S1 {
    u64 _0[0x2];
    Unk_1640be0_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1640be0_S1, field_10, 0x10);
struct Unk_1640d70_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1640d70_S1;
struct Unk_1640d70_S0 {
    u64 _0[0x2];
    Unk_1640d70_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1640d70_S0, field_10, 0x10);
struct Unk_1640d70_Self_90;
struct Unk_1640d70_Self {
    u64 _0[0x12];
    Unk_1640d70_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1640d70_Self, field_90, 0x90);
struct Unk_1640d70_Self_90 {
    u64 _0[0x4];
    u16 field_20;
    u8 _22[0x6];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1640d70_Self_90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1640d70_Self_90, field_28, 0x28);
struct Unk_1640d70_S2 {
    u64 _0[0xf];
    Unk_1640d70_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1640d70_S2, field_78, 0x78);
struct Unk_1640d70_S1 {
    u64 _0[0x2];
    Unk_1640d70_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1640d70_S1, field_10, 0x10);
struct Unk_16410c0_Self_68;
struct Unk_24556c0_0 {
    virtual ~Unk_24556c0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_24556c0 : Unk_24556c0_0 {
    ~Unk_24556c0();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x60];
    Unk_16410c0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24556c0, field_68, 0x68);
struct Unk_16410c0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_16410c0_Self_68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16410c0_Self_68, field_c, 0xc);
Unk_1640860_Local58 Unk_15d91f0(u32);
struct Unk_15cbc00_Connection;
struct Unk_15bbc10;
struct Unk_15c90e0_Registry {
    void Unk_15cbc00(Unk_15cbc00_Connection* connection, u32 callId, const Unk_15bbc10& result);
};
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
void Unk_15b9390(void*);
void Unk_16360e0(void*);
template <class T, u32 N>
inline T* Unk_GetInstance() {
    u8* slot = reinterpret_cast<u8*>(&Unk_27f3770) + N;
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            struct Threads {
                u8** begin;
                u8** end;
            };
            Threads* threads = *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0xa0);
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}

// 0x7101640860
u64 Unk_1640860(void*, void* a1, u32 a2) {
    Unk_1640860_S0* p0 = Unk_GetInstance<Unk_1640860_S0, 0x28>();
    Unk_1640860_S2* p3;
    if (p0 != nullptr) {
        Unk_1640860_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_1640860_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_1640860_S3*>(&p3->field_78)->vf2();
    Unk_1640860_Local58 l0 = Unk_15d91f0(a2);
    static_cast<Unk_15c90e0_Registry*>(Unk_GetInstance<Unk_1640860_S5, 0x28>()->field_10->field_18)->Unk_15cbc00(reinterpret_cast<Unk_15cbc00_Connection*>(a1), 0, reinterpret_cast<const Unk_15bbc10&>(l0));
    return reinterpret_cast<Unk_1640860_S3*>(&p3->field_78)->vf4();
}

// 0x7101640be0
bool Unk_1640be0(void* a0, u16 a1) {
    Unk_1640be0_Self* self = static_cast<Unk_1640be0_Self*>(a0);
    Unk_1640be0_S0* p0 = Unk_GetInstance<Unk_1640be0_S0, 0x28>();
    Unk_1640be0_S2* p3;
    if (p0 != nullptr) {
        Unk_1640be0_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_1640be0_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    Unk_1640be0_Self_88* p4 = self->field_90;
    if (p4 != nullptr) {
        Unk_1640be0_Self_88* p5 = p4;
        Unk_1640be0_Self_88* p6 = reinterpret_cast<Unk_1640be0_Self_88*>(&self->field_90);
        do {
            u16 v0 = p5->field_20;
            u32 v1 = a1;
            Unk_1640be0_Self_88* p7 = v0 < v1 ? p6 : p5;
            Unk_1640be0_Self_88* p8 = reinterpret_cast<Unk_1640be0_Self_88*>(reinterpret_cast<u64*>(p5)[v0 < v1]);
            p5 = p8;
            p6 = p7;
        } while (p5 != nullptr);
        if (p6 != reinterpret_cast<Unk_1640be0_Self_88*>(&self->field_90) && p6->field_20 <= a1) {
            Unk_1640be0_Self_88* p9 = reinterpret_cast<Unk_1640be0_Self_88*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p6)));
            Unk_1640be0_Self_88* p10 = p9;
            if (self->field_88 == p6) {
                self->field_88 = p10;
            }
            --self->field_98;
            std::__1::__tree_remove<std::__1::__tree_node_base<void*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p4), reinterpret_cast<std::__1::__tree_node_base<void*>*>(p6));
            Unk_15b9390(p6);
        }
    }
    (&p3->field_78)->vf4();
    return true;
}

// 0x7101640d70
u64 Unk_1640d70(void* a0, u16 a1) {
    Unk_1640d70_Self* self = static_cast<Unk_1640d70_Self*>(a0);
    Unk_1640d70_S0* p0 = Unk_GetInstance<Unk_1640d70_S0, 0x28>();
    Unk_1640d70_S2* p3;
    if (p0 != nullptr) {
        Unk_1640d70_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_1640d70_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    Unk_1640d70_Self_90* p4 = self->field_90;
    u64 v2;
    if (p4 != nullptr) {
        Unk_1640d70_Self_90* p5 = p4;
        Unk_1640d70_Self_90* p6 = reinterpret_cast<Unk_1640d70_Self_90*>(&self->field_90);
        do {
            u16 v0 = p5->field_20;
            u32 v1 = a1;
            Unk_1640d70_Self_90* p7 = v0 < v1 ? p6 : p5;
            Unk_1640d70_Self_90* p8 = reinterpret_cast<Unk_1640d70_Self_90*>(reinterpret_cast<u64*>(p5)[v0 < v1]);
            p5 = p8;
            p6 = p7;
        } while (p5 != nullptr);
        if (p6 == reinterpret_cast<Unk_1640d70_Self_90*>(&self->field_90) || p6->field_20 > a1) {
            v2 = 0;
        } else {
            u64 v3 = p6->field_28;
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    (&p3->field_78)->vf4();
    return v2;
}

// 0x71016410c0
Unk_24556c0::~Unk_24556c0() {
    Unk_16410c0_Self_68* p0 = field_68;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
        field_68 = nullptr;
    }
    Unk_16360e0(this);
}
