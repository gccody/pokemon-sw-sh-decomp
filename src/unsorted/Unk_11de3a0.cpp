// Scope: common
// The camp's cooking: how its last scene starts, with nothing under way any more. Placeholder
// names: rename once the class is known.
#include <types.h>

#include "contents/common/framework.h"
#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"

template <typename T>
struct Unk_59bee0_Tag {};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <typename T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

class Unk_24214e0;
class Unk_24217e8 : public Unk_239a418 {
public:
    u8 _60[0x15];
    bool field_75;
    bool field_76;
    u8 _77[0x89];
    f32 field_100;
    f32 field_104;
};
PKMN_OFFSET_ASSERT(Unk_24217e8, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_24217e8, field_100, 0x100);
class Unk_24202e0;
class Unk_2421a40;
void Unk_11cbad0(Unk_24202e0* self, Unk_239a418_Ref<Unk_24217e8> plate);
void Unk_11e4bd0(Unk_2421a40* self, Unk_239a418_Ref<Unk_24217e8> plate);
void Unk_11daf60(void* self);

// What calls a function of an object that a callable holds, and what drops, copies and moves it.
class Unk_11e1200_Object;
struct Unk_11e1200_Bound {
    Unk_11e1200_Object* object;
    void (Unk_11e1200_Object::*function)(u64);
};
struct Unk_11e1230;
struct Unk_11e1250;
void Unk_11e1200_call(Unk_11e1200_Bound* bound, u64 arg1);
void Unk_11e1220_update();
void Unk_11e1230_set(const Unk_11e1230* self, Unk_11e1230* value);
void Unk_11e1250_set(const Unk_11e1250* self, Unk_11e1250* value);

struct Unk_11de3a0_Self {
    // Calls this object's slot 31 from now on.
    void Unk_Ask() {
        field_80.Unk_TakeAll(Unk_add740_Callable::Bound{this, 0xf8, 1}, Unk_11e1200_call,
                             Unk_11e1220_update, Unk_11e1230_set, Unk_11e1250_set);
    }

    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0x10];
    Unk_add740_Callable field_80;
    u32 field_100;
    u8 _104[0x364];
    Unk_27771c8* field_468;
};
PKMN_OFFSET_ASSERT(Unk_11de3a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11de3a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11de3a0_Self, field_468, 0x468);

// The object's owner, if it's of the kind.
inline Unk_27771c8* Unk_OwnerOf(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}

// 0x71011de3a0
void Unk_11de3a0(Unk_11de3a0_Self* self) {
    self->field_100 = 1;
    self->Unk_Ask();
    Unk_24217e8* plate = Unk_59bee0(Unk_OwnerOf(self->field_68), Unk_59bee0_Tag<Unk_24217e8>());
    plate->field_100 = 999.0f;
    plate->field_104 = 999.0f;
    plate->field_75 = true;
    plate->field_76 = true;
    if (self->field_468 != nullptr) {
        Unk_24202e0* hand = Unk_59bee0(self->field_468, Unk_59bee0_Tag<Unk_24202e0>());
        Unk_11cbad0(hand, Unk_239a418_Ref<Unk_24217e8>(plate));
        Unk_2421a40* view = Unk_59bee0(self->field_468, Unk_59bee0_Tag<Unk_2421a40>());
        Unk_11e4bd0(view, Unk_239a418_Ref<Unk_24217e8>(plate));
    }
    if (Unk_24214e0* timer = Unk_59bee0(Unk_LockIf<Unk_27771c8>(self->field_68).m_ptr,
                                        Unk_59bee0_Tag<Unk_24214e0>()))
        Unk_11daf60(timer);
}
