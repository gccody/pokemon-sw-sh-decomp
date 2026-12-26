// Scope: common
// An object's model gone: it's hidden, a lambda is called for each part of the resource's model,
// and the picture is hidden too. Placeholder names: rename once the classes are known.
#include <unordered_map>

#include <types.h>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_b99000_Call.h"

struct Unk_b46a10;
void Unk_b46a10_call(const Unk_b46a10*, bool);
void Unk_619490(void*, u32);

// The type 0x7102777228: its getter is out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The type 0x71027d6950.
class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b48550(Unk_23cf990* self);
// The type 0x71027d6250.
class Unk_2399d08 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
// The type 0x71027d6260.
class Unk_239ca40 : public Unk_2399d08 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};

class Unk_bc6eb0 : public Unk_239a418 {};
using Unk_23d9690_Map =
    std::unordered_map<s32,
                       Unk_239a418_Ref<Unk_bc6eb0>,
                       std::hash<s32>,
                       std::equal_to<s32>,
                       Unk_2771620_Allocator<std::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>;
// What holds the resources.
class Unk_23d9690 : public Unk_239a418 {
public:
    u8 _60[0x40];
    Unk_23d9690_Map field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_a0, 0xa0);
extern template Unk_239a418_Ref<Unk_23d9690> Unk_Lock<Unk_23d9690>(Unk_239a418_Handle*);

// What's called for each part: its class is a lambda's (src/unsorted/clone/Unk_c013e0.cpp).
class __attribute__((visibility("hidden"))) Unk_23d7ee8 {
public:
    explicit Unk_23d7ee8(void* self) : field_8(self) {}
    virtual ~Unk_23d7ee8();
    virtual Unk_23d7ee8* vf2();
    virtual void vf3(Unk_23d7ee8* p);
    virtual void vf4();
    virtual void vf5();

    void* field_8;
};

struct Unk_c03020_Owner {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf9();  // the shown object
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();
    virtual bool vf13();

    u8 _8[0x58];
    s32 field_60;
    u8 _64[0x2c];
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
PKMN_OFFSET_ASSERT(Unk_c03020_Owner, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c03020_Owner, field_90, 0x90);

inline Unk_239a418_Ref<Unk_bc6eb0> Unk_c03020_Resource(Unk_c03020_Owner* owner) {
    return Unk_239a418_Ref<Unk_bc6eb0>(
        Unk_LockRef<Unk_23d9690>(owner->field_90).m_ptr->field_a0[owner->field_60].m_ptr);
}

// 0x7100c03020
__attribute__((visibility("hidden"))) void Unk_c03020(void* a0) {
    Unk_c03020_Owner* owner = *static_cast<Unk_c03020_Owner**>(a0);
    owner->vf11();
    Unk_b46a10_call(
        reinterpret_cast<const Unk_b46a10*>(Unk_LockRef<Unk_23cf990>(owner->vf9()).m_ptr), false);
    if (!owner->vf12()) {
        const Unk_239a418_Ref<Unk_bc6eb0> resource = Unk_c03020_Resource(owner);
        Unk_b99000_ForEach(Unk_TakeRef(resource.m_ptr->vf2()),
                           Unk_b99000_Holder<Unk_23d7ee8>(owner));
    }
    if (owner->vf13()) {
        const Unk_239a418_Ref<Unk_239a418_Handle> picture =
            Unk_b48550(Unk_LockRef<Unk_23cf990>(owner->vf9()).m_ptr);
        Unk_619490(Unk_LockRef<Unk_239ca40>(picture).m_ptr, 0);
    }
}
