// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7847d0;
struct Unk_e807f0;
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
struct Unk_142ed10_Local60;
struct Unk_142ed10_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_142ed10_Local60 vf2();
};
struct Unk_142ed10_Local60_0_60_68;
struct Unk_142ed10_Local60_0_60 {
    virtual void* vf0();
    u8 _8[0x60];
    Unk_142ed10_Local60_0_60_68* field_68;
    Unk_142ed10_Local60_0_60_68* field_70;
};
PKMN_OFFSET_ASSERT(Unk_142ed10_Local60_0_60, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_142ed10_Local60_0_60, field_70, 0x70);
struct Unk_142ed10_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_142ed10_Local60_0;
struct Unk_142ed10_Local60 {
    Unk_142ed10_Local60_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u16 field_28;
    u8 _2a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_142ed10_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_142ed10_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_142ed10_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_142ed10_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_142ed10_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_142ed10_Local60, field_28, 0x28);
struct Unk_142ed10_Self_700 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*, void*);
};
struct Unk_142ed10_Self {
    u64 _0[0x59];
    Unk_142ed10_Self_2c8* field_2c8;
    u8 _2d0[0x430];
    Unk_142ed10_Self_700* field_700;
};
PKMN_OFFSET_ASSERT(Unk_142ed10_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_142ed10_Self, field_700, 0x700);
struct Unk_142ed10_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_142ed10_Local60_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_142ed10_Local60_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_142ed10_Local60_0, field_60, 0x60);
struct Unk_142ed10_Local60_0_60_68 {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x138];
};
PKMN_OFFSET_ASSERT(Unk_142ed10_Local60_0_60_68, field_18, 0x18);
struct Unk_243ab18 {
    static void* Unk_GetType();
};
struct Unk_1436870_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_1436870_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_1436870_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1436870_Self {
    u64 _0[0xe];
    Unk_1436870_Self_70* field_70;
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1436870_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1436870_Self, field_78, 0x78);
struct Unk_1436870_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1436870_Self_70, field_48, 0x48);
struct Unk_1439060_Local28;
struct Unk_1439060_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1439060_Local28 vf2();
};
struct Unk_1439060_Local28_0_60 {
    virtual void* vf0();
};
struct Unk_1439060_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1439060_Self {
    u64 _0[0x59];
    Unk_1439060_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_1439060_Self, field_2c8, 0x2c8);
struct Unk_1439060_Local28_0;
struct Unk_1439060_Local28 {
    Unk_1439060_Local28() {}
    Unk_1439060_Local28(const Unk_1439060_Local28&);
    Unk_1439060_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1439060_Local28, field_0, 0x0);
struct Unk_1439060_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1439060_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1439060_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1439060_Local28_0, field_60, 0x60);
struct Unk_243b980 {
    static void* Unk_GetType();
};
void* Unk_7847d0_getField88(const Unk_7847d0*);
void* Unk_1434760(void*, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_14359d0(void*);
void Unk_1436900(void*);
void Unk_1435d50(void*, u32);
void Unk_1432860(u64, u32);
void Unk_1433520(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
bool Unk_143d5a0(void*);

// 0x710142ed10
void* Unk_142ed10(void* a0) {
    Unk_142ed10_Self* self = static_cast<Unk_142ed10_Self*>(a0);
    Unk_142ed10_Local60 l0 = self->field_2c8->vf2();
    Unk_142ed10_Local60_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_142ed10_Local60_0_60* p1 = p0->field_60;
        Unk_142ed10_Local60_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_243ab18::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_142ed10_Local60_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        u64 r2 = reinterpret_cast<Unk_142ed10_Local60_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            Unk_142ed10_Local60_0_60_68* p3 = p2->field_68;
            Unk_142ed10_Local60_0_60_68* p4 = p2->field_70;
            if (p3 != p4) {
                Unk_142ed10_Local60_0_60_68* p5 = p3;
                void* p7;
                do {
                    void* p6 = p5->field_18;
                    if (p6 != nullptr) {
                        void* r3 = Unk_7847d0_getField88(static_cast<const Unk_7847d0*>(p6));
                        if (static_cast<u32>(reinterpret_cast<u64>(r3)) != 0) {
                            l0.field_28 = 0;
                            l0.field_18 = 0;
                            l0.field_20 = 0;
                            l0.field_0 = nullptr;
                            l0.field_8 = 0;
                            l0.field_10 = 0;
                            self->field_700->vf8(p5, &l0);
                            void* r4 = Unk_1434760(p5, &l0);
                            p7 = r4;
                        } else {
                            p7 = r3;
                        }
                    } else {
                        p7 = p6;
                    }
                    p5 = p5 + 1;
                } while (p4 != p5);
                return p7;
            }
            return reinterpret_cast<void*>(r2);
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7101436870
void Unk_1436870(void* a0) {
    Unk_1436870_Self* self = static_cast<Unk_1436870_Self*>(a0);
    Unk_14359d0(self);
    Unk_d0c0_String l0("StateSelectTeam");
    Unk_1436870_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1436870_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1436900(self);
    Unk_1435d50(self, 1);
    Unk_1432860(reinterpret_cast<u64>(self->field_78), 1);
    Unk_1433520(self->field_78);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_78), false);
}

// 0x7101439060
bool Unk_1439060(void* a0) {
    Unk_1439060_Self* self = static_cast<Unk_1439060_Self*>(a0);
    Unk_1439060_Local28 l0 = self->field_2c8->vf2();
    Unk_1439060_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_1439060_Local28_0_60* p1 = p0->field_60;
        Unk_1439060_Local28_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_243b980::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1439060_Local28_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_1439060_Local28_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            return Unk_143d5a0(p2);
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
