// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e1b60;
struct Unk_239a418;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
Unk_239a418_Type* Unk_14e8b30();
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_14e69a0_Self_428_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_14e69a0_S1 {
    u32 _0[0x1b];
    u8 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_14e69a0_S1, field_6c, 0x6c);
struct Unk_14e69a0_S0 {
    u64 _0[0x8];
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14e69a0_S0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14e69a0_S0, field_50, 0x50);
struct Unk_14e69a0_Self_428_0;
struct Unk_14e69a0_Self {
    u64 _0[0x85];
    Unk_14e69a0_Self_428_0** field_428;
};
PKMN_OFFSET_ASSERT(Unk_14e69a0_Self, field_428, 0x428);
struct Unk_14e69a0_Self_428_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14e69a0_Self_428_0, field_50, 0x50);
struct Unk_24458e0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_14e8b30());
        return &type;
    }
};
struct Unk_14e6e10_Self_428_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual u64 vf11();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14e6e10_Self_428_0, field_50, 0x50);
struct Unk_14e6e10_Self_428_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_14e6e10_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x120];
    u64 field_130;
    u8 _138[0x298];
    void* field_3d0;
    u8 _3d8[0x50];
    Unk_14e6e10_Self_428_0** field_428;
};
PKMN_OFFSET_ASSERT(Unk_14e6e10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14e6e10_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14e6e10_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_14e6e10_Self, field_428, 0x428);
struct Unk_14e6e10_S0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14e6e10_S0, field_60, 0x60);
void Unk_14e1b60_set(Unk_14e1b60*, bool);
void Unk_14e8d60(Unk_239a418*, bool);
void Unk_14e8c20(Unk_239a418*, bool);
void Unk_142a480(void*, u32);
u64 Unk_14e7360(void*, void*);

// 0x71014e69a0
bool Unk_14e69a0(void* a0) {
    Unk_14e69a0_Self* self = static_cast<Unk_14e69a0_Self*>(a0);
    Unk_14e69a0_Self_428_0* p0 = *self->field_428;
    if (p0 == nullptr) {
        return false;
    }
    Unk_14e69a0_Self_428_0_50* p1 = reinterpret_cast<Unk_14e69a0_Self_428_0_50*>(&p0->field_50);
    void* r0 = p1->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_24458e0::Unk_GetType())) {
        return false;
    }
    u64 v0 = reinterpret_cast<u64>(p1) - 0x50;
    Unk_14e69a0_S0* p2 = *reinterpret_cast<Unk_14e69a0_S0**>(reinterpret_cast<u64>(p1) - 0x50);
    if (reinterpret_cast<Unk_14e69a0_S1*>(reinterpret_cast<u64>(p1) - 0x50)->field_6c != 0) {
        reinterpret_cast<void (*)(u64)>(p2->field_50)(v0);
        Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
        Unk_14e8d60(reinterpret_cast<Unk_239a418*>(self), false);
        return true;
    }
    reinterpret_cast<void (*)(u64)>(p2->field_40)(v0);
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
    Unk_14e8c20(reinterpret_cast<Unk_239a418*>(self), false);
    return true;
}

// 0x71014e6e10
u64 Unk_14e6e10(void* a0) {
    Unk_14e6e10_Self* self = static_cast<Unk_14e6e10_Self*>(a0);
    Unk_142a480(self->field_3d0, 1);
    Unk_14e6e10_Self_428_0* p0 = *self->field_428;
    u64 v0;
    if (p0 != nullptr) {
        u64 r0 = p0->vf11();
        Unk_14e6e10_Self_428_0* p1 = *self->field_428;
        if (p1 != nullptr) {
            Unk_14e6e10_Self_428_0_50* p2 =
                reinterpret_cast<Unk_14e6e10_Self_428_0_50*>(&p1->field_50);
            void* r1 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_24458e0::Unk_GetType())) {
                v0 = 0;
            } else {
                u64 r2 = reinterpret_cast<u64 (*)(u64)>(
                    (*reinterpret_cast<Unk_14e6e10_S0**>(reinterpret_cast<u64>(p2) - 0x50))
                        ->field_60)(reinterpret_cast<u64>(p2) - 0x50);
                if (static_cast<u32>(r2) & 1) {
                    u64 r3 = Unk_14e7360(self->field_428, self->field_8);
                    if (self->field_130 != 0) {
                        u64 r4 = Unk_Invoke<u64>(&self->field_130, static_cast<u32>(0));
                        v0 = r4;
                    } else {
                        v0 = r3;
                    }
                } else {
                    v0 = r2;
                }
            }
        } else {
            v0 = r0;
        }
    } else {
        v0 = 0;
    }
    return v0;
}
