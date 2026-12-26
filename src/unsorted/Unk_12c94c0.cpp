// Scope: common
// The step of the app that shows the list of the party's Pokemon: it opens the
// list, waits for the answer and starts what was asked for.
#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"

// The app of the list, as far as it's used here.
class Unk_242c630 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    u8 _58[0x720 - sizeof(Unk_239a418)];
    void* field_720;
};
PKMN_OFFSET_ASSERT(Unk_242c630, field_720, 0x720);
extern template bool Unk_61a530<Unk_242c630>(Unk_239a498*);

struct Unk_7847d0;
// What the list is opened with and what's chosen in it (src/unsorted/pokelist).
struct Unk_12c94c0_Args {
    u32 field_0;
    const Unk_7847d0* field_8;
    u32 field_10;
    u32 field_14;
};
struct Unk_12c94c0_Bag {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    s32 field_c;
    s32 field_10;
    bool field_14;
    bool field_15;
    u64 field_18;
    Unk_239a418_Ref<Unk_239a418_Handle> field_20;
    u64 field_28;
    bool field_30;
    bool field_31;
};
PKMN_OFFSET_ASSERT(Unk_12c94c0_Bag, field_20, 0x20);
struct Unk_12c94c0_Status {
    u32 field_0;
    u8 _4[0x18];
    u32 field_1c;
    u8 _20[0xa];
    bool field_2a;
    u8 _2b[0x31];
    u32 field_5c;
};
PKMN_OFFSET_ASSERT(Unk_12c94c0_Status, field_5c, 0x5c);

struct Unk_12c94c0_Self {
    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_12c94c0_Args field_88;
    u8 _a0[0x100];
    Unk_239a418_Ref<Unk_239a418_Handle> field_1a0;
    Unk_12c94c0_Bag field_1a8;
    u8 _1e0[0x20];
    Unk_12c94c0_Status field_200;
};
PKMN_OFFSET_ASSERT(Unk_12c94c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12c94c0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_12c94c0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_12c94c0_Self, field_200, 0x200);

struct Unk_12c94c0_Views {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
    u8 _68[0x28];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_12c94c0_Views, field_90, 0x90);
struct Unk_12c94c0_App {
    u8 _0[0x268];
    void* field_268;
};
extern Unk_12c94c0_App* Unk_24ba560;
extern Unk_12c94c0_Views* Unk_24ba5a8;

void Unk_7bc650(void*, void*);
void Unk_a74310(void*, u32);
void Unk_12c9b90(void*, u64);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_153abc0(void*, void*, void*);

// 0x71012c94c0
u32 Unk_12c94c0(void* a0, void* app) {
    Unk_12c94c0_Self* self = static_cast<Unk_12c94c0_Self*>(a0);
    switch (self->field_68) {
        case 0: {
            void* allocator = Unk_24ba560->field_268;
            {
                Unk_239a418_Ref<Unk_239a418_Handle> made =
                    Unk_153abc0(Unk_239a418_Ref<Unk_239a418>(Unk_24ba5a8->field_60).m_ptr,
                                allocator, &allocator);
                self->field_1a0 = static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(made);
            }
            Unk_239a498* object = reinterpret_cast<Unk_239a498*>(self->field_1a0.m_ptr->field_60);
            Unk_242c630* view =
                Unk_61a530<Unk_242c630>(object)
                    ? reinterpret_cast<Unk_242c630*>(reinterpret_cast<u8*>(object) - 0x50)
                    : nullptr;
            view->field_720 = &self->field_88;
            self->field_68 = 1;
            return 0;
        }
        case 1:
            if (self->field_1a0.m_ptr != nullptr &&
                self->field_1a0.m_ptr->field_54.load(std::memory_order_acquire) != 0)
                return 0;
            switch (self->field_88.field_14) {
                case 5: {
                    self->field_1a8.field_0 = self->field_88.field_0 != 0;
                    self->field_1a8.field_4 = self->field_88.field_10;
                    self->field_1a8.field_c = 6;
                    self->field_1a8.field_10 = -1;
                    self->field_1a8.field_15 = true;
                    {
                        Unk_239a418_Ref2<Unk_239a418> object(Unk_24ba5a8->field_90.m_ptr);
                        self->field_1a8.field_20 =
                            Unk_239a418_Ref<Unk_239a418_Handle>(object.m_ptr->m_handle);
                    }
                    self->field_1a8.field_31 = false;
                    Unk_12c9b90(app, reinterpret_cast<u64>(&self->field_1a8));
                    break;
                }
                case 3:
                case 4:
                    self->field_200.field_0 = self->field_88.field_14 == 3 ? 4 : 3;
                    self->field_200.field_5c = self->field_88.field_14 != 3;
                    self->field_200.field_1c = self->field_88.field_10;
                    self->field_200.field_2a = true;
                    Unk_7bc650(app, &self->field_200);
                    break;
                case 6:
                    Unk_a74310(app, 0);
                    break;
            }
            if (self->field_88.field_14 == 2)
                return 1;
            self->field_68 = 2;
            return 0;
        case 2:
            self->field_68 = 0;
            switch (self->field_88.field_14) {
                case 5:
                    self->field_88.field_10 = self->field_1a8.field_4;
                    break;
                case 3:
                    if (self->field_88.field_10 > Unk_7847d0_getField88(self->field_88.field_8) - 1)
                        self->field_88.field_10 = 0;
                    break;
                case 6:
                    self->field_88.field_10 = 0;
                    break;
            }
            self->field_88.field_14 = 0;
            return 0;
    }
    return 1;
}
