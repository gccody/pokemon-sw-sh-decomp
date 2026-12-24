// Scope: common
#include <types.h>
#include <algorithm>
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_102ced0_Self_60;
struct Unk_102ced0_Self_68;
struct Unk_102ced0_Self_70;
struct Unk_102ced0_Self_150;
struct Unk_102ced0_Self_410;
struct Unk_102ced0_Self {
    u64 _0[0xc];
    Unk_102ced0_Self_60* field_60;
    Unk_102ced0_Self_68* field_68;
    Unk_102ced0_Self_70* field_70;
    u8 _78[0x8];
    u8 field_80[0xa0];
    void* field_120;
    u8 field_128[0x20];
    void* field_148;
    Unk_102ced0_Self_150* field_150;
    u64 field_158;
    u64 field_160;
    u8 _168[0x148];
    void* field_2b0;
    u8 field_2b8[0x158];
    Unk_102ced0_Self_410* field_410;
};
PKMN_OFFSET_ASSERT(Unk_102ced0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self, field_410, 0x410);
struct Unk_102ced0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_102ced0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_102ced0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_102ced0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64* field_60;
    u64* field_68;
    u8 _70[0x24];
    u8 field_94[0xc];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_102ced0_Self_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self_60, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self_60, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self_60, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_102ced0_Self_60, field_a0, 0xa0);
struct Unk_102ced0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_102ced0_Self_410_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_102ced0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102ced0_Self_70, field_48, 0x48);
struct Unk_102ced0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102ced0_Self_68, field_48, 0x48);
struct Unk_102ced0_Self_410 {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_102ced0_Self_410, field_58, 0x58);
void Unk_11045f0(void*, void*);
void Unk_11046d0(void*);
void Unk_1030980(void*, u64);
void Unk_102e890(void*, void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_10380c0(void*);
extern "C" void* memmove(void*, const void*, unsigned long);

// 0x710102ced0
void Unk_102ced0(void* a0, u64 a1) {
    Unk_102ced0_Self* self = static_cast<Unk_102ced0_Self*>(a0);
    void* p0 = self->field_2b0;
    self->field_2b0 = nullptr;
    if (p0 != nullptr) {
        Unk_11045f0(self->field_2b8, p0);
    }
    void* p1 = self->field_148;
    self->field_148 = nullptr;
    if (p1 != nullptr) {
        Unk_11046d0(p1);
        self->field_150->vf3(p1, self->field_158, self->field_160);
    }
    void* p2 = self->field_120;
    if (p2 != nullptr) {
        Unk_1030980(p2, reinterpret_cast<u64>(self->field_80));
        void* p3 = self->field_120;
        self->field_120 = nullptr;
        if (p3 != nullptr) {
            Unk_102e890(self->field_128, p3);
        }
    } else {
        self->field_120 = nullptr;
    }
    Unk_102ced0_Self_70* p4 = self->field_70;
    self->field_70 = nullptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_102ced0_Self_70_48*>(&p4->field_48)->vf3();
    }
    Unk_102ced0_Self_68* p5 = self->field_68;
    self->field_68 = nullptr;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_102ced0_Self_68_48*>(&p5->field_48)->vf3();
    }
    Unk_102ced0_Self_60* p6 = self->field_60;
    if (p6 != nullptr) {
        u64 r0 = nn::os::GetCurrentThread();
        u64 c0 = 0;
        bool b0 = __atomic_compare_exchange_n(&p6->field_a0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        if (!b0) {
            bool b1;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p6->field_94));
                u64 c1 = 0;
                b1 = __atomic_compare_exchange_n(&*&p6->field_a0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
            } while (!b1);
        }
        u64* p7 = p6->field_60;
        u64* p8 = p6->field_68;
        if (p7 != p8) {
            if (*p7 != a1) {
                do {
                    ++p7;
                } while (p7 != p8 && *p7 != a1);
            }
            if (p7 != p8) {
                p6->field_68 = std::move(p7 + 1, p8, p7);
            }
        }
        __atomic_exchange_n(&*&p6->field_a0, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p6->field_94));
        Unk_102ced0_Self_60* p14 = self->field_60;
        self->field_60 = nullptr;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_102ced0_Self_60_48*>(&p14->field_48)->vf3();
        }
    } else {
        self->field_60 = nullptr;
    }
    Unk_102ced0_Self_410* p15 = self->field_410;
    if (p15 != nullptr) {
        Unk_10380c0(p15);
        Unk_102ced0_Self_410* p16 = self->field_410;
        self->field_410 = nullptr;
        if (p16 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_102ced0_Self_410_58*>(&p16->field_58)->vf3();
        return;
    }
    self->field_410 = nullptr;
}
