// Scope: common
//
// The four resources of an owner that a kind's file, when there is one, is given to: each is
// made anew, and told of the file. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f5d00.h"

class Unk_27e0a38 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
extern template Unk_239a418_Ref<Unk_27e0a38> Unk_Lock<Unk_27e0a38>(Unk_239a418_Handle*);

// The four classes (src/field/content/Unk_e3b230.cpp and Unk_e3b970.cpp have two of them).
class Unk_23f1658 : public Unk_23f5d00 {
public:
    Unk_23f1658();
    ~Unk_23f1658() override;
    u8* vf5() override;
};
class Unk_23f1508 : public Unk_23f5d00 {
public:
    Unk_23f1508();
    ~Unk_23f1508() override;
    u8* vf5() override;
};
class Unk_23f1578 : public Unk_23f5d00 {
public:
    Unk_23f1578();
    ~Unk_23f1578() override;
    u8* vf5() override;
};
class Unk_23f15e8 : public Unk_23f5d00 {
public:
    Unk_23f15e8();
    ~Unk_23f15e8() override;
    u8* vf5() override;
};
PKMN_SIZE_ASSERT(Unk_23f1658, 0x180);
PKMN_SIZE_ASSERT(Unk_23f1508, 0x180);
PKMN_SIZE_ASSERT(Unk_23f1578, 0x180);
PKMN_SIZE_ASSERT(Unk_23f15e8, 0x180);
extern template Unk_23f1658* Unk_New::Create<Unk_23f1658>(Unk_239a418_Allocator*);
extern template Unk_23f1508* Unk_New::Create<Unk_23f1508>(Unk_239a418_Allocator*);
extern template Unk_23f1578* Unk_New::Create<Unk_23f1578>(Unk_239a418_Allocator*);
extern template Unk_23f15e8* Unk_New::Create<Unk_23f15e8>(Unk_239a418_Allocator*);

struct Unk_e3a970_Self {
    u8 _0[0x60];
    Unk_239a4c0_Ref<Unk_23f1658> field_60;
    Unk_239a4c0_Ref<Unk_23f1508> field_68;
    Unk_239a4c0_Ref<Unk_23f1578> field_70;
    Unk_239a4c0_Ref<Unk_23f15e8> field_78;
    u8 field_80[0x20];  // the files (Unk_101b8c0_Self, src/unsorted/Unk_101b8c0.cpp)
};
PKMN_OFFSET_ASSERT(Unk_e3a970_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e3a970_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e3a970_Self, field_80, 0x80);

struct Unk_24ba560_Data {
    u8 _0[0xc8];
    Unk_239a418_Allocator* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data, field_c8, 0xc8);
extern Unk_24ba560_Data* Unk_24ba560;

// A weak reference to a file.
struct Unk_e3a970_Weak {
    Unk_239a418_Ref<Unk_27e0a38> Lock() const {
        return field_0.m_ptr != nullptr ? Unk_Lock<Unk_27e0a38>(field_0.m_ptr)
                                        : Unk_239a418_Ref<Unk_27e0a38>();
    }

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
};
PKMN_SIZE_ASSERT(Unk_e3a970_Weak, 0x8);
Unk_e3a970_Weak Unk_101b8c0(void* self, u32 kind);

void Unk_ead610(Unk_23f5d00* self, const Unk_239a418_Ref<Unk_239a418>& handle);
inline void Unk_e3a970_Give(Unk_23f5d00* self, Unk_e3a970_Weak file) {
    Unk_ead610(self, reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(file));
}

// 0x7100e3a970
void Unk_e3a970(void* a0, u32 kind) {
    Unk_e3a970_Self* self = static_cast<Unk_e3a970_Self*>(a0);
    Unk_e3a970_Weak file = Unk_101b8c0(self->field_80, kind);
    if (file.Lock().m_ptr == nullptr)
        return;
    Unk_239a418_Allocator* heap = Unk_24ba560->field_c8;
    switch (kind) {
        case 0:
            self->field_60 = Unk_239a4c0_Ref<Unk_23f1658>(Unk_New().Create<Unk_23f1658>(heap));
            Unk_e3a970_Give(self->field_60.m_ptr, file);
            break;
        case 1:
            self->field_68 = Unk_239a4c0_Ref<Unk_23f1508>(Unk_New().Create<Unk_23f1508>(heap));
            Unk_e3a970_Give(self->field_68.m_ptr, file);
            break;
        case 2:
            self->field_70 = Unk_239a4c0_Ref<Unk_23f1578>(Unk_New().Create<Unk_23f1578>(heap));
            Unk_e3a970_Give(self->field_70.m_ptr, file);
            break;
        case 3:
            self->field_78 = Unk_239a4c0_Ref<Unk_23f15e8>(Unk_New().Create<Unk_23f15e8>(heap));
            Unk_e3a970_Give(self->field_78.m_ptr, file);
            break;
    }
}
