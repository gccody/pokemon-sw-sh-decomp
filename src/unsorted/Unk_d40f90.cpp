// Scope: common
// Sets an object's body, and takes it off again, by one of the saved flags.
// Placeholder names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_2771620.h"

struct Unk_13facc0;
extern template void std::vector<Unk_13facc0*, Unk_2771620_Allocator<Unk_13facc0*>>::
    __push_back_slow_path<Unk_13facc0* const&>(Unk_13facc0* const&);

class Unk_5cbe20 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_2399268 : public Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    u8 _60[0x1e8 - 0x60];
    std::vector<Unk_13facc0*, Unk_2771620_Allocator<Unk_13facc0*>> field_1e8;
};
static_assert(__builtin_offsetof(Unk_2399268, field_1e8) == 0x1e8, "field_1e8");

struct Unk_d40f90_Part {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_d40f90_Part, field_80, 0x80);

struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
extern Unk_24ba5a8_Data* Unk_24ba5a8;

struct Unk_24ba4e0_Data {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1b8, 0x1b8);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_d40f90_Self {
    Unk_2399268* Unk_Body() const {
        if (field_2b8 == nullptr)
            return nullptr;
        Unk_239a418_Ref<Unk_239a418_Handle> handle = field_2b8->field_80;
        if (handle.m_ptr == nullptr)
            return nullptr;
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
        if (object == nullptr)
            return nullptr;
        return Unk_IsKind<Unk_2399268>(object->vf_type()) ? &static_cast<Unk_2399268&>(*object)
                                                          : nullptr;
    }

    u8 _0[0x2b8];
    Unk_d40f90_Part* field_2b8;
    u8 _2c0[0x681 - 0x2c0];
    u8 field_681;
    bool field_682;
    u8 _683[0x7c8 - 0x683];
    void* field_7c8;
};
PKMN_OFFSET_ASSERT(Unk_d40f90_Self, field_681, 0x681);
PKMN_OFFSET_ASSERT(Unk_d40f90_Self, field_7c8, 0x7c8);

bool Unk_135a1a0(Unk_239a418* self, u64 name);
void Unk_cef430(void* self);
void Unk_cf4f00(void* self);
void Unk_d412e0(void* self);
bool Unk_cf2010(void* self);
extern const u64 Unk_1f25008 = 0x7abdda2367dcab90;

// 0x7100d40f90
void Unk_d40f90(void* a0) {
    Unk_d40f90_Self* self = static_cast<Unk_d40f90_Self*>(a0);
    Unk_cef430(self);
    Unk_d412e0(self);
    if (Unk_cf2010(self)) {
        Unk_239a418_Ref<Unk_239a418> first = Unk_24ba5a8->field_90;
        Unk_239a418_Ref<Unk_239a418> flags = Unk_24ba4e0->field_1b8;
        first.Reset();
        const bool set = Unk_135a1a0(flags.m_ptr, 0x903b22367526a53c);
        const u8 was = self->field_681;
        const bool off = was != 0 && !set;
        if (set && was == 0) {
            if (!self->field_682) {
                Unk_2399268* body = self->Unk_Body();
                if (body != nullptr) {
                    self->field_681 = true;
                    body->field_1e8.push_back(reinterpret_cast<Unk_13facc0* const&>(Unk_1f25008));
                }
            }
        } else if (off || self->field_682) {
            Unk_2399268* body = self->Unk_Body();
            if (body != nullptr) {
                self->field_681 = false;
                body->field_1e8.clear();
            }
        }
    }
    if (self->field_7c8 != nullptr)
        Unk_cf4f00(self->field_7c8);
}
