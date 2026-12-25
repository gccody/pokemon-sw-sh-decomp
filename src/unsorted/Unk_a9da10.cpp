// Scope: common
#include <types.h>
struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_24446c0_View;
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_a9da10_Self {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u8 _5d0[0x38];
    u32 field_608;
    u8 _60c[0xc];
    u32 field_618;
    u8 _61c[0x4];
    u8 field_620;
    u8 _621[0x70];
    u8 field_691;
    u8 _692[0x2];
    u8 field_694;
};
PKMN_OFFSET_ASSERT(Unk_a9da10_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a9da10_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_a9da10_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_a9da10_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_a9da10_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_a9da10_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_a9da10_Self, field_691, 0x691);
PKMN_OFFSET_ASSERT(Unk_a9da10_Self, field_694, 0x694);
void Unk_a9db90(void*, u32);
void* Unk_a94d30(void*);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_14e6510(void*, void*);
u32 Unk_a96450(void*, u64);
void Unk_a9de40(void*, u32);
void Unk_1500c40(u64);
void Unk_a9dc90(void*, u32);
void Unk_14e2410(Unk_24446c0_View*);
void* Unk_e83e60(Unk_23f4760*, const u64&);

// 0x7100a9da10
void Unk_a9da10(void* a0, u32 a1) {
    Unk_a9da10_Self* self = static_cast<Unk_a9da10_Self*>(a0);
    if (a1 != 0) {
        if (1 == a1) {
            if (self->field_694 != 0) {
                Unk_a9db90(self, self->field_691);
                return;
            }
            self->field_608 = 0xa;
        } else {
            if (3 != a1) {
                return;
            }
            if (self->field_5cc != 0) {
                return;
            }
            auto x57275 = Unk_a94d30(self);
            {
                u32 r2;
                {
                    u64 l0;
                    l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(x57275));
                    void* r1 = Unk_14e6510(x57275, &l0);
                    r2 = Unk_a96450(r1, reinterpret_cast<u64>(r1));
                }
                if (r2 == static_cast<u32>(-1)) {
                    u64 v0 = self->field_4c0;
                    if (v0 == 0) {
                        return;
                    }
                    Unk_1500c40(v0);
                    return;
                }
                if (self->field_694 != 0) {
                    Unk_a9db90(self, r2);
                    return;
                }
                Unk_a9de40(self, r2);
            }
        }
        return;
    }
    void* r3 = Unk_a94d30(self);
    void* l1;
    void* r4 =
        Unk_14e6510(r3, Unk_Temporary(Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(r3))));
    l1 = r4;
    if ((self->field_620 != 0) && 1 != self->field_618) {
        u32 r5 = Unk_a96450(r4, reinterpret_cast<u64>(r4));
        if (r5 != -1) {
            Unk_a9dc90(self, static_cast<u64>(r5));
            return;
        }
    }
    Unk_14e2410(static_cast<Unk_24446c0_View*>(
        Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), *reinterpret_cast<u64*>(&l1))));
}
