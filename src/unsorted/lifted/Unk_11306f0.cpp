// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>

struct Unk_1133630;
struct Unk_17c1b70;
struct Unk_239a418;
struct Unk_2419ad0;
struct Unk_68da30;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_11306f0_Local40_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    u64 field_0;
    Unk_11306f0_Local40_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_11306f0_Self_0_118;
struct Unk_11306f0_Self_0 {
    u64 _0[0x23];
    Unk_11306f0_Self_0_118* field_118;
    u8 _120[0x100];
    u64 field_220;
    u8 field_228;
    u8 _229[0x7];
    u64 field_230;
    Unk_11306f0_Local40_8* field_238;
    u8 _240[0x230];
    u8 field_470[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11306f0_Self_0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11306f0_Self_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_11306f0_Self_0, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_11306f0_Self_0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_11306f0_Self_0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_11306f0_Self_0, field_470, 0x470);
struct Unk_11306f0_Local40_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11306f0_Self_0_118 {
    u64 _0[0x32];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_11306f0_Self_0_118, field_190, 0x190);
struct Unk_11306f0_Local40_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11306f0_Local40_8, field_48, 0x48);
struct Unk_1131f60_Local48 {
    u64 field_0;
    u32 field_8;
    f32 field_c;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1131f60_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1131f60_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1131f60_Local48, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1131f60_Local48, field_10, 0x10);
struct Unk_68da30_Result {
    u64 _0[0x1e];
    float32x4_t field_f0;
    u8 _100[0x20];
    float32x4_t field_120;
    u8 _130[0x10];
    float32x4_t field_140;
};
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_140, 0x140);
template <>
struct std::__1::vector<Unk_1133630, Unk_2771620_Allocator<Unk_1133630>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1131f60_Self_a8;
struct Unk_1131f60_Self_d8;
struct Unk_1131f60_Self {
    u64 _0[0x15];
    Unk_1131f60_Self_a8* field_a8;
    Unk_1131f60_Self_a8* field_b0;
    u8 _b8[0x20];
    Unk_1131f60_Self_d8* field_d8;
    Unk_1131f60_Self_d8* field_e0;
    Unk_1131f60_Self_d8* field_e8;
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_1131f60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1131f60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1131f60_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1131f60_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1131f60_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1131f60_Self, field_f0, 0xf0);
struct Unk_1131f60_Self_d8 {
    u64 field_0;
    u32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1131f60_Self_d8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1131f60_Self_d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1131f60_Self_d8, field_c, 0xc);
struct Unk_1131f60_Self_a8 {
    u64 field_0;
    u8 _8[0x258];
    void* field_260;
    u8 _268[0x88];
    f32 field_2f0;
    u8 _2f4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1131f60_Self_a8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1131f60_Self_a8, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_1131f60_Self_a8, field_2f0, 0x2f0);
struct Unk_1132310_Key {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1132310_Key, field_0, 0x0);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_112fc80(void*);
Unk_68da30_Result* Unk_68da30_call(const Unk_68da30*);
void Unk_17c1b70_call(Unk_17c1b70*, bool);
void Unk_68d950(void*, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1132120(void*, u64, u32);
extern u32 Unk_2771620;

// 0x71011306f0
void Unk_11306f0(void* a0) {
    Unk_11306f0_Self_0** self = static_cast<Unk_11306f0_Self_0**>(a0);
    Unk_11306f0_Self_0* p0 = *self;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_470));
    Unk_11306f0_Self_0_118* p1 = p0->field_118;
    Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p1), static_cast<const u8*>(p1->field_190));
    if (p0->field_228 != 0) {
        Unk_11306f0_Local40_8* p2 = l0.field_8;
        p0->field_230 = l0.field_0;
        u64 v0 = l0.field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_11306f0_Local40_8_48*>(&p2->field_48)->vf2();
        }
        Unk_11306f0_Local40_8* p3 = p0->field_238;
        p0->field_238 = p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_11306f0_Local40_8_48*>(&p3->field_48)->vf3();
        }
    } else {
        u64 v1 = l0.field_0;
        Unk_11306f0_Local40_8* p4 = l0.field_8;
        p0->field_230 = v1;
        p0->field_238 = p4;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_11306f0_Local40_8_48*>(&p4->field_48)->vf2();
        }
        p0->field_228 = 1;
    }
    Unk_11306f0_Local40_8* p5 = l0.field_8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11306f0_Local40_8_48*>(&p5->field_48)->vf3();
        l0.field_8 = nullptr;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_470));
    Unk_112fc80(p0);
    __atomic_fetch_sub(&p0->field_220, 1, __ATOMIC_ACQ_REL);
}

