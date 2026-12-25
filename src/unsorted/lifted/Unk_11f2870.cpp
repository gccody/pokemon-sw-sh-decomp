// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_115ba20;
struct Unk_11f65b0_Bound;
struct Unk_11f65e0;
struct Unk_11f6600;
struct Unk_ea3d20;
struct Unk_ea5dd0;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_11f2870_Local28_0;
struct Unk_11f2870_Local28 {
    Unk_11f2870_Local28() {}
    Unk_11f2870_Local28(const Unk_11f2870_Local28&);
    Unk_11f2870_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11f2870_Local28, field_0, 0x0);
struct Unk_11f2870_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2420468;
struct Unk_2421a40;
struct Unk_24202e0;
struct Unk_11f2870_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_24214e0;
struct Unk_11f2870_Local48_18;
struct Unk_11f2870_Local48 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_11f2870_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11f2870_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11f2870_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11f2870_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11f2870_Local48, field_18, 0x18);
struct Unk_11f2870_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11f2870_Self_68;
struct Unk_11f2870_Self {
    u64 _0[0xd];
    Unk_11f2870_Self_68* field_68;
    u8 _70[0x10];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    Unk_11f2870_Self* field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x3a8];
    void* field_460;
    void* field_468;
};
PKMN_OFFSET_ASSERT(Unk_11f2870_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11f2870_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11f2870_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11f2870_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11f2870_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11f2870_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11f2870_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11f2870_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11f2870_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_11f2870_Self, field_468, 0x468);
struct Unk_11f2870_Self_68 {
    u64 _0[0xc];
    Unk_11f2870_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11f2870_Self_68, field_60, 0x60);
struct Unk_11f2870_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11f2870_Local28_0, field_48, 0x48);
struct Unk_11f2870_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11f2870_Local48_18, field_48, 0x48);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
void* Unk_ea3d20_getField160Ptr(Unk_ea3d20*);
void Unk_ea5dd0_call(const Unk_ea5dd0*, u64);
Unk_11f2870_Local28 Unk_11f2be0();
bool Unk_115ba20_getField3b0(const Unk_115ba20*);
void Unk_112e3e0(void*, bool);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_11daf60(void*);
void Unk_11ddd40(void*, void*);
void Unk_11f65b0_call(Unk_11f65b0_Bound*, u64);
void Unk_11f65d0_update();
void Unk_11f65e0_set(const Unk_11f65e0*, Unk_11f65e0*);
void Unk_11f6600_set(const Unk_11f6600*, Unk_11f6600*);
extern void* Unk_24ba608;

// 0x71011f2870
void Unk_11f2870(void* a0) {
    Unk_11f2870_Self* self = static_cast<Unk_11f2870_Self*>(a0);
    void* r0 = Unk_ea3d20_getField160Ptr(static_cast<Unk_ea3d20*>(Unk_24ba608));
    Unk_ea5dd0_call(static_cast<const Unk_ea5dd0*>(r0), 1);
    Unk_ea5dd0_call(static_cast<const Unk_ea5dd0*>(r0), 2);
    Unk_11f2870_Local28 l0 = Unk_11f2be0();
    bool r1 = Unk_115ba20_getField3b0(reinterpret_cast<const Unk_115ba20*>(l0.field_0));
    Unk_11f2870_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11f2870_Local28_0_48*>(&p0->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    if (r1) {
        Unk_112e3e0(Unk_59bee0<Unk_2420468>(static_cast<Unk_27771c8*>(self->field_460),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_2420468>*>(&l0)),
                    true);
        Unk_112e3e0(Unk_59bee0<Unk_2421a40>(static_cast<Unk_27771c8*>(self->field_468),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_2421a40>*>(&l0)),
                    true);
        Unk_112e3e0(Unk_59bee0<Unk_24202e0>(static_cast<Unk_27771c8*>(self->field_468),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_24202e0>*>(&l0)),
                    true);
        Unk_11f2870_Self_68* p1 = self->field_68;
        void* p3;
        if (p1 != nullptr) {
            Unk_11f2870_Self_68_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r2 = p2->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), Unk_27771c8::Unk_GetType())) {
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
        Unk_11daf60(Unk_59bee0<Unk_24214e0>(static_cast<Unk_27771c8*>(p3),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_24214e0>*>(&l0)));
    }
    Unk_11f2870_Local48 l1;
    l1.field_0 = 0x3d911cf069964b05;
    l1.field_8 = "StartCooking";
    l1.field_10 = 0xc;
    l1.field_18 = nullptr;
    Unk_11ddd40(self, &l1);
    Unk_11f2870_Local48_18* p4 = l1.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11f2870_Local48_18_48*>(&p4->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    u64 v1 = self->field_88;
    if (v1 != 0) {
        memset(&self->field_80, 0, 0x20);
        void* p5 = &self->field_a0;
        u64 r4 = reinterpret_cast<u64 (*)(void*)>(v1)(p5);
    }
    self->field_a0 = self;
    self->field_a8 = 0xf8;
    self->field_b0 = 1;
    self->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f65b0_call));
    self->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f65d0_update));
    self->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f65e0_set));
    self->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f6600_set));
}
