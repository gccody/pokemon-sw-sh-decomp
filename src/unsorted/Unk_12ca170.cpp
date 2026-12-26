// Scope: common
// A step of the app that shows a Pokemon's status, which waits for another view.
#include "contents/common/cast.h"
#include "contents/common/framework.h"
#include "unsorted/Unk_23f4e40.h"

// The view it opens, as far as it's used here.
class Unk_242d0a0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    u8 _58[0x740 - sizeof(Unk_239a418)];
    void* field_740;
};
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_740, 0x740);
extern template bool Unk_61a530<Unk_242d0a0>(Unk_239a498*);

// What the step is given: which Pokemon, and what the view answered.
struct Unk_12ca170_Result {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u8 _10[0x21];
    bool field_31;
};
PKMN_OFFSET_ASSERT(Unk_12ca170_Result, field_31, 0x31);

struct Unk_12ca170_Next {
    u32 field_0;
    u8 _4[0x18];
    u32 field_1c;
    u8 _20[0xa];
    bool field_2a;
    u8 _2b[0x31];
    u32 field_5c;
};
PKMN_OFFSET_ASSERT(Unk_12ca170_Next, field_5c, 0x5c);

struct Unk_12ca170_Self {
    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_12ca170_Next field_90;
    u8 _f0[0xa0];
    Unk_12ca170_Result* field_190;
};
PKMN_OFFSET_ASSERT(Unk_12ca170_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12ca170_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12ca170_Self, field_190, 0x190);

struct Unk_12ca170_Views {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
struct Unk_12ca170_App {
    u8 _0[0x268];
    void* field_268;
};
extern Unk_12ca170_App* Unk_24ba560;
extern Unk_12ca170_Views* Unk_24ba5a8;
extern u64 Unk_24ba638;

void Unk_7bc650(void*, void*);
bool Unk_c44310(u64, u32);
void Unk_eff2d0(void*, void*);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_a75e20(void*, void*, void*);

// 0x71012ca170
u32 Unk_12ca170(void* a0, void* app) {
    Unk_12ca170_Self* self = static_cast<Unk_12ca170_Self*>(a0);
    switch (self->field_68) {
        case 0: {
            void* allocator = Unk_24ba560->field_268;
            Unk_eff2d0(self->field_190, allocator);
            {
                Unk_239a418_Ref<Unk_239a418_Handle> made =
                    Unk_a75e20(Unk_239a418_Ref<Unk_239a418>(Unk_24ba5a8->field_60).m_ptr, allocator,
                               &allocator);
                self->field_88 = static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(made);
            }
            Unk_239a498* object = reinterpret_cast<Unk_239a498*>(self->field_88.m_ptr->field_60);
            Unk_242d0a0* view =
                Unk_61a530<Unk_242d0a0>(object)
                    ? reinterpret_cast<Unk_242d0a0*>(reinterpret_cast<u8*>(object) - 0x50)
                    : nullptr;
            view->field_740 = self->field_190;
            self->field_68 = 2;
            return 0;
        }
        case 1:
            if (!Unk_c44310(Unk_24ba638, 0))
                return 0;
            self->field_68 = 2;
            return 0;
        case 2: {
            if (self->field_88.m_ptr != nullptr &&
                self->field_88.m_ptr->field_54.load(std::memory_order_acquire) != 0)
                return 0;
            const u32 answer = self->field_190->field_c;
            if (answer == 1 || answer == 2) {
                self->field_90.field_0 = answer == 1 ? 8 : 9;
                self->field_90.field_5c = self->field_190->field_c == 1 ? 2 : 0;
                self->field_90.field_1c = self->field_190->field_4;
                self->field_90.field_2a = true;
                Unk_7bc650(app, &self->field_90);
                self->field_68 = 3;
                return 0;
            }
            self->field_190->field_31 = false;
            break;
        }
        case 3:
            if (self->field_190->field_c == 2)
                self->field_190->field_31 = true;
            self->field_68 = 0;
            self->field_190->field_c = 6;
            return 0;
    }
    return 1;
}
