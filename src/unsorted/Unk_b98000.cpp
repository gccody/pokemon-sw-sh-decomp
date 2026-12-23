// Scope: common
#include <types.h>
#include "contents/common/cast.h"
#include "gflib3/Unk_Lock.h"
class Unk_b33500_Self : public Unk_239a418 {};
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33c60(const Unk_b33500_Self* self,
                                               Unk_239a418_Ref<Unk_239a418> ref);
struct Unk_2399bf0 {
    // 0x7100607750
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_23d2390 : Unk_23cf990 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23cf990::Unk_GetType());
        return &type;
    }
};
extern template bool Unk_61a530<Unk_23d2390>(Unk_239a498*);
struct Unk_b98000_Self {
    const Unk_b33500_Self* field_0;
};
struct Unk_b46a10;
void Unk_b46a10_call(const Unk_b46a10*, bool);
void Unk_b95190(void*, void*);
template <class T>
Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(handle.m_ptr);
}
// 0x7100b98000
void Unk_b98000(void* a0, void* a1, u32 a2) {
    Unk_239a418_Ref<Unk_23cf990> l0 =
        Unk_LockRef<Unk_23cf990>(Unk_b33c60(static_cast<Unk_b98000_Self*>(a0)->field_0,
                                            *static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)));
    if (l0.m_ptr != nullptr)
        Unk_b46a10_call(reinterpret_cast<const Unk_b46a10*>(l0.m_ptr), (a2 & 1) != 0);
}
