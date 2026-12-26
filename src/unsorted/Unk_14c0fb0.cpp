// Scope: common
//
// Loads the ten tables of the league card's shared file, step by step. Placeholder names: rename
// once the classes are known.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_611bd0.h"

class Unk_242f498 : public Unk_239a418 {
public:
    Unk_242f498();
    u8 _x[0x100 - sizeof(Unk_239a418)];
};
extern template Unk_242f498* Unk_New::Create<Unk_242f498>(Unk_239a418_Allocator*);
void Unk_1307de0(void* self, void* name, u32 index, bool arg3);
bool Unk_1308340(void*);

// "common/trainer_license_comon.dat"
extern const Unk_5cfad0_Literal Unk_2443258 __attribute__((visibility("hidden")));

template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}

struct Unk_14c0fb0_Self {
    u8 _0[0x30];
    Unk_239a418_Allocator* field_30;
    u8 _38[0x160 - 0x38];
    Unk_239a418_Ref<Unk_242f498> field_160;
    Unk_239a418_Ref<Unk_242f498> field_168;
    Unk_239a418_Ref<Unk_242f498> field_170;
    Unk_239a418_Ref<Unk_242f498> field_178;
    Unk_239a418_Ref<Unk_242f498> field_180;
    Unk_239a418_Ref<Unk_242f498> field_188;
    Unk_239a418_Ref<Unk_242f498> field_190;
    Unk_239a418_Ref<Unk_242f498> field_198;
    Unk_239a418_Ref<Unk_242f498> field_1a0;
    Unk_239a418_Ref<Unk_242f498> field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_14c0fb0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_14c0fb0_Self, field_1a8, 0x1a8);

struct Unk_14c0fb0_Step {
    u8 field_0;
    u8 field_1;
};

// 0x71014c0fb0
// NON_MATCHING: which two of the ten addresses go to the stack (register allocation only)
bool Unk_14c0fb0(Unk_14c0fb0_Self* self, void* a1) {
    Unk_14c0fb0_Step* step = static_cast<Unk_14c0fb0_Step*>(a1);
    switch (step->field_1) {
        case 0:
            self->field_160 =
                Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(self->field_30));
            self->field_168 =
                Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(self->field_30));
            self->field_170 =
                Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(self->field_30));
            self->field_178 =
                Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(self->field_30));
            self->field_180 =
                Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(self->field_30));
            self->field_188 =
                Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(self->field_30));
            self->field_190 =
                Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(self->field_30));
            self->field_198 =
                Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(self->field_30));
            self->field_1a0 =
                Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(self->field_30));
            self->field_1a8 =
                Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(self->field_30));
            step->field_1++;
        case 1:
            Unk_1307de0(self->field_160.m_ptr, Unk_AddressOf(Unk_2443258.Unk_5cfad0()), 0, true);
            Unk_1307de0(self->field_168.m_ptr, Unk_AddressOf(Unk_2443258.Unk_5cfad0()), 1, true);
            Unk_1307de0(self->field_170.m_ptr, Unk_AddressOf(Unk_2443258.Unk_5cfad0()), 2, true);
            Unk_1307de0(self->field_178.m_ptr, Unk_AddressOf(Unk_2443258.Unk_5cfad0()), 3, true);
            Unk_1307de0(self->field_180.m_ptr, Unk_AddressOf(Unk_2443258.Unk_5cfad0()), 4, true);
            Unk_1307de0(self->field_188.m_ptr, Unk_AddressOf(Unk_2443258.Unk_5cfad0()), 5, true);
            Unk_1307de0(self->field_190.m_ptr, Unk_AddressOf(Unk_2443258.Unk_5cfad0()), 6, true);
            Unk_1307de0(self->field_198.m_ptr, Unk_AddressOf(Unk_2443258.Unk_5cfad0()), 7, true);
            Unk_1307de0(self->field_1a0.m_ptr, Unk_AddressOf(Unk_2443258.Unk_5cfad0()), 8, true);
            Unk_1307de0(self->field_1a8.m_ptr, Unk_AddressOf(Unk_2443258.Unk_5cfad0()), 9, true);
            step->field_1++;
        case 2: {
            bool loaded0 = Unk_1308340(self->field_160.m_ptr);
            bool loaded1 = Unk_1308340(self->field_168.m_ptr);
            bool loaded2 = Unk_1308340(self->field_170.m_ptr);
            bool loaded3 = Unk_1308340(self->field_178.m_ptr);
            bool loaded4 = Unk_1308340(self->field_180.m_ptr);
            bool loaded5 = Unk_1308340(self->field_188.m_ptr);
            bool loaded6 = Unk_1308340(self->field_190.m_ptr);
            bool loaded7 = Unk_1308340(self->field_198.m_ptr);
            bool loaded8 = Unk_1308340(self->field_1a0.m_ptr);
            bool loaded9 = Unk_1308340(self->field_1a8.m_ptr);
            if (loaded0 && loaded1 && loaded2 && loaded3 && loaded4 && loaded5 && loaded6 &&
                loaded7 && loaded8 && loaded9) {
                step->field_1++;
                return true;
            }
            break;
        }
        case 3:
            return true;
    }
    return false;
}
