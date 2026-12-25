// Scope: common
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

struct Unk_1162c90;
u8 Unk_1162c90_getField90(const Unk_1162c90*);
void Unk_1163a00(void*, void*);

// One of what an object keeps in its list (src/unsorted/Unk_1161f40.cpp has
// its constructor).
class Unk_241b570 : public Unk_239a418 {
public:
    explicit Unk_241b570(u8 arg = 0);
};
extern template Unk_241b570* Unk_New::Create<Unk_241b570>(Unk_239a418_Allocator*);

struct Unk_1160370_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x70];
    Unk_241b570* field_80[32];
};
PKMN_OFFSET_ASSERT(Unk_1160370_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1160370_Self, field_80, 0x80);

// Puts an object into the list, as 0x7101161880 does.
inline void Unk_1160370_Add(Unk_1160370_Self* self, Unk_239a418_Ref<Unk_241b570> object) {
    Unk_1163a00(object.m_ptr, self);
    for (Unk_241b570*& entry : self->field_80) {
        if (entry == nullptr ||
            Unk_1162c90_getField90(reinterpret_cast<const Unk_1162c90*>(object.m_ptr)) >
                Unk_1162c90_getField90(reinterpret_cast<const Unk_1162c90*>(entry)))
            std::swap(object.m_ptr, entry);
        if (object.m_ptr == nullptr)
            break;
    }
}

// Makes an object of the list, and puts it there.
// 0x7101160370
Unk_239a418_Ref<Unk_241b570> Unk_1160370(Unk_1160370_Self* self) {
    Unk_239a418_Ref<Unk_241b570> object(Unk_New().Create<Unk_241b570>(self->field_8));
    Unk_1160370_Add(self, object);
    return std::move(object);
}
