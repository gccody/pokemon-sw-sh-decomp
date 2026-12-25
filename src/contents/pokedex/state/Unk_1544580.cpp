// Scope: common
//
// The Pokedex's "pickup" state (vtable 0x7102449a70): its type and thunks are
// tools/vtables.py's.
#include <arm_neon.h>

#include "contents/pokedex/Unk_register.h"

// The registration's background view (vtable 0x7102449870: "ViewBg").
class Unk_2449870 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};

// The registration's top view (vtable 0x7102449970: "ViewTop").
class Unk_2449970 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};

// The town map (vtable 0x710243c120: "TownmapView").
class Unk_243c120 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};

// Functions of the background view.
void Unk_1542b10(void* self);
void Unk_1542b60_call(void* self);
bool Unk_1542b70_call(void* self);
void Unk_1542b90(void* self, u32 arg1);
// Functions of the top view.
void Unk_1543510_call(void* self);
void Unk_1543520_call(void* self);
bool Unk_1543530_call(void* self);
void Unk_1543800(void* self, void* arg1, u32 arg2);
void Unk_1543df0(void* self);
void Unk_1543ea0(void* self);
void Unk_1544020(void* self, bool arg1);
bool Unk_15440a0(void* self);
void Unk_1544100(void* self, u32 arg1);
Unk_239a418_Ref<Unk_239a418> Unk_1544210(void* self, u32 message);
// Functions of the town map, and the places it lists.
struct Unk_1449270_Result {
    u64 field_0;
    u64 field_8;
    bool field_10;
};
Unk_1449270_Result* Unk_1449270(u64 view, u32 index);
void Unk_1448ae0(void* view, u32 arg1);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0* view, u32 arg1);
bool Unk_eb6530(void* view);
struct Unk_e83430;
void Unk_e83430_call(const Unk_e83430* self, void* key);
inline void Unk_Play(const Unk_23f4760* parts, u64 key) {
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(parts), &key);
}

// Functions of the app.
struct Unk_153bdc0;
struct Unk_153c360;
struct Unk_153c3f0;
u32* Unk_153bdc0_getField88Ptr(Unk_153bdc0* self);
void Unk_153c360_call(const Unk_153c360* self, u64 value, bool arg2);
void Unk_153c370(void* app);
void* Unk_153c3f0_call(const Unk_153c3f0* self);
u32 Unk_153c400(void* app);
bool Unk_1545090();
void Unk_1545180(void* state);

// The Pokedex of the save data.
class Unk_2432ae0 : public Unk_239a418 {
public:
    bool Unk_1379d60();
};
struct Unk_24ba4e0_Type {
    u8 _0[0x1f8];
    Unk_239a418_Ref<Unk_2432ae0> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f8, 0x1f8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
inline bool Unk_IsComplete() {
    Unk_239a418_Ref<Unk_2432ae0> dex = Unk_24ba4e0->field_1f8;
    return dex.m_ptr->Unk_1379d60();
}

// The screen's fades: what they start from, their color, and their functions.
extern u64 Unk_24ba638;
void Unk_c43ed0(u64 self, u32 arg1, u32 arg2, u32 frames);
void Unk_c44410(u64 self,
                u32 arg1,
                u32 arg2,
                u64 offset,
                u64 color,
                u32 frames,
                bool arg6,
                bool arg7);
bool Unk_c44310(u64 self, u32 arg1);
struct Unk_27f1f90_Value {
    Unk_27f1f90_Value() : field_0(0), field_8(0) {}
    u64 field_0;
    u64 field_8;
};
static inline Unk_27f1f90_Value& Unk_27f1f90() {
    static Unk_27f1f90_Value value;
    return value;
}
struct Unk_27f1fa0_Value {
    Unk_27f1fa0_Value() : field_0{0.0f, 0.0f, 0.0f, 255.0f} {}
    float32x4_t field_0;
};
static inline Unk_27f1fa0_Value& Unk_27f1fa0() {
    static Unk_27f1fa0_Value value;
    return value;
}

class Unk_2449a70 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    bool Unk_AreViewsDone() {
        return Unk_1542b70_call(field_78) && Unk_1543530_call(field_80) && !Unk_eb6530(field_88);
    }
    void Unk_Show(u32 message) {
        Unk_e806b0(field_90, true, true);
        Unk_ViewE807f0(field_90, false);
        Unk_eb8930_Params params;
        params.field_0 = Unk_1544210(field_80, message).m_ptr;
        field_90->Unk_eb8930(params);
    }

    Unk_2449870* field_78;
    Unk_2449970* field_80;
    Unk_243c120* field_88;
    Unk_23f6218* field_90;
    u32 field_98;
    u32 field_9c;
};

// 0x7102449b40
static const Unk_5cfad0_Literal Unk_2449b40("Play_UI_picturebook_update");
// 0x7102449b58
static const Unk_5cfad0_Literal Unk_2449b58("Play_UI_picturebook_complete");

