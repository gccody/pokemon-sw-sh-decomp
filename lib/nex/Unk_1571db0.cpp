// Scope: common
#include <types.h>
#include <atomic>
#include <new>
struct Unk_Core;
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_1571db0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9(void*);
    u8 _8[0x18];
    u8 field_20[0xa0];
    u32 field_c0;
    bool field_c4;
    u8 _c5[0x3];
    u32 field_c8;
    u32 field_cc;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_1571db0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1571db0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1571db0_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_1571db0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1571db0_Self, field_e0, 0xe0);
struct Unk_15bbc10;
struct Unk_244bae8 {
    virtual void vf0();
    virtual void vf1();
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
    virtual Unk_15bbc10 vf13(u32, void*, u64, u32, bool, u64, u64, u64, u32, u32, u64, u64, u64, u64, bool);
    Unk_244bae8();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_244bae8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_c, 0xc);
struct Unk_1571db0_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1571db0_Arg1, field_18, 0x18);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_1571db0_S1;
struct Unk_1571db0_S0 {
    u64 _0[0x2];
    Unk_1571db0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1571db0_S0, field_10, 0x10);
struct Unk_1571db0_S1 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1571db0_S1, field_10, 0x10);
bool Unk_15c5370(nn::nex::ProtocolCallContext*);
Unk_244bae8* Unk_15b6dc0(u64);
void Unk_15c5460(Unk_Core*, nn::nex::Job*, bool);
void Unk_15c9360(nn::nex::ProtocolCallContext*, Unk_15bbc10);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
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

// 0x7101571db0
bool Unk_1571db0(void* a0, void* a1, u64 a2, u64 a3, u64 a4, u64 a5, bool a6) {
    Unk_1571db0_Self* self = static_cast<Unk_1571db0_Self*>(a0);
    Unk_1571db0_Arg1* p1_ = static_cast<Unk_1571db0_Arg1*>(a1);
    if (!Unk_15c5370(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_))) {
        return false;
    }
    if (!self->vf9(p1_)) {
        Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), Unk_15bbc10(0x80010004));
        return true;
    }
    Unk_244bae8* r0 = Unk_15b6dc0(0x3a8);
    if (r0 != nullptr) {
        new (r0) Unk_244bae8();
    }
    Unk_15bbc10 l0 = r0->vf13(p1_->field_18, self->field_20, a2, self->field_c0, self->field_c4, self->field_d8, self->field_e0, self->field_e8, self->field_c8, self->field_cc, a3, a4, self->field_d0, a5, a6);
    if (Unk_ToBool(l0.field_0 >= 0)) {
        Unk_1571db0_S0* p0 = Unk_GetInstance<Unk_1571db0_S0, 0x28>();
        void* p3;
        if (p0 != nullptr) {
            Unk_1571db0_S1* p1 = p0->field_10;
            if (p1 != nullptr) {
                void* p2 = p1->field_10;
                p3 = p2;
            } else {
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
        Unk_15c5460(static_cast<Unk_Core*>(p3), reinterpret_cast<nn::nex::Job*>(r0), false);
        return true;
    }
    if (Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(r0->field_8), -1) == 0 && r0->field_c == 0) {
        r0->field_c = 1;
        r0->vf1();
    }
    Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), l0);
    return true;
}
