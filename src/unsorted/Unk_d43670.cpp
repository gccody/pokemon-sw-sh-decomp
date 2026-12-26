// Scope: common
// What an object does once its motion, or its model's, is one of two.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

class Unk_59b250_Model : public Unk_239a418 {};

class Unk_2399bf0 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
inline const Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}

struct Unk_5b9220_Motion {
    void* field_0;
};
Unk_5b9220_Motion Unk_59b250(Unk_59b250_Model* model);
const Unk_5cfaf0_Name& Unk_5b9220(const Unk_5b9220_Motion& motion);
const Unk_5cfaf0_Name& Unk_5b92f0(const Unk_5b9220_Motion& motion);

extern Unk_5cfaf0_Name Unk_27dc3b0;
extern Unk_5cfaf0_Name Unk_27dc7f0;
extern Unk_5cfaf0_Name Unk_27dc830;

struct Unk_d43670_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(const Unk_5cfaf0_Name& name, bool value);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();

    Unk_59b250_Model* Unk_Model() const {
        if (field_408 == field_410)
            return nullptr;
        Unk_239a418_Handle* handle = *field_408;
        if (handle == nullptr)
            return nullptr;
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
        if (object == nullptr)
            return nullptr;
        for (const Unk_239a418_Type *type = object->vf_type(), *kind = Unk_b4a5e0();
             type != nullptr; type = type->field_0)
            if (type == kind)
                return &static_cast<Unk_59b250_Model&>(*object);
        return nullptr;
    }

    u8 _8[0x400];
    Unk_239a418_Handle** field_408;
    Unk_239a418_Handle** field_410;
    u8 _418[0x5a8 - 0x418];
    s32 field_5a8;
    u8 _5ac[0x7b8 - 0x5ac];
    Unk_5b9220_Motion field_7b8;
    bool field_7c0;
    bool field_7c1;
    bool field_7c2;
};
PKMN_OFFSET_ASSERT(Unk_d43670_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_d43670_Self, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_d43670_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_d43670_Self, field_7c2, 0x7c2);

bool Unk_cf2010(void* self);
bool Unk_d46dc0(void* self);

inline bool Unk_d43670_IsNamed(const Unk_5b9220_Motion& motion) {
    switch (Unk_5b9220(motion).field_0) {
        case 0x20bc64734786891b:
        case 0x289c55baf0a88895:
        case 0xa121ea1a72a30d4c:
        case 0xfa081f54b3ae6202:
        case 0x0ade7f9ba76923fc:
        case 0x72c7a349fd3ebde9:
        case 0x4e8da957d620e016:
            return true;
        default:
            return false;
    }
}

inline bool Unk_d43670_IsEither(const Unk_5b9220_Motion& motion) {
    const Unk_5cfaf0_Name& name = Unk_5b92f0(motion);
    if (name.field_0 == Unk_27dc7f0.field_0)
        return true;
    if (name.field_0 == Unk_27dc830.field_0)
        return true;
    return false;
}

// 0x7100d43670
void Unk_d43670(void* a0) {
    Unk_d43670_Self* self = static_cast<Unk_d43670_Self*>(a0);
    if (!self->field_7c1)
        self->vf53(Unk_27dc3b0, false);
    if (!self->field_7c0 || (!Unk_d43670_IsNamed(self->field_7b8) &&
                             !(Unk_d46dc0(self) && !Unk_d43670_IsEither(self->field_7b8)))) {
        if (!self->field_7c2) {
            Unk_59b250_Model* model = self->Unk_Model();
            const Unk_5cfaf0_Name* name = nullptr;
            if ((model != nullptr && Unk_d43670_IsEither(Unk_59b250(model))) ||
                (name = &Unk_5b92f0(self->field_7b8))->field_0 == Unk_27dc7f0.field_0 ||
                name->field_0 == Unk_27dc830.field_0) {
                self->vf57();
                self->vf58();
            }
        }
    }
    if (self->field_7c1)
        self->vf53(Unk_27dc3b0, self->field_5a8 == 2 && !Unk_cf2010(self));
}
