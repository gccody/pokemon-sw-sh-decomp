// Scope: common
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
class Unk_23f5ec8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
template <>
Unk_239a418_Ref<Unk_23f5ec8> Unk_Lock<Unk_23f5ec8>(Unk_239a418_Handle*);
void Unk_eb2ee0(void*, void*, void*, void*, void*);
void Unk_eb2600(void*, void*);
struct Unk_New {
    Unk_23f5ec8* Unk_14b0fb0(void*);
};
inline void Unk_eb2ee0_Pass(Unk_23f5ec8* self,
                            void* a1,
                            Unk_239a418_Ref<Unk_239a418_Handle> a2,
                            void* a3,
                            void* a4) {
    Unk_eb2ee0(self, a1, &a2, a3, a4);
}
inline void Unk_eb2600_Pass(void* self, Unk_239a418_Ref<Unk_23f5ec8> a1) {
    Unk_eb2600(self, &a1);
}
inline Unk_239a418_Ref<Unk_23f5ec8> Unk_LockRef(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<Unk_23f5ec8>();
    return Unk_Lock<Unk_23f5ec8>(handle.m_ptr);
}

// 0x71014b0e20
Unk_239a418_Ref<Unk_239a418_Handle> Unk_14b0e20(Unk_239a418* self, void* a1, void* a2, void* a3) {
    Unk_239a418_Ref<Unk_23f5ec8> view(Unk_New().Unk_14b0fb0(a1));
    Unk_239a418_Ref<Unk_239a418_Handle> handle(
        static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(view.m_ptr->vf2()));
    Unk_239a418_Ref<Unk_239a418_Handle> result(handle);
    Unk_eb2ee0_Pass(Unk_LockRef(handle).m_ptr, a1,
                    static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(self->vf2()), a2, a3);
    Unk_eb2600_Pass(self, view);
    return result;
}
