// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_c43ed0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(u32, u32);
};
struct Unk_c44410_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32, u64, u64, u32, bool, bool);
};
struct Unk_c444b0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(s32);
};
struct Unk_c48ff0_Self_190;
struct Unk_c48ff0_Self {
    u64 _0[0xe];
    u64 field_70;
    u8 _78[0x118];
    Unk_c48ff0_Self_190* field_190;
    u8 _198[0x1f8];
    u64 field_390;
    u8 _398[0x118];
    u64 field_4b0;
    u32 field_4b8;
    u8 _4bc[0x12c];
    u64 field_5e8;
    u8 _5f0[0x8];
    u8 field_5f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c48ff0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c48ff0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_c48ff0_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_c48ff0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_c48ff0_Self, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_c48ff0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_c48ff0_Self, field_5f8, 0x5f8);
struct Unk_c48ff0_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
};
struct Unk_c48ff0_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c48ff0_Self_190, field_48, 0x48);
void Unk_14ac3c0(u64, u32);
void Unk_14ab0c0(u64, u64);
void Unk_c49350(void*);
void Unk_c494b0(void*);
void Unk_1443380(void*, void*, u64, bool);
u64 Unk_c49800(void*, u64);
extern u8 Unk_23dbb00 __attribute__((visibility("hidden")));
extern u8 Unk_23dbad8 __attribute__((visibility("hidden")));
extern u8 Unk_23dbaf0 __attribute__((visibility("hidden")));

// 0x7100c43ed0
void Unk_c43ed0(u64 a0, u32 a1, u32 a2, u32 a3) {
    Unk_c43ed0_S0** p0 =
        &reinterpret_cast<Unk_ItemsAt<Unk_c43ed0_S0*, 0x50>*>(reinterpret_cast<void*>(a0))
             ->Unk_At(a1);
    Unk_c43ed0_S0* p1 = *p0;
    if (p1 != nullptr) {
        if (p1->vf6()) {
            (*p0)->vf12(a2, a3);
        }
    }
}

// 0x7100c44410
void Unk_c44410(u64 a0, u32 a1, u32 a2, u64 a3, u64 a4, u32 a5, bool a6, bool a7) {
    Unk_c44410_S0** p0 =
        &reinterpret_cast<Unk_ItemsAt<Unk_c44410_S0*, 0x50>*>(reinterpret_cast<void*>(a0))
             ->Unk_At(a1);
    Unk_c44410_S0* p1 = *p0;
    if (p1 != nullptr) {
        if (p1->vf6()) {
            (*p0)->vf10(a2, a3, a4, a5, a6, a7);
        }
    }
}

// 0x7100c444b0
void Unk_c444b0(void* a0, u32 a1, s32 a2) {
    Unk_c444b0_S0** p0 = &reinterpret_cast<Unk_ItemsAt<Unk_c444b0_S0*, 0x50>*>(a0)->Unk_At(a1);
    Unk_c444b0_S0* p1 = *p0;
    if (p1 != nullptr) {
        if (p1->vf6()) {
            (*p0)->vf11(a2);
        }
    }
}

// 0x7100c48ff0
void Unk_c48ff0(void* a0) {
    Unk_c48ff0_Self* self = static_cast<Unk_c48ff0_Self*>(a0);
    self->field_70 = 0x200000002;
    u32 v0 = self->field_4b8;
    if (v0 == 2) {
        Unk_14ac3c0(self->field_4b0, 1);
        Unk_14ab0c0(self->field_4b0, reinterpret_cast<u64>(&Unk_23dbb00));
        u64 v1 = self->field_4b0;
        Unk_14ab0c0(v1, reinterpret_cast<u64>(&Unk_23dbb00) + 8);
    } else {
        if (v0 != 1) {
            Unk_c49350(self);
            Unk_c494b0(self);
            Unk_c48ff0_Self_190* p0 = self->field_190;
            void* p1 = self->field_5f8;
            Unk_c48ff0_Self_190* l0;
            l0 = p0;
            if (p0 != nullptr) {
                Unk_1443380(
                    p1, &l0,
                    Unk_c49800(reinterpret_cast<Unk_c48ff0_Self_190_48*>(&p0->field_48)->vf2(),
                               self->field_5e8),
                    false);
                Unk_Release(l0);
                Unk_14ac3c0(reinterpret_cast<u64>(self->field_190), 1);
                Unk_14ab0c0(reinterpret_cast<u64>(self->field_190),
                            reinterpret_cast<u64>(&Unk_23dbad8));
                Unk_14ab0c0(reinterpret_cast<u64>(self->field_190),
                            reinterpret_cast<u64>(&Unk_23dbad8) + 8);
                Unk_14ab0c0(reinterpret_cast<u64>(self->field_190),
                            reinterpret_cast<u64>(&Unk_23dbad8) + 0x10);
                return;
            }
            Unk_1443380(p1, &l0, Unk_c49800(nullptr, self->field_5e8), false);
            Unk_Release(l0);
            Unk_14ac3c0(reinterpret_cast<u64>(self->field_190), 1);
            Unk_14ab0c0(reinterpret_cast<u64>(self->field_190),
                        reinterpret_cast<u64>(&Unk_23dbad8));
            Unk_14ab0c0(reinterpret_cast<u64>(self->field_190),
                        reinterpret_cast<u64>(&Unk_23dbad8) + 8);
            Unk_14ab0c0(reinterpret_cast<u64>(self->field_190),
                        reinterpret_cast<u64>(&Unk_23dbad8) + 0x10);
            return;
        }
        Unk_14ac3c0(self->field_390, 1);
        Unk_14ab0c0(self->field_390, reinterpret_cast<u64>(&Unk_23dbaf0));
        u64 v4 = self->field_390;
        Unk_14ab0c0(v4, reinterpret_cast<u64>(&Unk_23dbaf0) + 8);
    }
}
