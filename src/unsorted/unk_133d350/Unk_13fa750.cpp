// Scope: common
//
// Starts the script a key names: on the object that has it already, or on a new one. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_d0c0.h"

// The object (vtable 0x7102436f38, src/unsorted/Unk_13e2790.cpp), as this function uses it.
class alignas(16) Unk_2436f28 : public Unk_239a418 {
public:
    Unk_2436f28(void* arg1, void* arg2, u32 arg3);
    ~Unk_2436f28() override;

    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();
    virtual s32 vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();

    bool IsNamed() const { return field_2b8 != 0xcbf29ce484222645 && field_2b8 != 0; }
    void Set(void* owner, u64 key) {
        field_340 = 0xcbf29ce484222645;
        for (s32 i = 15; i >= 0; --i)
            field_2c0[i] = 0;
        field_460 = owner;
        field_2b8 = key;
    }

    // Runs another key's script, unless one is running.
    void Restart(void* owner, u64 key) {
        if (!field_280) {
            Set(owner, key);
        } else if (!IsNamed() || !field_458) {
            Set(owner, key);
            vf20();
        }
    }

    u8 _60[0x280 - 0x60];
    bool field_280;
    u8 _281[0x2b8 - 0x281];
    u64 field_2b8;
    u64 field_2c0[16];
    u64 field_340;
    u8 _348[0x370 - 0x348];
    Unk_239a418* field_370;
    u8 _378[0x458 - 0x378];
    bool field_458;
    void* field_460;
    u8 _468[0x540 - 0x468];
};
PKMN_SIZE_ASSERT(Unk_2436f28, 0x540);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_460, 0x460);

// The names of the scripts by key, and the objects.
struct Unk_13a2880_Self : Unk_239a418 {};
struct Unk_13fa750_Field {
    u8 _0[0x1c8];
    Unk_239a418_Ref<Unk_13a2880_Self> field_1c8;
    u8 _1d0[0x1e8 - 0x1d0];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_13fa750_Field, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_13fa750_Field, field_1e8, 0x1e8);
struct Unk_13fa750_Self {
    u8 _0[0x130];
    Unk_13fa750_Field* field_130;
};
PKMN_OFFSET_ASSERT(Unk_13fa750_Self, field_130, 0x130);

u64* Unk_13a2880(Unk_13a2880_Self* names, const u64& key);
Unk_239a418_Ref<Unk_2436f28> Unk_13fd9c0(void* objects, void* name);
Unk_239a418_Allocator* Unk_1400330(u64 field);
void Unk_13f7d90(void* object, void* name, u64 key);
void Unk_13fc2d0(void* self, void* object);

namespace {

inline Unk_5cfaf0_Name NameOf(const Unk_239a418_Ref<Unk_13a2880_Self>& names, const u64& key) {
    Unk_239a418_Ref<Unk_13a2880_Self> held = names;
    return *reinterpret_cast<const Unk_5cfaf0_Name*>(Unk_13a2880(held.m_ptr, key));
}

inline void Add(void* self, Unk_239a418_Ref<Unk_2436f28> object) {
    Unk_13fc2d0(self, &object);
}

inline Unk_239a418_Ref<Unk_239a418> ToBase(Unk_239a418_Ref<Unk_239a418_Handle>&& ref) {
    Unk_239a418_Ref<Unk_239a418> result;
    result.m_ptr = reinterpret_cast<Unk_239a418*>(ref.Release());
    return result;
}
}  // namespace

// 0x71013fa750
Unk_239a418_Ref<Unk_239a418> Unk_13fa750(void* a0, u64 key) {
    Unk_13fa750_Self* self = static_cast<Unk_13fa750_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> objects = self->field_130->field_1e8;
    Unk_5cfaf0_Name name = NameOf(self->field_130->field_1c8, key);
    Unk_239a418_Ref<Unk_2436f28> object = Unk_13fd9c0(objects.m_ptr, &name);
    if (object.m_ptr == nullptr) {
        Unk_239a418_Allocator* allocator = Unk_1400330(reinterpret_cast<u64>(self->field_130));
        object = Unk_239a418_Ref<Unk_2436f28>(
            Unk_New().Create<Unk_2436f28>(allocator, allocator, self, 0u));
        Unk_13f7d90(object.m_ptr, &name, key);
    } else if (object.m_ptr->field_370 != nullptr) {
        object.m_ptr->Restart(self, key);
    }
    Unk_239a418_Ref<Unk_239a418_Handle> handle = object.m_ptr->vf2();
    Add(self, static_cast<Unk_239a418_Ref<Unk_2436f28>&&>(object));
    return ToBase(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle));
}
