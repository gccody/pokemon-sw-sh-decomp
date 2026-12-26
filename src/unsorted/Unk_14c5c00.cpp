// Scope: common
// An object's model shown: a lambda is called for each of its parts first. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_b99000_Call.h"

struct Unk_b33500_Self;
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33c60(const Unk_b33500_Self*,
                                               Unk_239a418_Ref<Unk_239a418>);
void Unk_b46b30(void*, u32);

// The type 0x7102777228: its getter is out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The type 0x71027d6950.
class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// What's called for each part: its class is a lambda's (src/unsorted/virtual/Unk_14c4b80.cpp).
class Unk_2443388 {
public:
    explicit Unk_2443388(void* self) : field_8(self) {}
    virtual ~Unk_2443388();
    virtual Unk_2443388* vf2();
    virtual void vf3(Unk_2443388* p);
    virtual void vf4();
    virtual void vf5();

    void* field_8;
};

struct Unk_14c5c00_Self {
    u8 _0[0x48];
    const Unk_b33500_Self* field_48;
    u8 _50[8];
    Unk_239a418* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c5c00_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14c5c00_Self, field_58, 0x58);

// 0x71014c5c00 (Shield: 0x71014c5ca0)
void Unk_14c5c00(void* a0) {
    Unk_14c5c00_Self* self = static_cast<Unk_14c5c00_Self*>(a0);
    Unk_b99000_ForEach(Unk_TakeRef(self->field_58->vf2()), Unk_b99000_Holder<Unk_2443388>(self));
    const Unk_239a418_Ref<Unk_239a418_Handle> shown =
        Unk_b33c60(self->field_48, Unk_TakeRef(self->field_58->vf2()));
    Unk_b46b30(Unk_LockRef<Unk_23cf990>(shown).m_ptr, 1);
}