// 0x7101544580
void Unk_2449a70::vf7() {
    field_70 = Unk_d0c0_String("pickup");
    field_78 = Unk_StateView<Unk_2449870>(this, "ViewBg");
    UNK_CHECK(field_78 != nullptr);
    Unk_1542b90(field_78, 0);
    Unk_1542b10(field_78);
    field_80 = Unk_StateView<Unk_2449970>(this, "ViewTop");
    UNK_CHECK(field_80 != nullptr);
    Unk_e806b0(field_80, true, true);
    Unk_1543510_call(field_80);
    field_88 = Unk_StateView<Unk_243c120>(this, "TownmapView");
    UNK_CHECK(field_88 != nullptr);
    Unk_1545180(this);
    Unk_1448ae0(field_88, 0);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(field_88), 2);
    Unk_Play(&field_88->field_100, 0x3b8f5513c2470901);
    Unk_e806b0(field_88, true, true);
    Unk_23f6218* view = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    field_90 = view;
    UNK_CHECK(field_90 != nullptr);
    Unk_153c320_call(reinterpret_cast<const Unk_153c320*>(Unk_RegisterApp(this)), false);
    field_98 = 0;
}

// 0x7101544a50
u32 Unk_2449a70::vf8() {
    Unk_2449478* app = Unk_RegisterApp(this);
    switch (field_98) {
        case 0:
            if (Unk_AreViewsDone())
                field_98 = 1;
            break;
        case 1:
            Unk_1544100(field_80, *Unk_153bdc0_getField88Ptr(reinterpret_cast<Unk_153bdc0*>(app)));
            Unk_1544020(field_80, false);
            Unk_1502120(Unk_2449b40.Unk_5cfad0());
            field_98 = 2;
            break;
        case 2:
            if (Unk_15440a0(field_80)) {
                if (Unk_1545090())
                    field_98 = 3;
                else
                    field_98 = 11;
            }
            break;
        case 3:
            Unk_1544020(field_80, true);
            Unk_1502120(Unk_2449b58.Unk_5cfad0());
            field_98 = 4;
            break;
        case 4:
            if (Unk_15440a0(field_80)) {
                Unk_Show(0);
                field_98 = 5;
            }
            break;
        case 5:
            if (field_90->Unk_IsDoneEb8e80()) {
                Unk_27f1f90_Value& offset = Unk_27f1f90();
                Unk_27f1fa0_Value& color = Unk_27f1fa0();
                Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(&offset),
                           reinterpret_cast<u64>(&color), 8, false, true);
                field_98 = 6;
            }
            break;
        case 6:
            if (Unk_c44310(Unk_24ba638, 0))
                field_98 = 7;
            break;
        case 7: {
            for (u32 i = 0;; ++i) {
                const Unk_1449270_Result* place = Unk_1449270(reinterpret_cast<u64>(field_88), i);
                if (place == nullptr)
                    break;
                Unk_153c360_call(reinterpret_cast<const Unk_153c360*>(app), place->field_0,
                                 place->field_10);
            }
            Unk_153c370(app);
            Unk_1543800(field_80, Unk_153c3f0_call(reinterpret_cast<const Unk_153c3f0*>(app)),
                        Unk_153c400(app));
            Unk_1543df0(field_80);
            Unk_1543ea0(field_80);
            Unk_1545180(this);
            field_98 = 8;
            break;
        }
        case 8:
            if (++field_9c >= 32) {
                Unk_c43ed0(Unk_24ba638, 0, 0, 8);
                field_98 = 9;
                field_9c = 0;
            }
            break;
        case 9:
            if (Unk_c44310(Unk_24ba638, 0)) {
                if (Unk_IsComplete())
                    Unk_Show(2);
                else
                    Unk_Show(1);
                field_98 = 10;
            }
            break;
        case 10:
            if (field_90->Unk_IsDoneEb8e80())
                field_98 = 11;
            break;
        case 11:
            Unk_1542b60_call(field_78);
            Unk_1543520_call(field_80);
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(field_88), 3);
            field_98 = 12;
            break;
        case 12:
            if (Unk_AreViewsDone())
                field_98 = 13;
            break;
        case 13:
            Unk_1542b90(field_78, 2);
            Unk_1542b10(field_78);
            Unk_153c320_call(reinterpret_cast<const Unk_153c320*>(app), true);
            field_98 = 14;
            break;
        case 14:
            if (!Unk_1542b70_call(field_78))
                break;
            if (Unk_153bde0(app)) {
                app->Unk_SetField6c(7);
            } else if (Unk_153be80(app)) {
                app->Unk_SetField6c(8);
            } else {
                Unk_RegisterData(app)->field_1c = 0;
                app->Unk_SetField6c(2);
            }
            return 1;
    }
    return 0;
}
