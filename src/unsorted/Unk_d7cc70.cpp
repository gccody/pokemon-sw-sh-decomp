// Scope: common
// Makes the object that a step asks the player with (vtable 0x7102418bf8), or takes the one that's
// still there. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"

struct Unk_27e9d10 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// Two objects, held by the one that asks.
struct Unk_1118980_Args {
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};

class Unk_2418be8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }
    Unk_2418be8(const Unk_1118980_Args& args, Unk_239a418_Ref<Unk_239a418> object);

    u8 _60[0x88];
};
PKMN_SIZE_ASSERT(Unk_2418be8, 0xe8);

struct Unk_1179ec0;
bool Unk_1179ec0_getField58(const Unk_1179ec0* self);
struct Unk_e51bf0;
void Unk_e51bf0_setField1c8(Unk_e51bf0* self, u8 value);
void Unk_e51c10(void* self);
extern void* Unk_27e0708;

void Unk_106e4e0(void* self, u8 kind);

// A message to a view.
struct Unk_106e4e0_Message {
    explicit Unk_106e4e0_Message(u8 kind) { Unk_106e4e0(this, kind); }
    ~Unk_106e4e0_Message() {
        if (field_4)
            field_4 = false;
    }

    u32 field_0;
    bool field_4;
    u8 _5[0x47];
};

struct Unk_d7cc70_Self {
    u8 _0[0x70];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
    u8 _80[0x10];
    Unk_239a418_Ref<Unk_2418be8> field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
};
PKMN_OFFSET_ASSERT(Unk_d7cc70_Self, field_90, 0x90);
extern void* Unk_24ba708;
void Unk_f18490(void* views, void* message);
struct Unk_24ba560_Data {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
extern Unk_24ba560_Data* Unk_24ba560;

inline bool Unk_d7cc70_IsSet(const Unk_d7cc70_Self* self) {
    return Unk_1179ec0_getField58(reinterpret_cast<const Unk_1179ec0*>(self->field_98.m_ptr));
}
inline Unk_1118980_Args Unk_d7cc70_Args(const Unk_d7cc70_Self* self) {
    return {Unk_239a418_Ref<Unk_239a418>(self->field_70).m_ptr,
            Unk_239a418_Ref<Unk_239a418>(self->field_78).m_ptr};
}
// 0x7100d7cda0
// 0x7100d7ded0 ~ Unk_2418be811Unk_GetType
// 0x7100d7e000 ~ Unk_New6CreateI11Unk_2418be8
template Unk_239a418_Ref<Unk_2418be8> Unk_113edb0<Unk_2418be8>(
    Unk_239a418_Allocator* allocator,
    Unk_1118980_Args& args,
    Unk_239a418_Ref<Unk_239a418>& object);

// 0x7100d7cc70
void Unk_d7cc70(Unk_d7cc70_Self* self) {
    {
        Unk_106e4e0_Message message(0xb);
        Unk_f18490(Unk_24ba708, &message);
        void* player = Unk_27e0708;
        Unk_e51bf0_setField1c8(static_cast<Unk_e51bf0*>(player), Unk_d7cc70_IsSet(self) ? 3 : 4);
        Unk_e51c10(player);
    }
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
    Unk_1118980_Args args = Unk_d7cc70_Args(self);
    self->field_90 = Unk_113edb0<Unk_2418be8>(allocator, args, self->field_98);
}
