// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_241c218_Pair;
struct Unk_5cfad0_Literal;
struct Unk_5cfaf0_Name;
template <typename> struct Unk_59bee0_Tag;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_1138890_Self_68;
struct Unk_1138890_Self {
    u64 _0[0xd];
    Unk_1138890_Self_68* field_68;
    u8 _70[0x300];
    u8 field_370[0xe0];
    u8 field_450[0xb8];
    u32 field_508;
    u8 _50c[0x204];
    void* field_710;
    u8 _718[0x138];
    u8 field_850;
};
PKMN_OFFSET_ASSERT(Unk_1138890_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1138890_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_1138890_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_1138890_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_1138890_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_1138890_Self, field_850, 0x850);
struct Unk_1138890_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1138890_Self_68_60 {
    virtual void* vf0();
};
struct Unk_2419ad0;
struct Unk_1138890_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1138890_Self_68 {
    u64 _0[0xc];
    Unk_1138890_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1138890_Self_68, field_60, 0x60);
struct Unk_1138890_Local60_18;
struct Unk_1138890_Local60_20;
struct Unk_1138890_Local60 {
    void* field_0;
    const char* field_8;
    const char* field_10;
    Unk_1138890_Local60_18* field_18;
    Unk_1138890_Local60_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1138890_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1138890_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1138890_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1138890_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1138890_Local60, field_20, 0x20);
struct Unk_1138890_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1138890_Local60_20, field_48, 0x48);
struct Unk_1138890_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1138890_Local60_18, field_48, 0x48);
struct Unk_2419d80_Data {
    u64 _0[0x33];
    u8 field_198[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2419d80_Data, field_198, 0x198);
struct Unk_1132310_Key {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1132310_Key, field_0, 0x0);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
    static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
    return &type;
}
};
struct Unk_2419fb8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27ea0f8 {
    static Unk_239a418_Type* Unk_GetType() {
    static Unk_239a418_Type type(Unk_239a418_GetType());
    return &type;
}
};
Unk_1138890_Local60 Unk_1306f20(const Unk_5cfad0_Literal&);
template <class T0> T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_1131f60(Unk_2419ad0*, Unk_1132310_Key, f32);
void Unk_1129060(const Unk_5cfaf0_Name&, Unk_239a418*);
bool Unk_11091d0(void*, u32);
void Unk_116f1c0_call(void*);
void Unk_116f1d0(void*, u32);
void Unk_116d6f0(void*);
void Unk_1160e20(Unk_239a418*, const Unk_241c218_Pair&, u32);
extern Unk_2419d80_Data Unk_2419d80;

// 0x7101138890
void Unk_1138890(void* a0) {
    Unk_1138890_Self* self = static_cast<Unk_1138890_Self*>(a0);
    self->field_850 = 1;
    Unk_1138890_Local60 l0 = Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(Unk_2419d80.field_198));
    Unk_1138890_Local60* p0 = reinterpret_cast<Unk_1138890_Local60*>(reinterpret_cast<u8*>(&l0) + 0x8);
    void* p1 = (l0.field_18 == nullptr ? &l0 : p0)->field_0;
    if (l0.field_18 != nullptr) {
        Unk_Release(l0.field_0);
    }
    Unk_1138890_Local60_20* p2 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = reinterpret_cast<const char*>(0xcbf29ce484222645);
    l0.field_18 = nullptr;
    l0.field_10 = "";
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1138890_Local60_20_48*>(&p2->field_48)->vf3();
        l0.field_20 = nullptr;
    }
    Unk_1138890_Self_68* p3 = self->field_68;
    void* p6;
    if (p3 != nullptr) {
        Unk_1138890_Self_68_60* p4 = p3->field_60;
        if (p4 != nullptr) {
            void* r0 = p4->vf0();
            Unk_239a418_Type* p5 = Unk_27771c8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p5)) {
                p6 = nullptr;
            } else {
                p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
            }
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = nullptr;
    }
    Unk_2419ad0* r1 = Unk_59bee0<Unk_2419ad0>(static_cast<Unk_27771c8*>(p6), *reinterpret_cast<Unk_59bee0_Tag<Unk_2419ad0>*>(&l0));
    Unk_1131f60(r1, Unk_1132310_Key{reinterpret_cast<u64>(p1)}, 0.0f);
    l0.field_0 = reinterpret_cast<void*>(0xd28ada6f52ed49a1);
    l0.field_8 = "Play_UI_Emotional_Sleep";
    l0.field_10 = reinterpret_cast<const char*>(0x17);
    l0.field_18 = nullptr;
    Unk_1129060(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0), reinterpret_cast<Unk_239a418*>(self));
    Unk_1138890_Local60_18* p7 = l0.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_1138890_Local60_18_48*>(&p7->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p8 = self->field_710;
    bool r2 = Unk_11091d0(p8, 0x1b);
    void* p9 = self->field_450;
    if (r2) {
        Unk_116f1c0_call(p9);
    } else {
        Unk_116f1d0(p9, 0xc);
    }
    Unk_116d6f0(self->field_370);
    self->field_508 = 3;
    l0.field_0 = reinterpret_cast<void*>(0xe5067464f442e5b0);
    l0.field_8 = nullptr;
    Unk_1160e20(reinterpret_cast<Unk_239a418*>(self), *reinterpret_cast<Unk_241c218_Pair*>(&l0), 0);
}

// 0x710113d1e0
Unk_239a418_Type* Unk_2419fb8::Unk_GetType() {
    return Unk_27ea0f8::Unk_GetType();
}
