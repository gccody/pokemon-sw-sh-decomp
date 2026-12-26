// Scope: common
//
// Taking the Pokedex's registration app down step by step (a function of its frame's, vtable
// 0x7102449538). Placeholder names: rename once the classes are known.
#include "contents/common/app_start.h"

struct Unk_1505a10;
struct Unk_1505a20;
bool Unk_15030d0_get(u64);
void Unk_15032c0(void*);
bool Unk_1505a10_check(const Unk_1505a10*);
bool Unk_1505a20_check(const Unk_1505a20*);
void Unk_1505a30(void*);
bool Unk_1505cf0(void*);

// The registration app (vtable 0x7102449478).
class Unk_2449478 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x710153dd60

    u8 _60[0x48];
    Unk_239a418_Ref2<Unk_239a418> field_a8;
    u8 _b0[0x8];
    Unk_239a418_Ref<Unk_239a418> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_2449478, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2449478, field_b8, 0xb8);

struct Unk_153d7d0_Self : Unk_AppStart_App {
    u8 _550[0x788 - 0x550];
    u32 field_788;  // the step
};
PKMN_OFFSET_ASSERT(Unk_153d7d0_Self, field_788, 0x788);

// 0x710153d7d0
bool Unk_153d7d0(void* a0) {
    Unk_153d7d0_Self* self = static_cast<Unk_153d7d0_Self*>(a0);
    Unk_2449478* app = Unk_AppData<Unk_2449478>(self);
    UNK_CHECK(app != nullptr);
    switch (self->field_788) {
        case 0:
            app->field_b8.Reset();
            self->field_788++;
        case 1:
            if (app->field_a8.m_ptr) {
                if (!Unk_15030d0_get(reinterpret_cast<u64>(app->field_a8.m_ptr)) ||
                    (!Unk_1505a10_check(
                         reinterpret_cast<const Unk_1505a10*>(app->field_a8.m_ptr)) &&
                     !Unk_1505a20_check(
                         reinterpret_cast<const Unk_1505a20*>(app->field_a8.m_ptr)))) {
                    Unk_15032c0(app->field_a8.m_ptr);
                    return false;
                }
                Unk_1505a30(app->field_a8.m_ptr);
            }
            self->field_788++;
        case 2:
            if (app->field_a8.m_ptr) {
                if (!Unk_1505cf0(app->field_a8.m_ptr))
                    return false;
                Unk_239a418_Ref2<Unk_239a418>().Swap(app->field_a8);
            }
            self->field_788 = 0;
            return true;
    }
    return false;
}
