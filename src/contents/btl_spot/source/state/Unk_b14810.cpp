// Scope: common
// What the battle spot's state that makes a player's own competition does when it starts: its
// name, its values cleared, and its first step. Placeholder names: rename once the classes are
// known.
#include <types.h>
#include <memory>
#include "contents/btl_spot/source/state/Unk_acd660.h"
#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "contents/btl_spot/source/state/Unk_b21dc0.h"
#include "contents/btl_spot/source/state/Unk_b2a070.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"
const Unk_239a418_Type* Unk_afa5a0();

struct Unk_abc650 {
    u8 _0[0x60];
    s32 field_60;
};
Unk_abc650* Unk_ac4880(void* ref);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_abcc70(const Unk_abc650*);

// What 0x7100abbbd0 gives, if there is one, and 0x7100abbbc0 takes.
struct Unk_abbbd0_Bytes {
    u16 field_0[4];
};
struct Unk_abbbd0_Value {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u32 field_8;
    Unk_b2a070_Optional<Unk_abbbd0_Bytes> field_c;
    Unk_b2a070_Optional<Unk_abbbd0_Bytes> field_16;
    Unk_b2a070_Optional<Unk_abbbd0_Bytes> field_20;
    u32 field_2c;
    u32 field_30;
    u16 field_34;
};
Unk_23ce230_Optional<Unk_abbbd0_Value> Unk_abbbd0(void* object);
void Unk_abbbc0(void* object, void* value);

class Unk_b14810_Object : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};

// The state (its destructor is in Unk_b15ef0.cpp).
class Unk_23cdf58 : public Unk_23c93a0 {
public:
    ~Unk_23cdf58() override;
    void vf7() override;

    u32 field_88;
    bool field_8c;
    u32 field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_23ce230_Optional<Unk_b077d0_Result> field_a0;
    Unk_23ce230_Optional<Unk_23ce160_70> field_8f8;
    std::unique_ptr<u8, Unk_23ce230_Deleter> field_970;
    Unk_23ce230_998 field_990;
};
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_990, 0x990);

static inline Unk_abc650* Unk_b14810_Owner(Unk_23f43c8* state) {
    Unk_239a418_Ref<Unk_239a418_Handle> ref = Unk_b2a070_App(state)->Unk_afb6e0();
    return Unk_ac4880(&ref);
}

// The first step: what the app's object kept says how the player got here.
static inline u32 Unk_b14810_First(Unk_23f43c8* self) {
    Unk_abc650* owner = Unk_b14810_Owner(self);
    if (owner == nullptr)
        return 0x14;
    Unk_b14810_Object* object = Unk_b2a070_As<Unk_b14810_Object>(Unk_abcc70(owner).Get());
    if (object == nullptr)
        return 0x14;
    s32 result = owner->field_60;
    owner->field_60 = 0;
    if (result == 0) {
        Unk_23ce230_Optional<Unk_abbbd0_Value> none;
        Unk_abbbc0(object, &none);
        return 0;
    }
    if (result == 7)
        return Unk_abbbd0(object).m_engaged ? 1 : 0x16;
    return 0x14;
}

// 0x7100b14810
void Unk_23cdf58::vf7() {
    field_70 = Unk_d0c0_String("StateBtlSpotCreateUserComp");
    field_98 = Unk_b2a070_App(this)->Unk_afb760();
    field_8c = false;
    field_a0.Reset();
    field_8f8.Reset();
    field_970.reset();
    field_990.field_0 = 0;
    field_990.field_4 = 0;
    field_990.field_8 = 0;
    field_990.field_c = 0;
    field_88 = Unk_b14810_First(this);
}
