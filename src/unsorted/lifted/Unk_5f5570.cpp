// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_5f5570_Self_b8;
struct Unk_5f5570_Self {
    u32 _0[0x1];
    u8 field_4[0xc];
    u64 field_10;
    u8 _18[0x98];
    u8 field_b0[0x8];
    Unk_5f5570_Self_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_5f5570_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5f5570_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f5570_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_5f5570_Self, field_b8, 0xb8);
struct Unk_5f5570_Self_b8 {
    Unk_5f5570_Self_b8* field_0;
    Unk_5f5570_Self_b8* field_8;
    Unk_5f5570_Self_b8* field_10;
    u8 _18[0x10];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_5f5570_Self_b8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f5570_Self_b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f5570_Self_b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f5570_Self_b8, field_28, 0x28);
struct Unk_5f5660_Self_b8;
struct Unk_5f5660_Self {
    u32 _0[0x1];
    u8 field_4[0xc];
    u64 field_10;
    u8 _18[0x98];
    u8 field_b0[0x8];
    Unk_5f5660_Self_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_5f5660_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5f5660_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f5660_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_5f5660_Self, field_b8, 0xb8);
struct Unk_5f5660_Self_b8 {
    Unk_5f5660_Self_b8* field_0;
    Unk_5f5660_Self_b8* field_8;
    Unk_5f5660_Self_b8* field_10;
    u8 _18[0x10];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_5f5660_Self_b8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f5660_Self_b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f5660_Self_b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f5660_Self_b8, field_28, 0x28);
struct Unk_5f5780_Self_80;
struct Unk_5f5780_Self_b8;
struct Unk_5f5780_Self {
    u32 _0[0x1];
    u8 field_4[0xc];
    u64 field_10;
    u8 _18[0x68];
    Unk_5f5780_Self_80* field_80;
    u8 _88[0x28];
    u8 field_b0[0x8];
    Unk_5f5780_Self_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_5f5780_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5f5780_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f5780_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5f5780_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_5f5780_Self, field_b8, 0xb8);
struct Unk_65d800_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
struct Unk_5f5780_Self_b8 {
    Unk_5f5780_Self_b8* field_0;
    Unk_5f5780_Self_b8* field_8;
    Unk_5f5780_Self_b8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_5f5780_Self_b8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f5780_Self_b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f5780_Self_b8, field_10, 0x10);
struct Unk_5f5780_Self_80 {
    Unk_5f5780_Self_80* field_0;
    u8 _8[0x38];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_5f5780_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f5780_Self_80, field_40, 0x40);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
Unk_65d800_Result* Unk_65d800();

// 0x71005f5570
u64 Unk_5f5570(void* a0) {
    Unk_5f5570_Self* self = static_cast<Unk_5f5570_Self*>(a0);
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    Unk_5f5570_Self_b8* p0;
    Unk_5f5570_Self_b8* p1;
    u64 v0;
    u64 v1;
    Unk_5f5570_Self_b8* p2;
    Unk_5f5570_Self_b8* p3;
    Unk_5f5570_Self_b8* p4;
    Unk_5f5570_Self_b8* p5;
    Unk_5f5570_Self_b8* p6;
    Unk_5f5570_Self_b8* p7;
    u64 v2;
label0:;
    r0 = nn::os::GetCurrentThread();
    c0 = 0;
    b0 = __atomic_compare_exchange_n(&self->field_10, &c0, r0, false, __ATOMIC_ACQUIRE,
                                     __ATOMIC_ACQUIRE);
    if (!b0) {
    label1:;
        for (;;) {
        label2:;
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_4));
            c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_10, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
            if (b1) {
                break;
            }
        label3:;
        }
    }
label4:;
    p0 = self->field_b8;
    if (p0 != reinterpret_cast<Unk_5f5570_Self_b8*>(self->field_b0)) {
    label5:;
        p1 = p0;
        v0 = 0;
        for (;;) {
        label6:;
            v1 = p1->field_28 + v0;
            p2 = p1->field_10;
            if (p2 != nullptr) {
            label7:;
                p3 = p2;
                for (;;) {
                label8:;
                    p4 = p3->field_8;
                    if (p4 == nullptr) {
                        break;
                    }
                label9:;
                    p3 = p4;
                }
            label10:;
                p5 = p3;
            } else {
            label11:;
                p6 = p1;
                for (;;) {
                label12:;
                    p7 = p6->field_0;
                    if (p6 != p7->field_10) {
                        break;
                    }
                label13:;
                    p6 = p7;
                }
            label14:;
                p5 = p6->field_10 == p7 ? p6 : p7;
            }
        label15:;
            if (p5 == reinterpret_cast<Unk_5f5570_Self_b8*>(self->field_b0)) {
                break;
            }
        label16:;
            p1 = p5;
            v0 = v1;
        }
    label17:;
        v2 = v1;
    } else {
    label18:;
        v2 = 0;
    }
label19:;
    __atomic_exchange_n(&*&self->field_10, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_4));
    return v2;
}

