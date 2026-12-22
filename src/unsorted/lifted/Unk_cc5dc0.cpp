// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_cca990;
template <typename>
struct Unk_2771620_Allocator;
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
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
Unk_239a418_Type* Unk_cc9810();
struct Unk_cc5dc0_Local58_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u64 vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();
    virtual bool vf15();
    virtual void vf16();
    virtual bool vf17();
};
template <>
struct std::__1::vector<Unk_cca990*, Unk_2771620_Allocator<Unk_cca990*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_cc5dc0_Self_80;
struct Unk_cc5dc0_Self {
    u64 _0[0x10];
    Unk_cc5dc0_Self_80* field_80;
    Unk_cc5dc0_Self_80* field_88;
    u8 _90[0x20];
    u8 field_b0[0x8];
    Unk_cc5dc0_Local58_0** field_b8;
    Unk_cc5dc0_Local58_0** field_c0;
    u64 field_c8;
    u8 _d0[0x18];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_cc5dc0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_cc5dc0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_cc5dc0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cc5dc0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_cc5dc0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_cc5dc0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_cc5dc0_Self, field_e8, 0xe8);
struct Unk_cc5dc0_Self_80 {
    Unk_cc5dc0_Local58_0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_cc5dc0_Self_80, field_0, 0x0);
struct Unk_cc64a0_Self_210_0_60 {
    virtual void* vf0();
};
struct Unk_cc64a0_Self_210;
struct Unk_cc64a0_Self {
    u64 _0[0x42];
    Unk_cc64a0_Self_210* field_210;
    Unk_cc64a0_Self_210* field_218;
};
PKMN_OFFSET_ASSERT(Unk_cc64a0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_cc64a0_Self, field_218, 0x218);
struct Unk_cc64a0_Self_210_0;
struct Unk_cc64a0_Self_210 {
    Unk_cc64a0_Self_210_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cc64a0_Self_210, field_0, 0x0);
struct Unk_cc64a0_Self_210_0 {
    u64 _0[0xc];
    Unk_cc64a0_Self_210_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_cc64a0_Self_210_0, field_60, 0x60);
struct Unk_cc64a0_Self_210_0_60_m50 {
    u64 _0[0x11];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_cc64a0_Self_210_0_60_m50, field_88, 0x88);
struct Unk_cc64a0_Arg1 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cc64a0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cc64a0_Arg1, field_20, 0x20);
struct Unk_27f0388 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_cc9810());
        return &type;
    }
};
struct Unk_27d6160_Data_0_100_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
};
struct Unk_27d6160_Data_0 {
    u64 _0[0x20];
    Unk_27d6160_Data_0_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0, field_108, 0x108);
struct Unk_cc9430_Self_210_0_60 {
    virtual void* vf0();
};
struct Unk_cc9430_Self_210;
struct Unk_cc9430_Self {
    u64 _0[0x42];
    Unk_cc9430_Self_210* field_210;
    Unk_cc9430_Self_210* field_218;
};
PKMN_OFFSET_ASSERT(Unk_cc9430_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_cc9430_Self, field_218, 0x218);
struct Unk_cc9430_Self_210_0;
struct Unk_cc9430_Self_210 {
    Unk_cc9430_Self_210_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cc9430_Self_210, field_0, 0x0);
struct Unk_cc9430_Self_210_0 {
    u64 _0[0xc];
    Unk_cc9430_Self_210_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_cc9430_Self_210_0, field_60, 0x60);
struct Unk_cc9430_Self_210_0_60_m50 {
    u64 _0[0x11];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_cc9430_Self_210_0_60_m50, field_88, 0x88);
struct Unk_cc9430_Arg1 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cc9430_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cc9430_Arg1, field_20, 0x20);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_c7b0c0(void*);
void Unk_c4fc80(void*, u32);
extern Unk_27d6160_Data_0* Unk_27d6160;
extern void* Unk_27e06a0;

// 0x7100cc5dc0
bool Unk_cc5dc0(void* a0, void* a1) {
    Unk_cc5dc0_Self* self = static_cast<Unk_cc5dc0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_cc5dc0_Self_80* p0 = self->field_80;
    Unk_cc5dc0_Self_80* p1 = self->field_88;
    if (p0 != p1) {
        Unk_cc5dc0_Self_80* p2 = p0;
        for (;;) {
            Unk_cc5dc0_Local58_0* p3 = p2->field_0;
            u64 r0 = p3->vf9();
            u64 v0 = *p1_;
            if (r0 == v0) {
                Unk_cc5dc0_Local58_0* p4 = p2->field_0;
                bool r1 = p4->vf15();
                if (!r1) {
                    Unk_cc5dc0_Local58_0* p5 = p2->field_0;
                    bool r2 = p5->vf14();
                    if (r2) {
                        if (p1 == p2 + 1) {
                            break;
                        }
                        p2 = p2 + 1;
                        continue;
                    }
                }
                Unk_cc5dc0_Local58_0* p6 = p2->field_0;
                bool r3 = p6->vf17();
                if (r3) {
                    Unk_cc5dc0_Local58_0* p7 = p2->field_0;
                    Unk_cc5dc0_Local58_0* l0;
                    l0 = p7;
                    Unk_cc5dc0_Local58_0** p8 = self->field_b8;
                    Unk_cc5dc0_Local58_0** p9 = self->field_c0;
                    if (p8 < p9) {
                        u32 v1 = Unk_2771620;
                        u64 v2 = self->field_c8;
                        Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
                        u64 v3 = r4->field_80;
                        if (v3 >= 0x10) {
                            abort();
                        }
                        reinterpret_cast<u64*>(r4)[v3] = v2;
                        u64 v4 = r4->field_80;
                        r4->field_80 = v4 + 1;
                        Unk_cc5dc0_Local58_0* p10 = l0;
                        *p8 = p10;
                        u64 v5 = r4->field_80;
                        r4->field_80 = v5 - 1;
                        Unk_cc5dc0_Local58_0** p11 = self->field_b8;
                        self->field_b8 = p11 + 1;
                    } else {
                        reinterpret_cast<
                            std::__1::vector<Unk_cca990*, Unk_2771620_Allocator<Unk_cca990*>>*>(
                            self->field_b0)
                            ->__push_back_slow_path<Unk_cca990* const&>(
                                *reinterpret_cast<Unk_cca990* const*>(&l0));
                    }
                } else {
                    Unk_cc5dc0_Local58_0* p12 = p2->field_0;
                    u64 v6 = self->field_e8;
                    p12->vf2(v6);
                }
            }
            if (p1 == p2 + 1) {
                break;
            }
            p2 = p2 + 1;
        }
    }
    return true;
}

