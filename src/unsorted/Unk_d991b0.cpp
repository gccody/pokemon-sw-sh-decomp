// Scope: common
// Three steps on Unk_23f4e40 (src/unsorted/Unk_23f4e40.h) in one TU, as in the
// original, where their code is contiguous (0x7100d991b0-0x7100d9bb60): it
// calls Unk_23f4e40's type getter (0x71013a5bb0) out of line, which clang only
// leaves it to with several callers in the TU. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23ed440.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_8e1ef0.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_133d350/Unk_13a4f20.h"

// Its constructor is inlined here (0x71013a4980 is the copy that others call).
inline Unk_13a4f20::Unk_13a4f20() {}

struct Unk_24ba4e0_Data {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;  // the player's status
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1e8, 0x1e8);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

// What the messages come from: a reference of its own.
class Unk_d9b370_Messages : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_d9b370_Messages, field_60, 0x60);

struct Unk_1311c60;
void Unk_67d450(Unk_239a418* messages, u64* key, Unk_239a418* text);
void Unk_1311c60_call(Unk_1311c60* words, void* to, Unk_239a418& from);
void Unk_13149a0(void* words, u32 index, void* status);
// Makes a step from what's described (0x7100d99e70).
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d99e70(void* self, void* owner, void* what);
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_Open(void* owner, Unk_13a4f20* what) {
    const Unk_239a418_Ref2<Unk_239a418> manager = Unk_24ba5a8->field_60;
    return Unk_d99e70(manager.m_ptr, owner, what);
}

// Makes a step from its three values (0x7100d7edd0).
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d7edd0(u32, bool, bool);

// Unk_23ee6e0 (vtable 0x71023ee6f0), a step on Unk_23f4e40 with a
// string and a handle of its own (+0x88, +0xa0), made by Unk_8e1ef0
// (src/unsorted/spawns/Unk_d99090.cpp). vf_type is its key function, so its
// vtables, its destructors and their thunks are emitted here.
// claims Unk_23ee6e0
class Unk_23ee6e0 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    void Unk_d99360(bool flag);
    // Makes a step from a name.
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_d994f0(const Unk_5cfaf0_Name& name);

    // As its factory (0x7100d99cb0) sets them: 0, 1, 1, 1, 0 and 0.
    Unk_d0c0_String field_88;
    u32 field_90;
    bool field_94;
    bool field_95;
    bool field_96;
    bool field_97;
    u8 field_98;
    Unk_239a418_Ref<Unk_239a418_Handle> field_a0;
};
PKMN_SIZE_ASSERT(Unk_23ee6e0, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ee6e0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ee6e0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23ee6e0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ee6e0, field_a0, 0xa0);

// 0x7100d991b0
u32 Unk_23ee6e0::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}

// 0x7100d991c0
void Unk_23ee6e0::vf8(Unk_23f4e40_Context* /*context*/) {}

inline void Unk_23ee6e0_Make(u32 kind) {
    Unk_239a418_Ref2<Unk_8e1ef0_Manager> manager = Unk_24ba5a8->field_68;
    Unk_d7edd0(kind, false, false);
}

// 0x7100d991d0
u32 Unk_23ee6e0::vf9(Unk_23f4e40_Context* /*context*/) {
    switch (field_68) {
        case 0:
            if (field_96) {
                Unk_d99360(field_94);
                ++field_68;
                break;
            }
            field_68 = 1;
        case 1:
            field_a0 = Unk_d994f0(field_88.Unk_5cfaf0());
            ++field_68;
        case 2:
            if (field_a0.m_ptr == nullptr || field_a0.m_ptr->field_54 == 0)
                ++field_68;
            break;
        case 3:
            if (field_97) {
                Unk_23ee6e0_Make(field_95 ? 0 : 2);
                ++field_68;
                break;
            }
            field_68 = 4;
            return 1;
        case 4:
            return 1;
    }
    return 0;
}

