// Scope: common
// Shows or hides an object with the parts it carries: each part's own switch counts too, and what
// it has linked (+0x1d0) follows it. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"

struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399d08 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
// The type of Unk_239ca40, what Unk_619060_0 is checked for.
struct Unk_239ca40 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};
struct Unk_619060_0 : public Unk_239a418 {};

void Unk_619060(Unk_619060_0* target, bool enable, const u64& mask);
void Unk_6191c0(Unk_619060_0* target, bool enable, const u64& mask);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b381a0(void* object, Unk_239a418_Ref<Unk_239a418> ref);

// A part: Unk_23cf760 (src/unsorted/unk_b2b110/Unk_b45810.cpp), whose slot 22 gives the handle of
// the object to act on.
class Unk_b40070_Part : public Unk_239a418 {
public:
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
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf22();
};

struct Unk_b40070_Self {
    u8 _0[0xa0];
    void* field_a0;
    u8 _a8[0x70];
    Unk_619060_0* field_118;
    u8 _120[0x48];
    Unk_b40070_Part* field_168;
    Unk_b40070_Part* field_170;
    Unk_b40070_Part* field_178;
    Unk_b40070_Part* field_180;
    Unk_b40070_Part* field_188;
    Unk_b40070_Part* field_190;
    u8 _198[0x30];
    bool field_1c8;
    bool field_1c9;
    bool field_1ca;
    bool field_1cb;
    bool field_1cc;
    bool field_1cd;
    Unk_239a418_Ref<Unk_239a418_Handle> field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_b40070_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b40070_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_b40070_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_b40070_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_b40070_Self, field_1d0, 0x1d0);

// Whether a handle's object is still there.
static inline bool Unk_b40070_Alive(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load() != 0;
}

// A handle's object, if it's an Unk_239ca40.
static inline Unk_619060_0* Unk_b40070_Target(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    if (object == nullptr)
        return nullptr;
    return Unk_61a530<Unk_239ca40>(object) ? static_cast<Unk_619060_0*>(object) : nullptr;
}

template <void (*Set)(Unk_619060_0*, bool, const u64&), u64 Mask>
static inline void Unk_b40070_Set(Unk_619060_0* target, bool on) {
    Set(target, on, Mask);
}

template <void (*Set)(Unk_619060_0*, bool, const u64&), u64 Mask>
static inline void Unk_b40070_SetPart(Unk_b40070_Part* part, const bool& on) {
    if (part == nullptr)
        return;
    Unk_239a418_Ref<Unk_239a418_Handle> handle;
    handle.m_ptr = part->vf22().Release();
    if (Unk_b40070_Alive(handle))
        Unk_b40070_Set<Set, Mask>(Unk_b40070_Target(handle), on);
}

template <void (*Set)(Unk_619060_0*, bool, const u64&), u64 Mask>
static inline void Unk_b40070_SetAll(Unk_b40070_Self* self, bool on) {
    if (self->field_118 != nullptr)
        Unk_b40070_Set<Set, Mask>(self->field_118, on);
    if (!on) {
        Unk_b40070_SetPart<Set, Mask>(self->field_168, false);
        Unk_b40070_SetPart<Set, Mask>(self->field_170, false);
        Unk_b40070_SetPart<Set, Mask>(self->field_178, false);
        Unk_b40070_SetPart<Set, Mask>(self->field_180, false);
        Unk_b40070_SetPart<Set, Mask>(self->field_188, false);
        Unk_b40070_SetPart<Set, Mask>(self->field_190, false);
    } else {
        Unk_b40070_SetPart<Set, Mask>(self->field_168, self->field_1c8);
        Unk_b40070_SetPart<Set, Mask>(self->field_170, self->field_1c9);
        Unk_b40070_SetPart<Set, Mask>(self->field_178, self->field_1ca);
        Unk_b40070_SetPart<Set, Mask>(self->field_180, self->field_1cb);
        Unk_b40070_SetPart<Set, Mask>(self->field_188, self->field_1cc);
        Unk_b40070_SetPart<Set, Mask>(self->field_190, self->field_1cd);
    }
    if (Unk_b40070_Alive(self->field_1d0)) {
        Unk_239a418_Ref<Unk_239a418_Handle> linked =
            Unk_b381a0(self->field_a0,
                       Unk_239a418_Ref<Unk_239a418>(
                           reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(self->field_1d0)));
        if (Unk_b40070_Alive(linked))
            Unk_b40070_Set<Set, Mask>(Unk_b40070_Target(linked), on);
    }
}

// 0x7100b40070
void Unk_b40070(void* a0, bool a1) {
    Unk_b40070_SetAll<Unk_619060, 0>(static_cast<Unk_b40070_Self*>(a0), a1);
}

// 0x7100b406e0
void Unk_b406e0(void* a0, bool a1) {
    Unk_b40070_SetAll<Unk_6191c0, 2>(static_cast<Unk_b40070_Self*>(a0), a1);
}
