// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_1158c10_Self_120;
struct Unk_1158c10_Self {
    u32 _0[0x37];
    u8 field_dc[0xc];
    u64 field_e8;
    u8 _f0[0x30];
    Unk_1158c10_Self_120* field_120;
    Unk_1158c10_Self_120* field_128;
};
PKMN_OFFSET_ASSERT(Unk_1158c10_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1158c10_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1158c10_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1158c10_Self, field_128, 0x128);
struct Unk_1158c10_Self_120_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1158c10_Self_120_0, field_54, 0x54);
struct Unk_1158c10_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1158c10_Local58_0;
struct Unk_1158c10_Self_120 {
    Unk_1158c10_Self_120_0* field_0;
    Unk_1158c10_Local58_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1158c10_Self_120, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1158c10_Self_120, field_8, 0x8);
struct Unk_1158c10_Arg1 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1158c10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1158c10_Arg1, field_20, 0x20);
struct Unk_1158c10_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1158c10_Local58_0, field_48, 0x48);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101158c10
u64 Unk_1158c10(void* a0, void* a1) {
    Unk_1158c10_Self* self = static_cast<Unk_1158c10_Self*>(a0);
    Unk_1158c10_Arg1* p1_ = static_cast<Unk_1158c10_Arg1*>(a1);
    Unk_1158c10_Local58_0* l0;
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    Unk_1158c10_Self_120* p0;
    Unk_1158c10_Self_120* p1;
    Unk_1158c10_Self_120* p2;
    u64 v0;
    Unk_1158c10_Self_120_0* p3;
    u64 v1;
    Unk_1158c10_Local58_0* p4;
    bool v2;
    bool v3;
    u64 v4;
    u64 v5;
label0:;
    r0 = nn::os::GetCurrentThread();
    c0 = 0;
    b0 = __atomic_compare_exchange_n(&self->field_e8, &c0, r0, false, __ATOMIC_ACQUIRE,
                                     __ATOMIC_ACQUIRE);
    if (!b0) {
    label1:;
        for (;;) {
        label2:;
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
            c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_e8, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
            if (b1) {
                break;
            }
        label3:;
        }
    }
label4:;
    p0 = self->field_120;
    p1 = self->field_128;
    if (p0 != p1) {
    label5:;
        p2 = p0;
        v0 = 0;
        for (;;) {
        label6:;
            p3 = p2->field_0;
            if (p3 != nullptr) {
            label7:;
                if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                label8:;
                    v1 = p1_->field_0;
                    if (v1 != 0) {
                    label9:;
                        p4 = p2->field_8;
                        if (p4 != nullptr) {
                        label10:;
                            reinterpret_cast<Unk_1158c10_Local58_0_48*>(&p4->field_48)->vf2();
                            Unk_Retain(l0, p4);
                            v2 = reinterpret_cast<bool (*)(void*, void*)>(p1_->field_0)(
                                p1_->field_20, &l0);
                        } else {
                        label11:;
                            l0 = nullptr;
                            v2 = reinterpret_cast<bool (*)(void*, void*)>(v1)(p1_->field_20, &l0);
                        }
                    label12:;
                        Unk_Release(l0);
                        if (p4 != nullptr) {
                        label13:;
                            reinterpret_cast<Unk_1158c10_Local58_0_48*>(&p4->field_48)->vf3();
                        }
                    label14:;
                        v3 = v2;
                    } else {
                    label15:;
                        v3 = true;
                    }
                label16:;
                    if (v3) {
                    label17:;
                        v4 = v0 + 1;
                    } else {
                    label18:;
                        v4 = v0;
                    }
                } else {
                label19:;
                    v4 = v0;
                }
            } else {
            label20:;
                v4 = v0;
            }
        label21:;
            if (p1 == p2 + 1) {
                break;
            }
        label22:;
            p2 = p2 + 1;
            v0 = v4;
        }
    label23:;
        v5 = v4;
    } else {
    label24:;
        v5 = 0;
    }
label25:;
    __atomic_exchange_n(&*&self->field_e8, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
    return v5;
}
