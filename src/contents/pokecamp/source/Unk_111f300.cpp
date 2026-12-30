// Scope: common
// What a camp's application does after its slot 22 (0x710111f300). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"

class Unk_241ff00 {
public:
    void vf22();
};

// The type 0x71027e9d10: its getter (0x7101113c90) is out of line.
struct Unk_27e9d10 {
    static const Unk_239a418_Type* Unk_GetType();
};
// vtable 0x710241bed8 (src/unsorted/types/Unk_1169980.cpp).
class Unk_241bec8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }
};

// The camp.
struct Unk_111ea30_Result {
    Unk_239a418_Ref2<Unk_239a418> Unk_360() const { return field_360; }
    Unk_239a418_Ref2<Unk_239a418> Unk_Music() const { return field_3a8; }
    Unk_239a418_Ref2<Unk_239a418> Unk_Link() const { return field_3d8; }

    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x358 - 0x80];
    Unk_239a418_Ref<Unk_239a418> field_358;
    Unk_239a418_Ref2<Unk_239a418> field_360;
    u8 _368[0x3a8 - 0x368];
    Unk_239a418_Ref2<Unk_239a418> field_3a8;
    u8 _3b0[0x3d8 - 0x3b0];
    Unk_239a418_Ref2<Unk_239a418> field_3d8;
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_3d8, 0x3d8);
Unk_111ea30_Result* Unk_111ea30(void* app);

struct Unk_111f300_Self {
    u8 _0[0x920];
    void* field_920;
};
PKMN_OFFSET_ASSERT(Unk_111f300_Self, field_920, 0x920);

struct Unk_113f310;
struct Unk_11802e0;
void Unk_111f650(void* app);
bool Unk_14e14e0(void* self);
void Unk_14dbf60(u64 self);
void Unk_14dbff0(u64 self);
void Unk_14dc050(u64 self);
void Unk_1173830(void* self);
void Unk_1169560(void* self, void* const& object);
bool Unk_11802e0_check(const Unk_11802e0* self);
void Unk_11bcdb0(void* self);
void Unk_113f310_call(Unk_113f310* self, u32 kind);

inline void Unk_111f300_Give(Unk_241bec8* self, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_1169560(self, reinterpret_cast<void* const&>(object.m_ptr));
}

// 0x710111f300 (Shield 0x710111f330)
void Unk_111f300(void* a0) {
    Unk_111f300_Self* app = static_cast<Unk_111f300_Self*>(a0);
    static_cast<Unk_241ff00*>(a0)->vf22();
    Unk_111ea30_Result* camp = Unk_111ea30(app);
    Unk_111f650(app);
    if (Unk_14e14e0(app->field_920)) {
        Unk_14dbf60(reinterpret_cast<u64>(app->field_920));
        Unk_14dbff0(reinterpret_cast<u64>(app->field_920));
        Unk_14dc050(reinterpret_cast<u64>(app->field_920));
    } else {
        Unk_14dbff0(reinterpret_cast<u64>(app->field_920));
    }
    Unk_1173830(camp->Unk_360().m_ptr);
    Unk_111f300_Give(Unk_113e530<Unk_241bec8>().m_ptr, camp->field_358);
    const u32 other = Unk_11802e0_check(reinterpret_cast<const Unk_11802e0*>(camp)) ? 4 : 0;
    const u32 kind = camp->field_7c == 3 ? camp->field_7c : other;
    Unk_11bcdb0(camp->Unk_Link().m_ptr);
    Unk_113f310_call(reinterpret_cast<Unk_113f310*>(camp->Unk_Music().m_ptr), kind);
}