// 0x7100d99360: makes an Unk_23ed440 step, and gives it 1 (`flag`) or 2,
// and field_98.
void Unk_23ee6e0::Unk_d99360(bool flag) {
    Unk_239a418_Ref2<Unk_8e1ef0_Manager> manager = Unk_24ba5a8->field_68;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_8e1ef0<Unk_23ed440>(manager.m_ptr);
    u32 kind = flag ? 1 : 2;
    u8 value = field_98;
    Unk_23ed440* step = Unk_23ed440_As<Unk_23ed440>(handle.m_ptr);
    step->field_88 = kind;
    step->field_90.Reset();
    step->field_98 = value;
}

// 0x7100d994f0 (Shield 0x7100d99520)
Unk_239a418_Ref<Unk_239a418_Handle> Unk_23ee6e0::Unk_d994f0(const Unk_5cfaf0_Name& name) {
    Unk_13a4f20 what;
    what.field_0.Unk_Copy(name);
    what.field_20 = Unk_24ba560->field_48;
    what.field_40c = false;
    if (field_90 != 0) {
        what.field_318[0].field_0 = field_90;
        what.field_318[0].field_4 = true;
    }
    return Unk_Open(what.field_20, &what);
}

// 0x7100d998b0
void Unk_23ee6e0::vf10(Unk_23f4e40_Context* /*context*/) {}

// 0x7100d999a0, its thunks 0x7100d99af0 (+0x48) and 0x7100d99b60 (+0x50).
// The implicit destructor comes with it: the D2 (0x7100d998c0), the D0
// (0x7100d99930) and their thunks 0x7100d99a10/0x7100d99a80 (+0x48) and
// 0x7100d99bd0/0x7100d99c40 (+0x50).
const Unk_239a418_Type* Unk_23ee6e0::vf_type() {
    return Unk_GetType();
}

// Unk_23ee7b0 (vtable 0x71023ee7c0), a step on Unk_23f4e40 that holds what
// it's made with (+0x88): made with it by Unk_d9a080, its slot 9 passes it
// on to Unk_144f2d0. vf9 is declared first, so it's the key function here:
// the vtables, the implicit destructor (D2 0x7100d9a4a0, D0 0x7100d9a530)
// and its thunks (0x7100d9a630/0x7100d9a6c0 at +0x48, 0x7100d9a830/
// 0x7100d9a8c0 at +0x50) are emitted with it. vf_type and its thunks are
// src/unsorted/types/Unk_d9a5c0.cpp's and vf7, vf8 and vf10 are
// src/unsorted/virtual/Unk_d9a400.cpp's.
// What the step is made with: three references and what's between them.
// Create<Unk_23ee7b0> (0x7100d9a950) zeroes a u32 at +0x10 and builds an
// object at +0x14 (0x710144f170); the copy here only needs the bytes.
struct Unk_23ee7b0_Params {
    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    u64 field_10;
    u8 field_18[0x1e];
    Unk_239a418_Ref<Unk_239a418> field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_SIZE_ASSERT(Unk_23ee7b0_Params, 0x50);
PKMN_OFFSET_ASSERT(Unk_23ee7b0_Params, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23ee7b0_Params, field_38, 0x38);

class Unk_23ee7b0 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    u32 vf9(Unk_23f4e40_Context* context) override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    Unk_23ee7b0_Params field_88;
};
PKMN_SIZE_ASSERT(Unk_23ee7b0, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23ee7b0, field_88, 0x88);

// 0x7100d9a2e0 (src/unsorted/spawns/Unk_d9a2e0.cpp): the original calls it.
extern template Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0<Unk_23ee7b0>(
    Unk_8e1ef0_Manager* self);

// 0x710144f2d0: makes what the step's slot 9 hands its arguments to, with
// the manager the global holds.
Unk_239a418_Ref<Unk_239a418_Handle> Unk_144f2d0(Unk_24ba5a8_Type* self,
                                                const Unk_23ee7b0_Params& params);

// 0x7100d9a080: makes an Unk_23ee7b0 step with the arguments, and hands
// back its handle.
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d9a080(const Unk_23ee7b0_Params& params) {
    Unk_239a418_Ref2<Unk_8e1ef0_Manager> manager = Unk_24ba5a8->field_68;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_8e1ef0<Unk_23ee7b0>(manager.m_ptr);
    Unk_239a418_Ref<Unk_23ee7b0> step = handle.m_ptr != nullptr
                                            ? Unk_Lock<Unk_23ee7b0>(handle.m_ptr)
                                            : Unk_239a418_Ref<Unk_23ee7b0>();
    step.m_ptr->field_88 = params;
    return handle;
}

