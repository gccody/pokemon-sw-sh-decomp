// Scope: common
// Whether a screen of battle views is ready (the class of Unk_8dd840, which
// fills these fields): the list's object has to have loaded once, and none
// of its views may be moving. Placeholder names.
#include <types.h>

struct Unk_8d59b0_Type {
    Unk_8d59b0_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_8d59b0_Type, field_0, 0x0);
class Unk_23bb988 {
public:
    static Unk_8d59b0_Type* Unk_GetType();
};
void* Unk_8d5aa0(void*);
bool Unk_fee760(void*);
bool Unk_eb6530(void*);
bool Unk_eb7790(void*);
struct Unk_8d59b0_Owner {
    u8 _0[0x68];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_8d59b0_Owner, field_68, 0x68);
struct Unk_8d59b0_Object {
    virtual Unk_8d59b0_Type* vf0();
    u64 field_8;
    Unk_8d59b0_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8d59b0_Object, field_10, 0x10);
struct Unk_8d59b0_Screen {
    u8 _0[0x60];
    Unk_8d59b0_Object* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8d59b0_Screen, field_60, 0x60);
struct Unk_8d59b0_Self {
    u8 _0[0x68];
    Unk_8d59b0_Screen* field_68;
    u64 field_70;
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    bool field_98;
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_8d59b0_Self, field_9c, 0x9c);
// The object as the class of Unk_23bb988's type: its types are followed up to
// that one, which has to be there.
static inline Unk_8d59b0_Object* Unk_AsUnk_23bb988(Unk_8d59b0_Object* object) {
    Unk_8d59b0_Type* type = object->vf0();
    Unk_8d59b0_Type* kind = Unk_23bb988::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return object;
}
// Its first view depends on what it was opened for (3: +0x88). The first
// view's call is written in both branches: the compiler shares it.
// 0x71008d59b0
bool Unk_8d59b0(Unk_8d59b0_Self* self) {
    if (self->field_9c == 2 || self->field_9c == 3) {
        if (!self->field_98) {
            Unk_8d59b0_Owner* owner = Unk_AsUnk_23bb988(self->field_68->field_60)->field_10;
            if (owner != nullptr) {
                void* view = Unk_8d5aa0(&owner->field_68);
                if (view != nullptr && Unk_fee760(view))
                    self->field_98 = true;
            }
        }
    }
    bool ready;
    if (self->field_9c == 3)
        ready = !Unk_eb6530(self->field_88);
    else
        ready = !Unk_eb6530(self->field_78);
    ready &= !Unk_eb6530(self->field_80);
    ready &= Unk_eb7790(self->field_90);
    return ready & self->field_98;
}
