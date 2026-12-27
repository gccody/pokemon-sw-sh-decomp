// Scope: common
// Unk_241c218's update (src/contents/pokecamp/source/Unk_1172690.h): lets go
// of the weak references whose objects are done, and looks for the next one.
// Placeholder names: rename once the classes are known.
#include "contents/pokecamp/source/Unk_1172690.h"

bool Unk_1174640(Unk_241c3c0* self);
bool Unk_11742a0(void*);
// A vector of four floats.
struct Unk_11717a0_Vec {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_11717a0_Vec, 0x10);

void Unk_1171b70(void* self, void* place, void* rotation);
Unk_241c3c0* Unk_1173a70(Unk_239a418* list,
                         const Unk_11717a0_Vec& place,
                         const Unk_11717a0_Vec& rotation,
                         f32 distance,
                         f32 angle);

namespace {

// Lets go of an object that is busy or gone.
inline void Unk_11717a0_Release(Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    Unk_239a418_Ref<Unk_241c3c0> target = Unk_11719d0(handle);
    if (target.m_ptr != nullptr && (Unk_1174640(target.m_ptr) || Unk_11742a0(target.m_ptr)))
        handle.Reset();
}

// Runs the callable that says where the player is: it takes its arguments by
// reference.
inline void Unk_11717a0_Call(Unk_241c218_Callable& callable,
                             Unk_11717a0_Vec* place,
                             Unk_11717a0_Vec* rotation) {
    reinterpret_cast<void (*)(void*, Unk_11717a0_Vec**, Unk_11717a0_Vec**)>(
        callable.header.field_0)(callable.storage, &place, &rotation);
}

}  // namespace

// 0x71011717a0
void Unk_11717a0(Unk_241c218_Self* self) {
    Unk_11717a0_Release(self->field_90);
    Unk_11717a0_Release(self->field_98);
    {
        Unk_239a418_Ref<Unk_241c3c0> target = Unk_11719d0(self->field_88);
        if (target.m_ptr != nullptr && Unk_11742a0(target.m_ptr))
            self->field_88.Reset();
    }
    Unk_11717a0_Vec place;
    Unk_11717a0_Vec rotation;
    if (self->field_110.header.field_0 != 0) {
        Unk_11717a0_Call(self->field_110, &place, &rotation);
    } else {
        Unk_1171b70(self, &place, &rotation);
    }
    Unk_241c3c0* next =
        Unk_1173a70(self->field_80.m_ptr, place, rotation, self->field_a0, self->field_a4);
    self->field_90.Reset();
    if (next != nullptr)
        self->field_90 = next->vf2();
    Unk_11717a0_Release(self->field_98);
}