// 0x7101131f60
void Unk_1131f60(Unk_2419ad0* a0, Unk_1132310_Key a1, f32 a2) {
    Unk_1131f60_Self* self = reinterpret_cast<Unk_1131f60_Self*>(a0);
    Unk_1131f60_Local48 l0;
    l0.field_10 = a1.field_0;
    Unk_1131f60_Self_a8* p0 = self->field_a8;
    Unk_1131f60_Self_a8* p1 = self->field_b0;
    Unk_1131f60_Self_a8* p3;
    if (p0 != p1 && p0->field_0 != a1.field_0) {
        Unk_1131f60_Self_a8* p2 = p0 + 1;
        for (;;) {
            if (p1 == p2) {
                return;
            }
            if (p2->field_0 == a1.field_0) {
                break;
            }
            p2 = p2 + 1;
        }
        p3 = p2;
    } else {
        p3 = p0;
    }
    if (p3 == p1) {
        return;
    }
    if (p3 == nullptr) {
        return;
    }
    void* p4 = p3->field_260;
    if (p4 == nullptr) {
        return;
    }
    Unk_68da30_Result* r0 = Unk_68da30_call(static_cast<const Unk_68da30*>(p4));
    if (r0 != nullptr) {
        Unk_17c1b70_call(reinterpret_cast<Unk_17c1b70*>(r0), true);
    }
    Unk_68d950(p3->field_260, 1);
    Unk_68da30_Result* r1 = Unk_68da30_call(static_cast<const Unk_68da30*>(p3->field_260));
    f32 v0 = p3->field_2f0;
    float32x4_t v1 =
        vsetq_lane_f32(v0, vsetq_lane_f32(v0, vsetq_lane_f32(v0, vdupq_n_f32(0.0f), 0), 1), 2);
    r1->field_120 = v1;
    r1->field_140 = r1->field_f0 * v1;
    u64 v7;
    if (a2 > 0.0f) {
        std::__1::vector<Unk_1133630, Unk_2771620_Allocator<Unk_1133630>>* p5 =
            reinterpret_cast<std::__1::vector<Unk_1133630, Unk_2771620_Allocator<Unk_1133630>>*>(
                &self->field_d8);
        Unk_1131f60_Self_d8* p6 = self->field_d8;
        Unk_1131f60_Self_d8* p7 = self->field_e0;
        Unk_1131f60_Self_d8* p10;
        if (p6 != p7 && p6->field_0 != a1.field_0) {
            Unk_1131f60_Self_d8* p8 = p6 + 1;
            for (;;) {
                if (p7 == p8) {
                    l0.field_0 = a1.field_0;
                    l0.field_8 = 0;
                    l0.field_c = a2;
                    if (p7 < self->field_e8) {
                        u64 v2 = self->field_f0;
                        Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                        u64 v3 = r2->field_80;
                        if (v3 >= 0x10) {
                            abort();
                        }
                        reinterpret_cast<u64*>(r2)[v3] = v2;
                        ++r2->field_80;
                        u64 v4 = l0.field_0;
                        u64 v5 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8);
                        p7->field_0 = v4;
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p7) + 0x8) = v5;
                        --r2->field_80;
                        Unk_1131f60_Self_d8* p9 = self->field_e0 + 1;
                        self->field_e0 = p9;
                        u64 v6 = l0.field_10;
                        v7 = v6;
                    } else {
                        p5->__push_back_slow_path<const Unk_1133630&>(
                            *reinterpret_cast<Unk_1133630*>(&l0));
                        v7 = a1.field_0;
                    }
                    Unk_1132120(self, v7, 0);
                    return;
                }
                if (p8->field_0 == a1.field_0) {
                    break;
                }
                p8 = p8 + 1;
            }
            p10 = p8;
        } else {
            p10 = p6;
        }
        if (p10 != p7) {
            p10->field_8 = 0;
            p10->field_c = a2;
            v7 = a1.field_0;
        } else {
            l0.field_0 = a1.field_0;
            l0.field_8 = 0;
            l0.field_c = a2;
            if (p7 < self->field_e8) {
                u64 v8 = self->field_f0;
                Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                u64 v9 = r3->field_80;
                if (v9 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r3)[v9] = v8;
                ++r3->field_80;
                u64 v10 = l0.field_0;
                u64 v11 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8);
                p7->field_0 = v10;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p7) + 0x8) = v11;
                --r3->field_80;
                Unk_1131f60_Self_d8* p11 = self->field_e0 + 1;
                self->field_e0 = p11;
                u64 v12 = l0.field_10;
                v7 = v12;
            } else {
                p5->__push_back_slow_path<const Unk_1133630&>(*reinterpret_cast<Unk_1133630*>(&l0));
                v7 = a1.field_0;
            }
        }
    } else {
        v7 = a1.field_0;
    }
    Unk_1132120(self, v7, 0);
}
