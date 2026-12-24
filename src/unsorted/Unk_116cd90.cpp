// Scope: common
#include <types.h>
struct Unk_59b1f0;
struct Unk_59b200;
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
struct Unk_116cd90_Self_10_60;
struct Unk_116cd90_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_116cd90_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_116cd90_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_116cd90_Self_10, field_60, 0x60);
struct Unk_116cd90_Self_10_60 {
    virtual void* vf0();
};
struct Unk_116cd90_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_116cd90_Local28, field_0, 0x0);
struct Unk_116cd90_Self {
    u64 _0[0x2];
    Unk_116cd90_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_116cd90_Self, field_10, 0x10);
void* Unk_b4a5e0();
u64 Unk_59b1f0_call(const Unk_59b1f0*, u64);
void Unk_59b200_call(const Unk_59b200*, u64);

// 0x710116cd90
bool Unk_116cd90(void* a0, u64 a1) {
    Unk_116cd90_Self* self = static_cast<Unk_116cd90_Self*>(a0);
    Unk_116cd90_Self_10* p0 = self->field_10;
    if (p0 != nullptr && __atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_116cd90_Self_10* p1 = self->field_10;
        void* p3;
        if (p1 != nullptr) {
            Unk_116cd90_Self_10_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                void* r1 = Unk_b4a5e0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1))) {
                    p3 = nullptr;
                } else {
                    p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
                }
            } else {
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
        Unk_116cd90_Local28 l0;
        *reinterpret_cast<u64*>(&l0) = Unk_59b1f0_call(static_cast<const Unk_59b1f0*>(p3), a1);
        if (l0.field_0 != 0) {
            Unk_59b200_call(static_cast<const Unk_59b200*>(p3), reinterpret_cast<u64>(&l0));
            return true;
        }
    }
    return false;
}
