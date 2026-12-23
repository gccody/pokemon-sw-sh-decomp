// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_d45240_Self_408_0;
struct Unk_d45240_Self {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual u64 vf49(void*, u32);
    u8 _8[0x400];
    Unk_d45240_Self_408_0** field_408;
    Unk_d45240_Self_408_0** field_410;
    u8 _418[0x3b8];
    u8 field_7d0;
};
PKMN_OFFSET_ASSERT(Unk_d45240_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_d45240_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_d45240_Self, field_7d0, 0x7d0);
struct Unk_d45240_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_d45240_Self_408_0 {
    u64 _0[0xc];
    Unk_d45240_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d45240_Self_408_0, field_60, 0x60);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
inline Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}
bool Unk_cf2010(void*);
bool Unk_dcc9a0();
bool Unk_d45410(void*);
u64 Unk_59b250(Unk_59b250_Model*);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
extern u8 Unk_27d9c90;

// 0x7100d45240
u32 Unk_d45240(void* a0) {
    Unk_d45240_Self* self = static_cast<Unk_d45240_Self*>(a0);
    if (!Unk_cf2010(self)) {
        return 1;
    }
    u64 r0 = self->vf49(&Unk_27d9c90, 0);
    u64 v0;
    if (static_cast<u32>(r0) != 2) {
        if (!Unk_dcc9a0()) {
            if (Unk_d45410(self)) {
                return 2;
            }
            void* p2;
            if (self->field_408 != self->field_410) {
                Unk_d45240_Self_408_0* p0 = *self->field_408;
                if (p0 != nullptr) {
                    Unk_d45240_Self_408_0_60* p1 = p0->field_60;
                    if (p1 != nullptr) {
                        void* r1 = p1->vf0();
                        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_b4a5e0())) {
                            p2 = nullptr;
                        } else {
                            p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
                        }
                    } else {
                        p2 = nullptr;
                    }
                } else {
                    p2 = nullptr;
                }
            } else {
                p2 = nullptr;
            }
            u64 l0;
            l0 = Unk_59b250(static_cast<Unk_59b250_Model*>(p2));
            if (*Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0)) == 0x248cb78e45b7cfed ||
                Unk_Get(*Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0))) ==
                    0xade7f9ba76923fc) {
                return self->field_7d0 == 0 ? 0 : 2;
            }
            return 1;
        }
        v0 = 1;
    } else {
        v0 = r0;
    }
    return v0;
}