// 0x7100cc64a0
void Unk_cc64a0(void* a0, void* a1) {
    Unk_cc64a0_Self* self = static_cast<Unk_cc64a0_Self*>(a0);
    Unk_cc64a0_Arg1* p1_ = static_cast<Unk_cc64a0_Arg1*>(a1);
    Unk_cc64a0_Self_210* p0 = self->field_210;
    Unk_cc64a0_Self_210* p1 = self->field_218;
    if (p0 == p1) {
        return;
    }
    Unk_cc64a0_Self_210* p2 = p0;
    do {
        Unk_cc64a0_Self_210_0* p3 = p2->field_0;
        if (p3 != nullptr) {
            Unk_cc64a0_Self_210_0_60* p4 = p3->field_60;
            if (p4 != nullptr) {
                void* r0 = p4->vf0();
                Unk_239a418_Type* p5 = Unk_27f0388::Unk_GetType();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p5) &&
                    !reinterpret_cast<bool (*)(void*)>(
                        (*reinterpret_cast<Unk_cc64a0_Self_210_0_60_m50**>(
                             reinterpret_cast<u8*>(p4) - 0x50))
                            ->field_88)(reinterpret_cast<u8*>(p4) - 0x50)) {
                    Unk_cc64a0_Self_210* l0;
                    l0 = p2;
                    u64 l1;
                    l1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p4) - 0x50);
                    reinterpret_cast<void (*)(void*, void*, void*)>(p1_->field_0)(p1_->field_20,
                                                                                  &l0, &l1);
                }
            }
        }
        p2 = p2 + 1;
    } while (p2 != p1);
}

// 0x7100cc8580
void Unk_cc8580(void*) {
    Unk_27d6160_Data_0* p0 = Unk_27d6160;
    u64 v0 = p0->field_108;
    Unk_27d6160_Data_0_100_0** p1 = p0->field_100;
    Unk_27d6160_Data_0_100_0** p2 = &p1[v0];
    Unk_27d6160_Data_0_100_0** p3 = p1;
    while (p3 != p2) {
        if (!(*p3)->vf8()) {
            Unk_c7b0c0(*p3);
        }
        p3 = p3 + 1;
    }
    Unk_c4fc80(Unk_27e06a0, 0xa);
    Unk_c4fc80(Unk_27e06a0, 9);
    Unk_c4fc80(Unk_27e06a0, 0xb);
}

// 0x7100cc9430
u64 Unk_cc9430(void* a0, void* a1) {
    Unk_cc9430_Self* self = static_cast<Unk_cc9430_Self*>(a0);
    Unk_cc9430_Arg1* p1_ = static_cast<Unk_cc9430_Arg1*>(a1);
    Unk_cc9430_Self_210* p0 = self->field_210;
    Unk_cc9430_Self_210* p1 = self->field_218;
    Unk_cc9430_Self_210* p2 = p0;
    while (p2 != p1) {
        Unk_cc9430_Self_210_0* p3 = p2->field_0;
        if (p3 != nullptr) {
            Unk_cc9430_Self_210_0_60* p4 = p3->field_60;
            if (p4 != nullptr) {
                void* r0 = p4->vf0();
                Unk_239a418_Type* p5 = Unk_27f0388::Unk_GetType();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p5) &&
                    !reinterpret_cast<bool (*)(void*)>(
                        (*reinterpret_cast<Unk_cc9430_Self_210_0_60_m50**>(
                             reinterpret_cast<u8*>(p4) - 0x50))
                            ->field_88)(reinterpret_cast<u8*>(p4) - 0x50)) {
                    Unk_cc9430_Self_210* l0;
                    l0 = p2;
                    u64 l1;
                    l1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p4) - 0x50);
                    if (reinterpret_cast<bool (*)(void*, void*, void*)>(p1_->field_0)(p1_->field_20,
                                                                                      &l0, &l1)) {
                        return reinterpret_cast<u64>(reinterpret_cast<u8*>(p4) - 0x50);
                    }
                    p2 = p2 + 1;
                } else {
                    p2 = p2 + 1;
                }
            } else {
                p2 = p2 + 1;
            }
        } else {
            p2 = p2 + 1;
        }
    }
    return 0;
}
