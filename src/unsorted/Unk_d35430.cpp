// Scope: common
//
// The start of the camera that Unk_d34b00.cpp's constructor makes: its view is one of three, by the
// kind of console it's on, and its movers are made. Placeholder names: rename once the classes are
// known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_d35430.h"

// A mover's description (vtable 0x71023e0e60, type 0x71027da5c8): for the first of the movers.
class Unk_23e0e60 : public Unk_d39c60_Desc {
public:
    Unk_23e0e60() { field_8 = 1; }
    const Unk_239a418_Type* vf_type() override;
};

bool Unk_c906c0(void* self,
                u64 allocator,
                Unk_239a418_Ref<Unk_239a418> a2,
                Unk_239a418_Ref<Unk_239a418> a3,
                Unk_239a418_Ref<Unk_239a418> a4,
                u64 a5,
                u64 a6);
u32 Unk_d260c0_call();
float32x4_t Unk_ce8ca0(void* self);
void Unk_d37660(void* self, void* place, void* value);
void Unk_d35c00(void* self, void* desc);

// A new mover, that keeps whose it is.
template <class T>
inline void Unk_SetOwner(T* mover, Unk_239a418_Ref<Unk_239a418> owner) {
    mover->field_58 = owner.m_ptr->vf2();
}

template <class T, class Base>
inline void Unk_MakeMover(Unk_239a4c0_Ref<Base> Unk_d35430_Camera::* kept,
                          Unk_239a418_Allocator* allocator,
                          Unk_d35430_Camera* self) {
    T* mover = Unk_New().Create<T>(allocator);
    self->*kept = Unk_239a4c0_Ref<Base>(mover);
    Unk_SetOwner(mover, Unk_239a418_Ref<Unk_239a418>(self));
}

// 0x7100d35430
bool Unk_d35430(Unk_d35430_Camera* self,
                Unk_239a418_Allocator* allocator,
                const Unk_239a418_Ref<Unk_239a418>& a2,
                const Unk_239a418_Ref<Unk_239a418>& a3,
                const Unk_239a418_Ref<Unk_239a418>& a4,
                u64 a5,
                u64 a6) {
    if (!Unk_c906c0(self, reinterpret_cast<u64>(allocator), a2, a3, a4, a5, a6))
        return false;
    self->field_3e0 = Unk_d260c0_call();
    {
        Unk_ce9be0_Value view = self->Unk_ViewOf();
        self->field_3a0 = view;
        self->field_4d0 = view;
        self->field_570 = view;
        self->field_5b0 = view;
        self->field_5f0 = view;
        Unk_d37610_Self* follower = self->field_630;
        float32x4_t place = Unk_ce8ca0(self);
        Unk_d37660(follower, &place, &view);
    }
    Unk_MakeMover<Unk_23e9b60>(&Unk_d35430_Camera::field_4b8, allocator, self);
    Unk_MakeMover<Unk_23e9c18>(&Unk_d35430_Camera::field_4c0, allocator, self);
    Unk_MakeMover<Unk_23e9aa8>(&Unk_d35430_Camera::field_4c8, allocator, self);
    self->field_4b0 = self->field_4b8;
    {
        Unk_23e0e60 desc;
        desc.field_10 = self->field_4d0;
        desc.field_50.Set(self->field_4d0);
        desc.field_50.field_38 = -1;
        Unk_d35c00(self, &desc);
    }
    Unk_MakeMover<Unk_23e9848>(&Unk_d35430_Camera::field_560, allocator, self);
    self->field_560.m_ptr->field_64 = true;
    self->field_560.m_ptr->field_110.field_0 = true;
    self->field_560.m_ptr->Unk_Begin();
    Unk_MakeMover<Unk_23e9938>(&Unk_d35430_Camera::field_568, allocator, self);
    self->field_568.m_ptr->field_ec = true;
    return true;
}
