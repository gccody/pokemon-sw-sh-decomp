// Scope: common
#include <types.h>
#include <atomic>
#include <new>
#include <nn/nex/InstanceTable.h>
namespace nn { namespace nex { struct CallContext; } }
struct Unk_15c95d0_Self_28_Links {
    Unk_15c95d0_Self_28_Links* field_0;
    Unk_15c95d0_Self_28_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_15c95d0_Self_28_Links, 0x10);
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    void operator=(const Unk_15bbc10&);
    Unk_15bbc10() {}
    u64 field_0;
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_8, 0x8);
struct Unk_15c95d0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32, void*, bool);
    virtual void vf4();
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    u32 field_18;
    u8 _1c[0x4];
    Unk_15c95d0_Self_28_Links field_20;
    u8 _30[0x28];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15c95d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15c95d0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15c95d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15c95d0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_15c95d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15c95d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15c95d0_Self, field_58, 0x58);
struct Unk_15c95d0_Local80 {
    u64 _0[0x3];
};
struct Unk_15c95d0_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15c95d0_S0, field_18, 0x18);
struct Unk_15c95d0_Self_28 {
    Unk_15c95d0_Self_28_Links field_0;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15c95d0_Self_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15c95d0_Self_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15c95d0_Self_28, field_18, 0x18);
struct Unk_15c95d0_S1 {
    u64 _0[0x2];
    Unk_15c95d0_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15c95d0_S1, field_10, 0x10);
void Unk_15c9a60(void*, u32);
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

// 0x71015c95d0
void Unk_15c95d0(nn::nex::CallContext* a0, u32 a1, Unk_15bbc10 a2, bool a3) {
    Unk_15c95d0_Self* self = reinterpret_cast<Unk_15c95d0_Self*>(a0);
    Unk_15bbc10 l0;
    {
        Unk_ScopedCoreLock lock;
        if (a1 == 0) {
            *reinterpret_cast<Unk_15bbc10*>(self->field_58) = Unk_15bbc10(0x80010001);
        }
        if (self->field_14 == 1 && self->field_18 != 0) {
            Unk_15c9a60(Unk_GetInstance<Unk_15c95d0_S1, 0x28>()->field_10->field_18, self->field_18);
            self->field_18 = 0;
        }
        self->vf3(a1, Unk_ByValue(*reinterpret_cast<const Unk_15bbc10*>(&a2)), a3);
        self->field_14 = a1;
        if (a3) {
            *reinterpret_cast<Unk_15bbc10*>(self->field_58) = a2;
        }
    }
    if (a1 - 2 > 2) {
        return;
    }
    Unk_15c95d0_Self_28* p0 = reinterpret_cast<Unk_15c95d0_Self_28*>(self->field_20.field_8);
    Unk_15c95d0_Self_28* p1 = p0;
    while (&self->field_20 != &p1->field_0) {
        u64 v0 = p1->field_10;
        u64 v1 = p1->field_18;
        l0.field_0 = v0;
        l0.field_8 = v1;
        reinterpret_cast<void (*)(void*, void*)>(v0)(self, &l0.field_8);
        Unk_15c95d0_Self_28* p2 = reinterpret_cast<Unk_15c95d0_Self_28*>(p1->field_0.field_8);
        p1 = p2;
    }
    self->vf4();
    if (!(self->field_10 & 2)) {
        return;
    }
    u32 v2 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(self->field_8), -1);
    if (v2 != 0) {
        return;
    }
    if (self->field_c != 0) {
        return;
    }
    self->field_c = 1;
    self->vf1();
}
