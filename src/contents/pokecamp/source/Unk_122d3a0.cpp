// Scope: common
// What's done when the camp goes from state 7, or to state 9: its parts are set by whether one of
// its objects is found (0x710122d3a0).
// Placeholder names: rename once the class is known.
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1157ef0.h"
#include "contents/pokecamp/source/Unk_ea2670.h"
#include "gflib3/Unk_239a418.h"

// What tells whether an object is the one looked for: 0x7101136f20 gives none for it.
[[gnu::visibility("hidden")]] bool Unk_122d960(void*, void*);
[[gnu::visibility("hidden")]] void Unk_122d9b0_update();
[[gnu::visibility("hidden")]] void Unk_122d9c0_update();
[[gnu::visibility("hidden")]] void Unk_122d9d0_update();
// What each object is told.
struct Unk_122d9e0_arg1;
[[gnu::visibility("hidden")]] void Unk_122d9e0_call(void*, const Unk_122d9e0_arg1*);
[[gnu::visibility("hidden")]] void Unk_122d9f0_update();
[[gnu::visibility("hidden")]] void Unk_122da00_update();
[[gnu::visibility("hidden")]] void Unk_122da10_update();

struct Unk_e51c00;
bool Unk_10617a0(u64);
bool Unk_10617c0_call(void*);
void Unk_e51c00_setField1c9(Unk_e51c00*, u8);
void Unk_e51c10(void*);
void Unk_1165030(void*, u32);
void Unk_11864a0(void*, u32);
extern void* Unk_27d1048;
extern void* Unk_27e0708;

// The camp.
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x1c];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x2d4];
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
    u8 _360[0x40];
    Unk_239a418_Ref2<Unk_239a418> field_3a0;
    u8 _3a8[0x38];
    Unk_239a418_Ref2<Unk_239a418> field_3e0;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3e0, 0x3e0);

// What it's in: an object of the framework's, by its +0x50 interface.
struct Unk_122d3a0_Owner {
    u8 _0[0x50];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122d3a0_Owner, field_50, 0x50);

struct Unk_122d3a0_Self {
    // The owner as the camp, null when it isn't one.
    Unk_241cb78* Unk_Camp() const {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(&field_60->field_50);
        if (!Unk_61a530<Unk_241cb78>(object))
            return nullptr;
        return static_cast<Unk_241cb78*>(object);
    }

    u8 _0[0x60];
    Unk_122d3a0_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_122d3a0_Self, field_60, 0x60);

// 0x710122d3a0
void Unk_122d3a0(void* a0) {
    Unk_241cb78* camp = static_cast<Unk_122d3a0_Self*>(a0)->Unk_Camp();
    const u32 last = camp->field_7c;
    const u32 next = camp->field_80;
    if (last == 7) {
        void* session = Unk_27d1048;
        if (Unk_10617a0(reinterpret_cast<u64>(session)) && Unk_10617c0_call(session)) {
            Unk_e51c00* status = static_cast<Unk_e51c00*>(Unk_27e0708);
            Unk_e51c00_setField1c9(status, 2);
            Unk_e51c10(status);
        }
        Unk_1165030(Unk_239a418_Ref2<Unk_239a418>(camp->field_3a0).m_ptr, 0);
    }
    if (next == 9) {
        bool found;
        {
            Unk_239a418_Ref<Unk_1158640_Owner> objects = camp->field_358;
            found =
                Unk_1158640_Find(objects.m_ptr,
                                 Unk_ea2670(Unk_TableOf(&Unk_122d960, &Unk_122d9b0_update,
                                                        &Unk_122d9c0_update, &Unk_122d9d0_update)))
                    .m_ptr != nullptr;
        }
        Unk_11864a0(Unk_239a418_Ref2<Unk_239a418>(camp->field_3e0).m_ptr, found ? 3 : 2);
        Unk_1157ef0_ForEach(Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                            Unk_ea2670(Unk_TableOf(&Unk_122d9e0_call, &Unk_122d9f0_update,
                                                   &Unk_122da00_update, &Unk_122da10_update)));
        Unk_1165030(Unk_239a418_Ref2<Unk_239a418>(camp->field_3a0).m_ptr, 1);
    }
}
