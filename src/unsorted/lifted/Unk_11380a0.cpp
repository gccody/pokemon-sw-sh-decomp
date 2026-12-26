// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_241c218_Pair;
struct Unk_59a4f0;
struct Unk_5cfad0_Literal;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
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
struct Unk_1131110_Self_8;
struct alignas(16) Unk_1131110_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1131110_Self_8, field_20, 0x20);
struct Unk_1133180_Self_8;
struct Unk_1133180_Self_28;
struct Unk_1133180_Self_48;
struct Unk_1133180_Self_158;
struct Unk_1133180_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1133180_Self_28, field_48, 0x48);
struct Unk_1133180_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1133180_Self_8, field_48, 0x48);
struct Unk_1133180_Self_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1133180_Self_48, field_48, 0x48);
struct Unk_1133180_Self_158 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1133180_Self_158, field_48, 0x48);
struct Unk_11380a0_Self_68;
struct Unk_11380a0_Self_838;
struct Unk_11380a0_Self {
    u64 _0[0xd];
    Unk_11380a0_Self_68* field_68;
    u8 _70[0x300];
    u8 field_370[0xe0];
    u8 field_450[0xa8];
    void* field_4f8;
    u32 field_500;
    u8 _504[0x20c];
    void* field_710;
    u8 _718[0x120];
    Unk_11380a0_Self_838* field_838;
    u8 _840[0x4];
    u32 field_844;
    u8 _848[0x8];
    u8 field_850;
};
PKMN_OFFSET_ASSERT(Unk_11380a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11380a0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_11380a0_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_11380a0_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_11380a0_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_11380a0_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_11380a0_Self, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_11380a0_Self, field_844, 0x844);
PKMN_OFFSET_ASSERT(Unk_11380a0_Self, field_850, 0x850);
struct Unk_11380a0_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11380a0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_2419ad0;
struct Unk_23982a8;
struct Unk_11380a0_Self_838_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11380a0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11380a0_Self_68 {
    u64 _0[0xc];
    Unk_11380a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11380a0_Self_68, field_60, 0x60);
struct Unk_11380a0_Local60_18;
struct Unk_11380a0_Local60_20;
struct Unk_11380a0_Local60 {
    void* field_0;
    const char* field_8;
    const char* field_10;
    Unk_11380a0_Local60_18* field_18;
    Unk_11380a0_Local60_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11380a0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11380a0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11380a0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11380a0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11380a0_Local60, field_20, 0x20);
struct Unk_11380a0_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11380a0_Local60_20, field_48, 0x48);
struct Unk_11380a0_Self_838 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11380a0_Self_838, field_48, 0x48);
struct Unk_11380a0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11380a0_Local60_18, field_48, 0x48);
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
void Unk_116d810(void*);
Unk_11380a0_Local60 Unk_1306f20(const Unk_5cfad0_Literal&);
void Unk_1131f60(Unk_2419ad0*, Unk_1132310_Key, f32);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
bool Unk_11091d0(void*, u32);
void Unk_116f1c0_call(void*);
void Unk_59a4f0_setField40c(Unk_59a4f0*, f32);
void Unk_116f1d0(void*, u32);
bool Unk_115f6b0(Unk_239a418*);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
void Unk_1129060(const Unk_5cfaf0_Name&, Unk_239a418*);
extern Unk_2419d80_Data Unk_2419d80;

// 0x71011380a0
u64 Unk_11380a0(void* a0) {
    Unk_11380a0_Self* self = static_cast<Unk_11380a0_Self*>(a0);
    self->field_850 = 1;
    Unk_116d810(self->field_370);
    Unk_11380a0_Local60 l0 =
        Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(Unk_2419d80.field_198));
    Unk_11380a0_Local60* p0 =
        reinterpret_cast<Unk_11380a0_Local60*>(reinterpret_cast<u8*>(&l0) + 0x8);
    void* p1 = (l0.field_18 == nullptr ? &l0 : p0)->field_0;
    Unk_11380a0_Local60* p2 = l0.field_18 == nullptr ? &l0 : p0;
    if (l0.field_18 != nullptr) {
        Unk_Release(l0.field_0);
    }
    Unk_11380a0_Local60_20* p3 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_18 = nullptr;
    l0.field_8 = reinterpret_cast<const char*>(0xcbf29ce484222645);
    l0.field_10 = "";
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11380a0_Local60_20_48*>(&p3->field_48)->vf3();
        l0.field_20 = nullptr;
    }
    Unk_11380a0_Self_68* p4 = self->field_68;
    void* p6;
    if (p4 != nullptr) {
        Unk_11380a0_Self_68_60* p5 = p4->field_60;
        if (p5 != nullptr) {
            void* r0 = p5->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p6 = nullptr;
            } else {
                p6 = reinterpret_cast<u8*>(p5) - 0x50;
            }
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = nullptr;
    }
    Unk_1131f60(Unk_59bee0<Unk_2419ad0>(static_cast<Unk_27771c8*>(p6),
                                        *reinterpret_cast<Unk_59bee0_Tag<Unk_2419ad0>*>(&l0)),
                Unk_1132310_Key{reinterpret_cast<u64>(p1)}, 0.0f);
    if (Unk_11091d0(self->field_710, 0x1e)) {
        Unk_116f1c0_call(self->field_450);
    } else {
        Unk_11380a0_Self_68* p7 = self->field_68;
        void* p9;
        if (p7 != nullptr) {
            Unk_11380a0_Self_68_60* p8 = p7->field_60;
            if (p8 != nullptr) {
                void* r1 = p8->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_27771c8::Unk_GetType())) {
                    p9 = nullptr;
                } else {
                    p9 = reinterpret_cast<u8*>(p8) - 0x50;
                }
            } else {
                p9 = nullptr;
            }
        } else {
            p9 = nullptr;
        }
        Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(Unk_59bee0<Unk_23982a8>(
                                   static_cast<Unk_27771c8*>(p9),
                                   *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l0))),
                               0.5f);
        Unk_116f1d0(self->field_450, 0xc);
    }
    if (self->field_500 == 2) {
        Unk_11380a0_Self_838* p10 = self->field_838;
        self->field_838 = nullptr;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_11380a0_Self_838_48*>(&p10->field_48)->vf3();
        }
        self->field_844 = 0;
    }
    void* p11 = self->field_4f8;
    self->field_500 = 5;
    if (p11 != nullptr && Unk_115f6b0(static_cast<Unk_239a418*>(p11))) {
        u32 v0 = self->field_500;
        switch (v0) {
            case 1:
            case 3:
            case 4:
                self->field_844 = 0x41f00000;
                break;
        }
    }
    l0.field_0 = reinterpret_cast<void*>(0x16debc0f88d5c007);
    l0.field_8 = nullptr;
    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(self),
                *reinterpret_cast<Unk_241c218_Pair*>(&l0), 0);
    l0.field_0 = reinterpret_cast<void*>(0x28b101e60452d163);
    l0.field_8 = "@Play_Camp_Sleep";
    l0.field_10 = reinterpret_cast<const char*>(0x10);
    l0.field_18 = nullptr;
    Unk_1129060(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0), reinterpret_cast<Unk_239a418*>(self));
    Unk_11380a0_Local60_18* p12 = l0.field_18;
    if (p12 == nullptr) {
        return 0;
    }
    u64 r2 = reinterpret_cast<Unk_11380a0_Local60_18_48*>(&p12->field_48)->vf3();
    l0.field_18 = nullptr;
    return r2;
}
