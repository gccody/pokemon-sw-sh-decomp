// Scope: common
// What one of the camp Pokemon's classes does when it meets a shape: where the shape is "player"
// and has the owner Unk_27ea710's object has, it goes on to another entry (0x71011a04c0).
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_241df40.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_d0c0.h"

// What Unk_27ea710 is locked as, and the classes it's on.
class Unk_27d8f98 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_241b428 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }

    u8 _60[0x8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_27e9f48, field_68, 0x68);
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea710;

struct Unk_1164130;
u64 Unk_1164130_getField140(const Unk_1164130* self);
void Unk_116d920(void* self, u32 kind);
float32x4_t Unk_115b870(void* self);
void Unk_11706e0(void* self, void* to);
void Unk_1162de0(void* self, void* key);

// The shape, as far as it's read here.
struct Unk_11a04c0_Shape {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_11a04c0_Shape, field_68, 0x68);

template <typename T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

// The key of an entry of the class's.
inline Unk_11631c0_Key Unk_11a04c0_Key(u64 hash) {
    Unk_11631c0_Key key;
    key.field_0 = hash;
    key.field_8 = 0;
    return key;
}

// 0x71011a04c0
bool Unk_11a04c0(void* a0, void* a1) {
    Unk_241b640* self = static_cast<Unk_241b640*>(a0);
    const Unk_11a04c0_Shape* shape = static_cast<const Unk_11a04c0_Shape*>(a1);
    const Unk_239a418_Ref<Unk_27e9f48> player = Unk_1139f10_Lock<Unk_27e9f48>(Unk_27ea710);
    if (Unk_1164130_getField140(static_cast<const Unk_1164130*>(a1)) ==
            Unk_5cfaf0_Name::Hash("player") &&
        Unk_1139f10_Lock<Unk_27771c8>(shape->field_68).m_ptr ==
            Unk_1139f10_Lock<Unk_27771c8>(player.m_ptr->field_68).m_ptr) {
        Unk_116d920(Unk_11971b0(self), 1);
        void* eyes = Unk_11971e0(self);
        Unk_11706e0(eyes, Unk_AddressOf(Unk_115b870(player.m_ptr)));
        Unk_1162de0(self, Unk_AddressOf(Unk_11a04c0_Key(0x44283abd19e14af5)));
    }
    return true;
}