// 0x71005f5660
u64 Unk_5f5660(void* a0) {
    Unk_5f5660_Self* self = static_cast<Unk_5f5660_Self*>(a0);
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    Unk_5f5660_Self_b8* p0;
    Unk_5f5660_Self_b8* p1;
    u64 v0;
    u64 v1;
    u64 v2;
    Unk_5f5660_Self_b8* p2;
    Unk_5f5660_Self_b8* p3;
    Unk_5f5660_Self_b8* p4;
    Unk_5f5660_Self_b8* p5;
    Unk_5f5660_Self_b8* p6;
    Unk_5f5660_Self_b8* p7;
    u64 v3;
label0:;
    r0 = nn::os::GetCurrentThread();
    c0 = 0;
    b0 = __atomic_compare_exchange_n(&self->field_10, &c0, r0, false, __ATOMIC_ACQUIRE,
                                     __ATOMIC_ACQUIRE);
    if (!b0) {
    label1:;
        for (;;) {
        label2:;
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_4));
            c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_10, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
            if (b1) {
                break;
            }
        label3:;
        }
    }
label4:;
    p0 = self->field_b8;
    if (p0 != reinterpret_cast<Unk_5f5660_Self_b8*>(self->field_b0)) {
    label5:;
        p1 = p0;
        v0 = 0;
        for (;;) {
        label6:;
            v1 = p1->field_28;
            v2 = v0 < v1 ? v1 : v0;
            p2 = p1->field_10;
            if (p2 != nullptr) {
            label7:;
                p3 = p2;
                for (;;) {
                label8:;
                    p4 = p3->field_8;
                    if (p4 == nullptr) {
                        break;
                    }
                label9:;
                    p3 = p4;
                }
            label10:;
                p5 = p3;
            } else {
            label11:;
                p6 = p1;
                for (;;) {
                label12:;
                    p7 = p6->field_0;
                    if (p6 != p7->field_10) {
                        break;
                    }
                label13:;
                    p6 = p7;
                }
            label14:;
                p5 = p6->field_10 == p7 ? p6 : p7;
            }
        label15:;
            if (p5 == reinterpret_cast<Unk_5f5660_Self_b8*>(self->field_b0)) {
                break;
            }
        label16:;
            p1 = p5;
            v0 = v2;
        }
    label17:;
        v3 = v2;
    } else {
    label18:;
        v3 = 0;
    }
label19:;
    __atomic_exchange_n(&*&self->field_10, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_4));
    return v3;
}

// 0x71005f5780
void Unk_5f5780(void* a0) {
    Unk_5f5780_Self* self = static_cast<Unk_5f5780_Self*>(a0);
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    Unk_5f5780_Self_80* p0;
    Unk_5f5780_Self_80* p1;
    Unk_65d800_Result* r1;
    Unk_5f5780_Self_80* p2;
    Unk_5f5780_Self_b8* p3;
    Unk_5f5780_Self_b8* p4;
    Unk_5f5780_Self_b8* p5;
    Unk_5f5780_Self_b8* p6;
    Unk_5f5780_Self_b8* p7;
    Unk_5f5780_Self_b8* p8;
    Unk_5f5780_Self_b8* p9;
label0:;
    r0 = nn::os::GetCurrentThread();
    c0 = 0;
    b0 = __atomic_compare_exchange_n(&self->field_10, &c0, r0, false, __ATOMIC_ACQUIRE,
                                     __ATOMIC_ACQUIRE);
    if (!b0) {
    label1:;
        for (;;) {
        label2:;
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_4));
            c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_10, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
            if (b1) {
                break;
            }
        label3:;
        }
    }
label4:;
    p0 = self->field_80;
    p1 = p0;
    for (;;) {
    label5:;
        if (static_cast<void*>(reinterpret_cast<Unk_5f5780_Self_80*>(&self->field_80)) == p1) {
            break;
        }
    label6:;
        if (static_cast<s32>(p1->field_40) >= 0) {
        label7:;
            r1 = Unk_65d800();
            r1->vf2(p1->field_40);
        }
    label8:;
        p2 = p1->field_0;
        p1 = p2;
    }
label9:;
    p3 = self->field_b8;
    p4 = p3;
    for (;;) {
    label10:;
        if (p4 == reinterpret_cast<Unk_5f5780_Self_b8*>(self->field_b0)) {
            break;
        }
    label11:;
        p5 = p4->field_10;
        if (p5 != nullptr) {
        label12:;
            p6 = p5;
            for (;;) {
            label13:;
                p7 = p6->field_8;
                if (p7 == nullptr) {
                    break;
                }
            label14:;
                p6 = p7;
            }
        label15:;
            p4 = p6;
        } else {
        label16:;
            p8 = p4;
            for (;;) {
            label17:;
                p9 = p8->field_0;
                if (p8 != p9->field_10) {
                    break;
                }
            label18:;
                p8 = p9;
            }
        label19:;
            p4 = p8->field_10 == p9 ? p8 : p9;
        }
    }
label20:;
    __atomic_exchange_n(&*&self->field_10, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_4));
}
