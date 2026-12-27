// Scope: common
// What the option bar offers for a rental team. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// A text of at most a number of characters.
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 length);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

class Unk_1436900_Choices {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(u32 kind);  // whether it has that one
};
// The state's data.
class Unk_243ab18 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_1436900_Choices* field_60;
};
PKMN_OFFSET_ASSERT(Unk_243ab18, field_60, 0x60);

struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};

struct Unk_1436900_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x58];
    Unk_239a418_Handle* field_68;
    u8 _70[0x10];
    Unk_23f6118* field_80;  // the option bar
};
PKMN_OFFSET_ASSERT(Unk_1436900_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1436900_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1436900_Self, field_80, 0x80);

void Unk_eb75e0(u64 bar);
void Unk_67d450(Unk_239a418* scene, u64* key, Unk_239a418* message);
Unk_239a418_Ref<Unk_239a418> Unk_1435c00(void* self);

// Sets one of the bar's entries.
static inline void Unk_1436900_Set(Unk_23f6118* bar,
                                   u32 index,
                                   u32 kind,
                                   Unk_239a418_Ref<Unk_239a418> m) {
    bar->Unk_eb7570(index, kind, m);
}
// Offers one of the choices, when there is that one.
static inline void Unk_1436900_Add(Unk_1436900_Self* self,
                                   Unk_1436900_Choices* choices,
                                   const Unk_239a418_Ref<Unk_23a0e68>& message,
                                   u32& index,
                                   u64 key,
                                   u32 kind) {
    if (!choices->vf7(kind))
        return;
    Unk_67d450(Unk_1435c00(self).m_ptr, &key, message.m_ptr);
    Unk_1436900_Set(self->field_80, index++, kind, Unk_239a418_Ref<Unk_239a418>(message.m_ptr));
}

// 0x7101436900
void Unk_1436900(void* a0) {
    Unk_1436900_Self* self = static_cast<Unk_1436900_Self*>(a0);
    Unk_239a418_Ref<Unk_23a0e68> message(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x40u));
    Unk_eb75e0(reinterpret_cast<u64>(self->field_80));
    Unk_1436900_Choices* choices =
        Unk_DynamicCast<Unk_243ab18>(reinterpret_cast<Unk_239a498*>(self->field_68->field_60))
            ->field_60;
    u32 index = 0;
    Unk_1436900_Add(self, choices, message, index, 0x63c11c62eaa0e38c, 0);
    Unk_1436900_Add(self, choices, message, index, 0x63c11f62eaa0e8a5, 2);
    Unk_1436900_Add(self, choices, message, index, 0x63c11d62eaa0e53f, 1);
}
