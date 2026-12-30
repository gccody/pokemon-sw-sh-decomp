// Scope: common
// What the constructor of gflib3's node with a list ends with. Placeholder names: rename once the
// classes are known.
#include "gflib3/Unk_239c310.h"

extern template Unk_2399590* Unk_New::Create<Unk_2399590>(Unk_239a418_Allocator*);
extern template Unk_239c3d0* Unk_60c650_New::Create<Unk_239c3d0>(Unk_239a418_Allocator*,
                                                                 void*&,
                                                                 Unk_60c650_Object*&,
                                                                 s32&,
                                                                 Unk_239c3d0::Refs&);

// A new node, held: its maker gets the arguments as they stand here, not as they came.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_MakeNode(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_60c650_New().Create<T>(allocator, args...));
}

// 0x710060bbe0: makes a plain node to run after this one, then the three that run a third of the
// list each.
void Unk_60bbe0(void* p) {
    Unk_239c310* self = static_cast<Unk_239c310*>(p);
    self->Unk_5d1ea0(
        Unk_239a418_Ref<Unk_2399590>(Unk_60c650_New().Create<Unk_2399590>(self->field_8)));
    for (s32 i = 0; i < 3; ++i) {
        self->field_2a0[i] = Unk_MakeNode<Unk_239c3d0>(
            self->field_8, static_cast<void*>(self->field_160),
            reinterpret_cast<Unk_60c650_Object*>(self), s32(i), self->field_2b8);
        self->Unk_LinkHere(self->field_2a0[i].m_ptr);
    }
}
