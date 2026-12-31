// Scope: common
// The camp's state (vtable 0x7102428780) that shows a message: the name of the player's card, or
// a pokemon and a number. Placeholder names: rename once the classes are known.
#include <math.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2427f68.h"

struct Unk_1314a80_Text;
// A text (its constructor is 0x710067b7e0).
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(const u16* text);
    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);
struct Unk_1179fc0;
struct Unk_106fd00;
struct Unk_106fd30;
struct Unk_126ec50;
struct Unk_126ec50_arg1;
struct Unk_126ec60;
struct Unk_126ec60_arg1;

// The menu.
class Unk_2428850 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

bool Unk_126e7a0(void* owner, u64 hash, u64 out);
bool Unk_126ec70(void* owner, u64 hash, u64 out);
bool Unk_12646c0(void* owner, u64 hash, u64 out);
void Unk_126f050(void* menu);
Unk_239a418_Ref<Unk_239a418> Unk_125b840(void* camp);
u8* Unk_1179fc0_getField78Ptr(Unk_1179fc0* self);
void* Unk_106fcf0(void* self);
u32 Unk_106fd00_getField1c(const Unk_106fd00* self);
u8 Unk_106fd30_getField24(const Unk_106fd30* self);
void Unk_1314a80(void* words, u32 index, Unk_239a418& name, u8, u8);
void Unk_1313580(void* words, u32 index, void* pokemon);
void Unk_1315b90(void* words, u32 index, u32 value, u32 digits, u32, u32);

[[gnu::visibility("hidden")]] bool Unk_126eb40(void* self);
[[gnu::visibility("hidden")]] void Unk_126ec40_update();
[[gnu::visibility("hidden")]] void Unk_126ec50_set(const Unk_126ec50*, Unk_126ec50_arg1*);
[[gnu::visibility("hidden")]] void Unk_126ec60_set(const Unk_126ec60*, Unk_126ec60_arg1*);

class Unk_2428780 : public Unk_23f43c8 {
public:
    u32 vf8() override;
};

// 0x710126e080
u32 Unk_2428780::vf8() {
    Unk_2427960* camp = Unk_DynamicCast<Unk_2427960>(Unk_HandleObject(field_68));
    u32 kind;
    if (Unk_126e7a0(camp->field_60, 0x1b33f696aa37ffd4, reinterpret_cast<u64>(&kind))) {
        Unk_2427f68* view = Unk_125a0f0_getField90(reinterpret_cast<const Unk_125a0f0*>(camp));
        Unk_239a418_Ref<Unk_239a418> messages =
            Unk_e7eb10(Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(field_60))->field_b8, 0);
        if (kind == 2)
            return true;
        switch (kind) {
            case 0: {
                Unk_126f050(Unk_StateView<Unk_2428850>(this, "menu"));
                u8* card = Unk_1179fc0_getField78Ptr(
                    reinterpret_cast<Unk_1179fc0*>(Unk_125b840(camp).m_ptr));
                Unk_239a418_Ref<Unk_239a418> name(Unk_New().Create<Unk_23a0e68>(
                    field_8, static_cast<const u16*>(Unk_106fcf0(card))));
                const u32 a = Unk_106fd00_getField1c(reinterpret_cast<const Unk_106fd00*>(card));
                const u8 b = Unk_106fd30_getField24(reinterpret_cast<const Unk_106fd30*>(card));
                view->Unk_1263070(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_2427f68_30>&>(messages));
                Unk_1314a80(view->Unk_1263300(), 0, *name.m_ptr, a, b);
                view->Unk_12630d0(0x53e810500f80c0b0);
                view->Unk_1263a40(Unk_2427f68_Callable(camp, Unk_126eb40, Unk_126ec40_update,
                                                       Unk_126ec50_set, Unk_126ec60_set));
                view->Unk_1263640();
                break;
            }
            case 1: {
                Unk_239a418_Ref<Unk_239a418> pokemon;
                u32 number;
                UNK_CHECK(Unk_126ec70(camp->field_60, 0x38ce370d10a67050,
                                      reinterpret_cast<u64>(&pokemon)) &&
                          Unk_12646c0(camp->field_60, 0x4e3c4994ec817e7a,
                                      reinterpret_cast<u64>(&number)) &&
                          number != 0);
                const u32 digits = static_cast<u32>(log10(number) + 0.5) + 1;
                view->Unk_1263070(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_2427f68_30>&>(messages));
                Unk_1313580(view->Unk_1263300(), 0, pokemon.m_ptr);
                Unk_1315b90(view->Unk_1263300(), 1, number, digits, 0, 1);
                view->Unk_12630d0(0xb5e9fe5fd628fc8a);
                view->Unk_1263a40(Unk_2427f68_Callable(camp, Unk_126eb40, Unk_126ec40_update,
                                                       Unk_126ec50_set, Unk_126ec60_set));
                view->Unk_1263640();
                break;
            }
        }
    }
    return false;
}
