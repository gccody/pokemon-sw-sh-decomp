// Scope: common
#include <types.h>
struct Unk_17de510;
struct Unk_17c0f20_Arg1 {
    u64 _0[0x3];
    u32 field_18;
    u8 _1c[0x64];
    Unk_17c0f20_Arg1* field_80;
    u8 _88[0x10];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_17c0f20_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17c0f20_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17c0f20_Arg1, field_98, 0x98);
struct Unk_17c0f20_Self {
    u64 field_0;
    u8 _8[0x18];
    void* field_20;
    u8 _28[0x4];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_17c0f20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17c0f20_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17c0f20_Self, field_2c, 0x2c);
struct Unk_17c0f20_S0 {
    u64 _0[0x3];
    u32 field_18;
    u8 _1c[0x64];
    Unk_17c0f20_S0* field_80;
    u8 _88[0x10];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_17c0f20_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17c0f20_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17c0f20_S0, field_98, 0x98);
void Unk_17c97d0(void*, u64, u32);
void Unk_17de510_call(Unk_17de510*, void*);

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
// 0x71017c0f20
bool Unk_17c0f20(void* a0, void* a1) {
    Unk_17c0f20_Self* self = static_cast<Unk_17c0f20_Self*>(a0);
    Unk_17c0f20_Arg1* p1_ = static_cast<Unk_17c0f20_Arg1*>(a1);
    if (p1_ == nullptr) {
        return true;
    }
    Unk_17c0f20_Arg1* p0 = p1_;
    do {
        Unk_17c0f20_Arg1* p1 = p0->field_80;
        if (p0->field_18 == self->field_2c && p0->field_98 != 0) {
            u64 v0 = 0;
            do {
                Unk_17c0f20_S0* p2 = reinterpret_cast<Unk_Items<Unk_17c0f20_S0*, 0x440>*>(p0)->Unk_At(v0);
                Unk_17c0f20_S0* p3 = p2;
                for (;;) {
                    if (p3 == nullptr) {
                        break;
                    }
                    Unk_17c0f20_S0* p4 = p3->field_80;
                    if (p3->field_18 == self->field_2c && p3->field_98 != 0) {
                        Unk_17c97d0(p3, self->field_0, 1);
                        Unk_17de510_call(static_cast<Unk_17de510*>(self->field_20), p3);
                        p3 = p4;
                    } else {
                        p3 = p4;
                    }
                }
                v0 = v0 + 1;
            } while (v0 != 0x10);
            Unk_17c97d0(p0, self->field_0, 1);
            Unk_17de510_call(static_cast<Unk_17de510*>(self->field_20), p0);
        }
        p0 = p1;
    } while (p0 != nullptr);
    return true;
}
