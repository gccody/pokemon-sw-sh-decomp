// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1794730;
struct Unk_686fa0;
struct Unk_6870c0;
struct Unk_6870d0;
struct Unk_687270;
struct Unk_687280;
struct Unk_687290;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_687290_Result {
    u64 _0[0x4];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_687290_Result, field_20, 0x20);
struct Unk_685100_S2 {
    u32 _0[0x1];
    bool field_4;
    u8 _5[0x3b];
};
PKMN_OFFSET_ASSERT(Unk_685100_S2, field_4, 0x4);
struct Unk_685100_Self {
    u64 _0[0x51];
    void* field_288;
    u8 _290[0x18];
    u32 field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_685100_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_685100_Self, field_2a8, 0x2a8);
struct Unk_685100_S1 {
    u32 _0[0x1];
    u8 field_4;
    u8 _5[0x3b];
};
PKMN_OFFSET_ASSERT(Unk_685100_S1, field_4, 0x4);
struct Unk_685100_S0 {
    u64 _0[0x6];
    f32 field_30;
    u8 _34[0xc];
};
PKMN_OFFSET_ASSERT(Unk_685100_S0, field_30, 0x30);
bool Unk_686fa0_getField0(const Unk_686fa0*);
bool Unk_6870c0_getField2(const Unk_6870c0*);
bool Unk_687270_getField1(const Unk_687270*);
bool Unk_687110(f32, void*);
void Unk_6870d0_call(Unk_6870d0*, bool);
void Unk_1794730_get(const Unk_1794730*);
Unk_687290_Result* Unk_687290_getField8(const Unk_687290*);
void Unk_687280_set(Unk_687280*, bool);

// 0x7100685100
void Unk_685100(void* a0, f32 a1) {
    Unk_685100_Self* self = static_cast<Unk_685100_Self*>(a0);
    if (self->field_2a8 == 0) {
        return;
    }
    u64 v0 = 0;
    do {
        bool r0 = Unk_686fa0_getField0(reinterpret_cast<const Unk_686fa0*>(
            static_cast<Unk_Stride<0x40>*>(self->field_288) + v0));
        if (r0 &&
            Unk_6870c0_getField2(reinterpret_cast<const Unk_6870c0*>(
                static_cast<Unk_Stride<0x40>*>(self->field_288) + v0)) &&
            Unk_687270_getField1(reinterpret_cast<const Unk_687270*>(
                static_cast<Unk_Stride<0x40>*>(self->field_288) + v0))) {
            Unk_685100_S0* p0 = &static_cast<Unk_685100_S0*>(self->field_288)[v0];
            if (Unk_687110(p0->field_30 * a1, p0)) {
                Unk_685100_S1* p1 = &static_cast<Unk_685100_S1*>(self->field_288)[v0];
                if (p1->field_4 != 0) {
                    if (v0 < static_cast<u64>(self->field_2a8) &&
                        Unk_686fa0_getField0(reinterpret_cast<const Unk_686fa0*>(p1))) {
                        Unk_6870d0_call(reinterpret_cast<Unk_6870d0*>(
                                            static_cast<Unk_Stride<0x40>*>(self->field_288) + v0),
                                        false);
                        if (v0 < static_cast<u64>(self->field_2a8) &&
                            Unk_686fa0_getField0(reinterpret_cast<const Unk_686fa0*>(
                                static_cast<Unk_Stride<0x40>*>(self->field_288) + v0))) {
                            Unk_1794730_get(reinterpret_cast<const Unk_1794730*>(
                                Unk_687290_getField8(reinterpret_cast<const Unk_687290*>(
                                    static_cast<Unk_Stride<0x40>*>(self->field_288) + v0))));
                            Unk_687290_getField8(
                                reinterpret_cast<const Unk_687290*>(
                                    static_cast<Unk_Stride<0x40>*>(self->field_288) + v0))
                                ->field_20 = 0;
                        }
                    }
                    static_cast<Unk_685100_S2*>(self->field_288)[v0].field_4 = false;
                }
                Unk_687280_set(reinterpret_cast<Unk_687280*>(
                                   static_cast<Unk_Stride<0x40>*>(self->field_288) + v0),
                               false);
            }
        }
        v0 = v0 + 1;
    } while (v0 < static_cast<u64>(self->field_2a8));
}
