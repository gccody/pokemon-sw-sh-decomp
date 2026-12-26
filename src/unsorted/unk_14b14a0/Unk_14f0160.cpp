// Scope: common
//
// What a list does with what's asked of it: it goes to another row, scrolls or picks one up.
// Placeholder names: rename once the classes are known.
#include "unsorted/unk_14b14a0/Unk_24454f0.h"

struct Unk_14f3190_Bound;
struct Unk_14f31c0;
struct Unk_14f31e0;

void Unk_14ee480(void* self, u32 minor, u32 major);
void Unk_14f0380(void* self);
bool Unk_14f0500(void* self);
bool Unk_14f0640(Unk_24454f0_List* self);
bool Unk_14f07d0(void* self);
void Unk_14f0840(void* self);
bool Unk_14f0990(Unk_24454f0_List* self);
void Unk_14f0cb0(void* self);
void Unk_14f3190_call(Unk_14f3190_Bound* bound);
void Unk_14f31b0_update();
void Unk_14f31c0_set(const Unk_14f31c0* self, Unk_14f31c0* value);
void Unk_14f31e0_set(const Unk_14f31e0* self, Unk_14f31e0* value);
bool Unk_14f5930(const Unk_14f5fb0* self, const Unk_14f5fb0_Pair* way);
u32 Unk_14f59d0(const Unk_14f5fb0* self, const Unk_14f5fb0_Pair* way);
bool Unk_14f5b70(const Unk_14f5fb0* self, const Unk_14f5fb0_Pair* way);
u32 Unk_14f5f10(void* self, u32 minor, u32 major);
void Unk_1502120(const Unk_5cfaf0_Name& sound);

namespace {
// The step comes next.
template <class F>
inline void Unk_Next(Unk_24454f0_List* self, F step) {
    self->field_4c0.Unk_Take(self, step, &Unk_14f3190_call, &Unk_14f31b0_update, &Unk_14f31c0_set,
                             &Unk_14f31e0_set);
}
inline void Unk_Go(Unk_24454f0_List* self) {
    Unk_14ee480(self, Unk_14f59d0(self->field_750, &self->field_6fc), self->field_750->field_10);
    Unk_1502120(self->field_818);
}
}  // namespace

// 0x71014f0160
void Unk_14f0160(Unk_24454f0_List* self) {
    u32 row;
    self->field_4c0.Unk_Clear();
    switch (self->field_6f8) {
        case 4: {
            if (self->field_5c0.field_0) {
                Unk_14f5fb0* lines = self->field_750;
                row = Unk_14f5f10(lines, lines->field_14, lines->field_10);
                if (!self->MayGo(row, self->field_6fc))
                    return;
            }
            switch (self->field_644) {
                case 1:
                    if (Unk_14f5b70(self->field_750, &self->field_6fc)) {
                        Unk_14f0380(self);
                        Unk_Next(self, &Unk_14f0500);
                    } else if (Unk_14f5930(self->field_750, &self->field_6fc)) {
                        Unk_Go(self);
                    }
                    break;
                case 2:
                    if (Unk_14f0640(self))
                        Unk_Next(self, &Unk_14f07d0);
                    break;
            }
            break;
        }
        case 2:
            Unk_14f0840(self);
            Unk_Next(self, &Unk_14f0990);
            break;
        case 3:
            Unk_14f0cb0(self);
            break;
        case 1:
            Unk_Go(self);
            break;
    }
}
