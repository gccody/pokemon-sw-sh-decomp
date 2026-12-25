// Scope: common
// Two objects of gflnet3's box and trade synchronisation, made with their
// constructors' arguments. Placeholder names: rename once the classes are known.
#include <new>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// The object's constructor, inline in this TU. 0x710102a330 makes an object's
// handle and holds it in `handle`, the owner being its interface at +0x50.
void Unk_102a330(Unk_239a418_Ref<Unk_239a418_Handle>* handle, Unk_239a498* owner);

inline Unk_239a418::Unk_239a418() {
    Unk_102a330(&m_handle, this);
}

class Unk_1032dd0_Base : public Unk_239a418 {
public:
    Unk_1032dd0_Base(u16 arg1, void* arg2, bool arg3, void* arg4)
        : field_60(0),
          field_62(arg1),
          field_68(arg2),
          field_70(arg3),
          field_78(nullptr),
          field_80(arg4) {}
    const Unk_239a418_Type* vf_type() override;
    virtual void* vf7();
    virtual void vf8();
    virtual void vf9(u32* value, u64 size);
    u16 field_60;
    u16 field_62;
    void* field_68;
    bool field_70;
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1032dd0_Base, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1032dd0_Base, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1032dd0_Base, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1032dd0_Base, field_80, 0x80);

class Unk_24098b8 : public Unk_1032dd0_Base {
public:
    Unk_24098b8(u16 arg1, void* arg2, bool arg3, void* arg4)
        : Unk_1032dd0_Base(arg1, arg2, arg3, arg4), field_88(0) {}
    ~Unk_24098b8() override;
    const Unk_239a418_Type* vf_type() override;
    u32 field_88;
};
PKMN_SIZE_ASSERT(Unk_24098b8, 0x90);

class Unk_240a718 : public Unk_1032dd0_Base {
public:
    Unk_240a718(u16 arg1, void* arg2, bool arg3, void* arg4)
        : Unk_1032dd0_Base(arg1, arg2, arg3, arg4), field_88(0) {}
    ~Unk_240a718() override;
    const Unk_239a418_Type* vf_type() override;
    u32 field_88;
};
PKMN_SIZE_ASSERT(Unk_240a718, 0x90);

struct Unk_1032c70_Local58_0;
struct Unk_10408d0_Local58_0;
struct Unk_New {
    Unk_1032c70_Local58_0* Unk_1032dd0(void* a0, void* a1, void* a2, void* a3, void* a4);
    Unk_10408d0_Local58_0* Unk_1040a30(void* a0, void* a1, void* a2, void* a3, void* a4);
};
namespace {
// What Unk_New::Create does (src/gflib3/Unk_New.h).
template <class T, class... Args>
inline T* Unk_1032dd0_Create(Unk_239a418_Allocator* allocator, Args&&... args) {
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(T), alignof(T));
    if (p == nullptr)
        allocator->vf23();
    T* object = ::new (p) T(std::forward<Args>(args)...);
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(T);
    object->field_20 = alignof(T);
    return object;
}
}  // namespace

// 0x7101032dd0
Unk_1032c70_Local58_0* Unk_New::Unk_1032dd0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    return reinterpret_cast<Unk_1032c70_Local58_0*>(Unk_1032dd0_Create<Unk_24098b8>(
        static_cast<Unk_239a418_Allocator*>(a0), *static_cast<u16*>(a1), *static_cast<void**>(a2),
        *static_cast<bool*>(a3), *static_cast<void**>(a4)));
}

// 0x7101040a30
Unk_10408d0_Local58_0* Unk_New::Unk_1040a30(void* a0, void* a1, void* a2, void* a3, void* a4) {
    return reinterpret_cast<Unk_10408d0_Local58_0*>(Unk_1032dd0_Create<Unk_240a718>(
        static_cast<Unk_239a418_Allocator*>(a0), *static_cast<u16*>(a1), *static_cast<void**>(a2),
        *static_cast<bool*>(a3), *static_cast<void**>(a4)));
}