// 0x7100d9a420
u32 Unk_23ee7b0::vf9(Unk_23f4e40_Context* /*context*/) {
    switch (field_68) {
        case 0:
            Unk_144f2d0(Unk_24ba5a8, field_88);
            ++field_68;
            break;
        case 1:
            return 1;
    }
    return 0;
}

// Unk_23ee880 (vtable 0x71023ee890), a step on Unk_23f4e40 with six
// references of its own (+0x88 to +0xb0), made by its factory 0x7100d9bb60
// (src/gflib3/families/Unk_1085320.cpp). Its destructor is its key function,
// so its vtables and thunks are emitted here: defined out of line, it isn't
// inlined into the D0 and the thunks, which call it as an alias. Slot 9
// (0x7100d9b0d0) is src/unsorted/Unk_d9b0d0.cpp's.
// claims Unk_23ee880
class Unk_23ee880 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    ~Unk_23ee880() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    // A handle (slot 9 tests its count).
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_239a418_Ref<Unk_d9b370_Messages> field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
};
PKMN_SIZE_ASSERT(Unk_23ee880, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23ee880, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ee880, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ee880, field_b0, 0xb0);

// 0x7100d9ad70
u32 Unk_23ee880::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}

// 0x7100d9b230 (slot 9 calls it): makes an Unk_23ed440 step, and gives it 2
// and false.
void Unk_d9b230() {
    Unk_239a418_Ref2<Unk_8e1ef0_Manager> manager = Unk_24ba5a8->field_68;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_8e1ef0<Unk_23ed440>(manager.m_ptr);
    Unk_23ed440* step = Unk_23ed440_As<Unk_23ed440>(handle.m_ptr);
    step->field_88 = 2;
    step->field_90.Reset();
    step->field_98 = false;
}

// 0x7100d9b370 (Shield 0x7100d9b3a0; slot 9 calls it): opens the menu "d994" with its two texts.
void Unk_d9b370(void* a0) {
    Unk_23ee880* self = static_cast<Unk_23ee880*>(a0);
    Unk_13a4f20 what;
    what.field_0.Unk_Set("d994");
    what.field_20 = Unk_24ba560->field_48;
    what.field_40c = false;
    const Unk_239a418_Ref<Unk_239a418> text = self->field_b0;
    const Unk_239a418_Ref<Unk_239a418> messages = self->field_90.m_ptr->field_60;
    {
        const Unk_239a418_Ref<Unk_239a418> question = self->field_a0;
        const Unk_239a418_Ref<Unk_239a418> status = Unk_24ba4e0->field_1e8;
        u64 key = 0xb6c030d1b576ea1f;
        Unk_67d450(messages.m_ptr, &key, text.m_ptr);
        Unk_13149a0(self->field_98.m_ptr, 0, status.m_ptr);
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(self->field_98.m_ptr), question.m_ptr,
                         *text.m_ptr);
        what.field_278[0] = question;
    }
    {
        const Unk_239a418_Ref<Unk_239a418> answer = self->field_a8;
        u64 key = 0x605a84ca1a0d5caa;
        Unk_67d450(messages.m_ptr, &key, answer.m_ptr);
        what.field_278[1] = answer;
    }
    self->field_88 = Unk_Open(what.field_20, &what);
}

// 0x7100d9b8e0
void Unk_23ee880::vf10(Unk_23f4e40_Context* /*context*/) {}

// 0x7100d9b8f0 (D2), its D0 0x7100d9b9c0 and their thunks
// 0x7100d9ba40/0x7100d9ba50 (+0x48) and 0x7100d9bb40/0x7100d9bb50 (+0x50).
Unk_23ee880::~Unk_23ee880() {}

// 0x7100d9b9d0, its thunks 0x7100d9ba60 (+0x48) and 0x7100d9bad0 (+0x50).
const Unk_239a418_Type* Unk_23ee880::vf_type() {
    return Unk_GetType();
}
