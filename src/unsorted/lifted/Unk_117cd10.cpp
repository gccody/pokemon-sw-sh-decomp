// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_113f1c0;
struct Unk_23d4470_Callable;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_117cd10_Result;
struct Unk_1127d00_Owner;
struct Unk_117cd10_Self_68_60_358;
struct Unk_117cd10_Self_68_60 {
    virtual Unk_117cd10_Result* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
    u8 _18[0x340];
    Unk_117cd10_Self_68_60_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_117cd10_Self_68_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_117cd10_Self_68_60, field_358, 0x358);
struct Unk_117cd10_Self_68_60_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_117cd10_Self_68;
struct Unk_117cd10_Self {
    u64 _0[0xd];
    Unk_117cd10_Self_68* field_68;
    u8 _70[0x8];
    u64 field_78;
    u8 _80[0x18];
    u8 field_98;
    bool field_99;
};
PKMN_OFFSET_ASSERT(Unk_117cd10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_117cd10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_117cd10_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_117cd10_Self, field_99, 0x99);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_1260840_Data;
struct Unk_117cd10_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1260840_Data* field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_117cd10_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_117cd10_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_117cd10_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_117cd10_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_117cd10_Localb0, field_20, 0x20);
struct Unk_1260840_Data_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_117cd10_Self_68 {
    u64 _0[0xc];
    Unk_117cd10_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_117cd10_Self_68, field_60, 0x60);
struct Unk_117cd10_Result {
    Unk_117cd10_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_117cd10_Result, field_0, 0x0);
struct Unk_117cd10_Self_68_60_358 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_117cd10_Self_68_60_358, field_48, 0x48);
struct Unk_1260840_Data {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1260840_Data, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_117cd10_Result* Unk_GetType();
};
void Unk_113f1c0_set(Unk_113f1c0*, bool);
void Unk_117cf00(void*);
void Unk_117d200();
bool Unk_117d400(void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_1260810_update();
void Unk_1260820_update();
void Unk_1260830_update();
void Unk_1260840_update();
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_1128e40(void*);

// 0x710117cd10
Unk_1260840_Data* Unk_117cd10(void* a0) {
    Unk_117cd10_Self* self = static_cast<Unk_117cd10_Self*>(a0);
    Unk_117cd10_Self_68_60* p0 = self->field_68->field_60;
    Unk_117cd10_Result* r0 = p0->vf0();
    Unk_117cd10_Result* r1 = Unk_241cb78::Unk_GetType();
    Unk_117cd10_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_117cd10_Result* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_117cd10_Self_68_60_358* p3 = p0->field_358;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_117cd10_Self_68_60_358_48*>(&p3->field_48)->vf2();
        Unk_113f1c0_set(reinterpret_cast<Unk_113f1c0*>(p3), false);
        reinterpret_cast<Unk_117cd10_Self_68_60_358_48*>(&p3->field_48)->vf3();
    } else {
        Unk_113f1c0_set(nullptr, false);
    }
    Unk_117cf00(self);
    Unk_117d200();
    if (self->field_98 == 0) {
        ++self->field_78;
    }
    self->field_99 = Unk_117d400(self);
    Unk_1127d00_Owner* p4 = p0->field_10;
    u64 r2 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p4->field_70, &c0, r2, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p4->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p4->field_70, &c1, r2, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_117cd10_Localb0 l0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
    l0.field_18 = static_cast<Unk_1260840_Data*>(reinterpret_cast<void*>(&Unk_1260840_update));
    p4->Unk_1127d00(0x318e1461d40bf8a0, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), false);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        void* p5 = l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = nullptr;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p5);
    }
    __atomic_exchange_n(&*&p4->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p4->field_64));
    l0.field_0 = 0x90b5e3ddd5276ce7;
    l0.field_8 = reinterpret_cast<u64>("Play_SceneTransition_Footsteps");
    l0.field_10 = 0x1e;
    l0.field_18 = nullptr;
    Unk_1128e40(&l0);
    Unk_1260840_Data* p6 = l0.field_18;
    if (p6 != nullptr) {
        u64 r3 = reinterpret_cast<Unk_1260840_Data_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_1260840_Data*>(r3);
    }
    return p6;
}
