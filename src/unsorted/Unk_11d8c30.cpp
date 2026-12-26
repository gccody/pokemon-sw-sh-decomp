// Scope: common
// The camp's cooking: how something is put into the pot's scene, from a file. Placeholder names:
// rename once the class is known.
#include <types.h>

#include "contents/common/framework.h"
#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_239a418.h"

struct Unk_1148c40;
struct Unk_239bd80;
struct Unk_619060_0;
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
class Unk_241a1f8 : public Unk_239a418 {};
class Unk_23dc4a0;
template <typename T>
Unk_239a418_Ref<T> Unk_113e530();
void* Unk_989700(void* owner, void* allocator, void* name);
void Unk_618ec0(void* object, Unk_239bd80* target, const u64& mask);
void Unk_619060(Unk_619060_0* object, bool enable, const u64& mask);
void* Unk_11d8f30(void* self, void* object);
void Unk_598de0(u64 object, u64 allocator, u64 name, u8 flag);
bool Unk_c52e00(void* object);
Unk_23dc4a0* Unk_119e440(Unk_239a418* owner, Unk_239a418_Allocator* allocator, const u64& object);
u32 Unk_1148c40_getField60(const Unk_1148c40* self);
void Unk_c52c40(u64 object, u32 kind);

struct Unk_11d8c30_Self {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x58];
    Unk_239a418_Handle* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11d8c30_Self, field_68, 0x68);

// The object's owner, if it's of the kind.
inline Unk_27771c8* Unk_OwnerOf(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_Make(const Unk_239a418_Ref<Unk_27771c8>& owner,
                                             void* name) {
    return Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_239a418*>(
        Unk_989700(owner.m_ptr, reinterpret_cast<void**>(owner.m_ptr)[1], name)));
}

inline void Unk_Set(void* object, Unk_239bd80* target) {
    Unk_618ec0(object, target, 8);
    Unk_619060(reinterpret_cast<Unk_619060_0*>(object), true, 0);
}
inline Unk_23dc4a0* Unk_Show(Unk_11d8c30_Self* self, const u64& object) {
    return Unk_119e440(Unk_OwnerOf(self->field_68), self->field_8, object);
}

// 0x71011d8c30
void Unk_11d8c30(Unk_11d8c30_Self* self, void* name, Unk_239bd80** target, u64 file) {
    Unk_239a418_Ref<Unk_239a418> object = Unk_Make(Unk_LockIf<Unk_27771c8>(self->field_68), name);
    Unk_Set(object.m_ptr, *target);
    Unk_239a418_Ref<Unk_239a418> view(static_cast<Unk_239a418*>(Unk_11d8f30(self, &object)));
    Unk_598de0(reinterpret_cast<u64>(view.m_ptr), reinterpret_cast<u64>(self->field_8), file, 1);
    if (Unk_c52e00(view.m_ptr)) {
        Unk_23dc4a0* part = Unk_Show(self, reinterpret_cast<u64>(view.m_ptr));
        Unk_c52c40(reinterpret_cast<u64>(part),
                   Unk_1148c40_getField60(
                       reinterpret_cast<const Unk_1148c40*>(Unk_113e530<Unk_241a1f8>().m_ptr)));
    }
}
