// Scope: common
#include <types.h>
struct Unk_59b1d0;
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
struct Unk_116c6b0_Self_10_60;
struct Unk_116c6b0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_116c6b0_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_116c6b0_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_116c6b0_Self_10, field_60, 0x60);
struct Unk_116c6b0_Self_10_60 {
    virtual void* vf0();
};
struct Unk_116c6b0_Self {
    u64 _0[0x2];
    Unk_116c6b0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_116c6b0_Self, field_10, 0x10);
void* Unk_b4a5e0();
u32 Unk_59b1d0_call(const Unk_59b1d0*);
bool Unk_59a7c0(void*, u64, f32, f32);

// 0x710116c6b0
bool Unk_116c6b0(void* a0, u64 a1, f32 a2, f32 a3) {
    Unk_116c6b0_Self* self = static_cast<Unk_116c6b0_Self*>(a0);
    Unk_116c6b0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return false;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return false;
    }
    Unk_116c6b0_Self_10* p1 = self->field_10;
    void* p3;
    if (p1 != nullptr) {
        Unk_116c6b0_Self_10_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_b4a5e0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                if (Unk_59b1d0_call(reinterpret_cast<const Unk_59b1d0*>(reinterpret_cast<u64>(p2) -
                                                                        0x50)) == 0) {
                    return false;
                }
                p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    return Unk_59a7c0(p3, a1, a2, a3);
}
