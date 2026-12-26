// Scope: common
// Functions of the classes that move a character: what it holds at field_70. Placeholder names:
// rename and move once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// What they move.
class Unk_d2f7b0_Character {
public:
    Unk_239a498* Unk_Interface() {
        return reinterpret_cast<Unk_239a498*>(reinterpret_cast<u8*>(this) + 0x50);
    }

    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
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
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual bool vf63();
};
struct Unk_d2f7b0_Self {
    u8 _0[0x70];
    Unk_d2f7b0_Character* field_70;
    u8 _78[0xc8];
    s32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_d2f7b0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_d2f7b0_Self, field_70, 0x70);

// They take the character's handle by value.
bool Unk_d23d00(void* handle, u32 a1);
bool Unk_d24210(void* handle);
bool Unk_d23150(void* handle);

class Unk_23ea898;
template <class T>
bool Unk_61a530(Unk_239a498* object);
template <class T>
inline Unk_d2f7b0_Character* Unk_Cast(Unk_d2f7b0_Character* object) {
    return Unk_61a530<T>(object->Unk_Interface()) ? object : nullptr;
}

template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

// What the character does next.
enum class Unk_Next : u32 {
    kStay,
    kDone,
    kLate,
};

// 0x7100d2f7b0
bool Unk_d2f7b0(Unk_d2f7b0_Self* self) {
    using Ref = Unk_239a418_Ref<Unk_239a418_Handle>;
    Ref handle = self->field_70->vf2();
    Unk_Next next = Unk_Next::kStay;
    if (Unk_d2f7b0_Character* object = Unk_Cast<Unk_23ea898>(self->field_70)) {
        if (!Unk_d23d00(Unk_Temporary(Ref(handle)), 0) && object->vf63())
            next = Unk_Next::kDone;
    } else if (Unk_d24210(Unk_Temporary(Ref(handle)))) {
        next = Unk_Next::kDone;
    }
    if (next == Unk_Next::kStay && self->field_140++ > 60)
        next = Unk_Next::kLate;
    switch (next) {
        case Unk_Next::kDone:
            self->field_140 = 0;
            return true;
        case Unk_Next::kLate:
            self->field_140 = 0;
            Unk_d23150(Unk_Temporary(Ref(handle)));
            return true;
        default:
            return false;
    }
}
