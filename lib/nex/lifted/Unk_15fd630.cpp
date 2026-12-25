// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>

namespace nn { namespace nex { struct InetAddress; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_15fd630_Self_328 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15fd630_S0 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_15fd630_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15fd630_S0, field_c, 0xc);
struct Unk_15fd630_Self {
    u64 _0[0x37];
    void* field_1b8;
    u8 _1c0[0x10];
    void* field_1d0;
    u8 _1d8[0x150];
    Unk_15fd630_Self_328* field_328;
};
PKMN_OFFSET_ASSERT(Unk_15fd630_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_15fd630_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_15fd630_Self, field_328, 0x328);
struct Unk_15fd630_Arg1 {
    u64 _0[0xc];
    u8 field_60;
    u8 _61[0x43];
    u8 field_a4;
    u8 _a5[0x93];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_15fd630_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15fd630_Arg1, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_15fd630_Arg1, field_138, 0x138);
struct nn::nex::InetAddress {
    InetAddress();
    ~InetAddress();
};
struct Unk_160c2a0_Arg1;
struct Unk_160c2a0_Locald0 {
    Unk_160c2a0_Arg1* field_0;
    u8 field_8[0x90];
};
PKMN_OFFSET_ASSERT(Unk_160c2a0_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_160c2a0_Locald0, field_8, 0x8);
struct Unk_160c2a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
    u8 _d[0xb];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_160c2a0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160c2a0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_160c2a0_Arg1, field_18, 0x18);
struct Unk_160c2a0_Locald8 {
    Unk_160c2a0_Locald8() {}
    Unk_160c2a0_Locald8(const Unk_160c2a0_Locald8&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_160c2a0_Locald8, field_0, 0x0);
struct Unk_160c2a0_Self_28;
struct Unk_160c2a0_Self {
    u64 _0[0x1];
    u8 field_8[0x20];
    Unk_160c2a0_Self_28* field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_160c2a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160c2a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_160c2a0_Self, field_30, 0x30);
struct Unk_160c2a0_Self_28 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_160c2a0_Self_28, field_18, 0x18);
void Unk_15fd3f0(void*, u64, void*);
bool Unk_15fd0a0(void*, void*);
void Unk_1618200(void*, void*);
Unk_160c2a0_Locald8 Unk_15b8d60();
void Unk_1612240(void*, void*, void*);

// 0x71015fd630
void Unk_15fd630(void* a0, void* a1) {
    Unk_15fd630_Self* self = static_cast<Unk_15fd630_Self*>(a0);
    Unk_15fd630_Arg1* p1_ = static_cast<Unk_15fd630_Arg1*>(a1);
    Unk_15fd630_Self_328* p0 = self->field_328;
    p0->vf3();
    u8 v0 = p1_->field_60;
    if (!(v0 & 0x20)) {
        u64 v1 = p1_->field_138;
        Unk_15fd3f0(self, v1, p1_);
        return;
    }
    if (!Unk_15fd0a0(self, p1_)) {
        return;
    }
    u8 v2 = p1_->field_a4;
    void* p1 = self->field_1b8;
    u64 v3 = static_cast<u64*>(p1)[v2];
    Unk_15fd3f0(self, v3, p1_);
    u8 v4 = p1_->field_a4;
    void* p2 = self->field_1d0;
    static_cast<u8*>(p2)[v4] = 1;
    u8 v5 = p1_->field_a4;
    void* p3 = self->field_1b8;
    Unk_15fd630_S0* p4 = reinterpret_cast<Unk_15fd630_S0*>(static_cast<u64*>(p3)[v5]);
    u32 v6 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p4->field_8), -1);
    if (v6 == 0 && p4->field_c == 0) {
        p4->field_c = 1;
        p4->vf1();
    }
    u8 v7 = p1_->field_a4;
    void* p5 = self->field_1b8;
    static_cast<u64*>(p5)[v7] = 0;
}

// 0x710160c2a0
void Unk_160c2a0(void* a0, void* a1, void* a2) {
    Unk_160c2a0_Self* self = static_cast<Unk_160c2a0_Self*>(a0);
    Unk_160c2a0_Arg1* p1_ = static_cast<Unk_160c2a0_Arg1*>(a1);
    u64 l2;
    Unk_160c2a0_Locald0 l0;
    new (reinterpret_cast<nn::nex::InetAddress*>(l0.field_8)) nn::nex::InetAddress();
    l0.field_0 = p1_;
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1_->field_8), 1);
    Unk_1618200(reinterpret_cast<nn::nex::InetAddress*>(l0.field_8), a2);
    Unk_160c2a0_Locald8 l1 = Unk_15b8d60();
    u64 v0 = self->field_30;
    u64 v1 = l1.field_0;
    u64 v2;
    if (v0 < v1) {
        self->field_30 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    void* p0 = self->field_8;
    l2 = v2;
    Unk_1612240(p0, &l0, &l2);
    u64 v3 = Unk_Get(self->field_28)->field_18;
    if (v3 != static_cast<u32>(-1)) {
        self->field_30 += l0.field_0->field_18 * 0x1f40 / static_cast<u64>(v3);
    }
    Unk_160c2a0_Arg1* p1 = l0.field_0;
    u32 v4 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), -1);
    if (v4 == 0 && p1->field_c == 0) {
        p1->field_c = 1;
        p1->vf1();
    }
    reinterpret_cast<nn::nex::InetAddress*>(l0.field_8)->~InetAddress();
}
