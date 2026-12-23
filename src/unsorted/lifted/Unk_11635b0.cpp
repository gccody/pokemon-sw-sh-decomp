// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241b640;
struct Unk_241b710_Self;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_11635b0_Self_98_60 {
    virtual void* vf0();
};
struct Unk_11635b0_Self_98;
struct Unk_11635b0_Self {
    u64 _0[0x13];
    Unk_11635b0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_11635b0_Self, field_98, 0x98);
struct Unk_11635b0_Self_98 {
    u64 _0[0xc];
    Unk_11635b0_Self_98_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11635b0_Self_98, field_60, 0x60);
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_1163690_Self_98_60 {
    virtual void* vf0();
};
struct Unk_1163690_Self_98;
struct Unk_1163690_Self {
    u64 _0[0x13];
    Unk_1163690_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1163690_Self, field_98, 0x98);
struct Unk_1163690_Self_98 {
    u64 _0[0xc];
    Unk_1163690_Self_98_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1163690_Self_98, field_60, 0x60);
u8* Unk_112ea00(Unk_241b710_Self*);
u8* Unk_112e830(Unk_241b710_Self*);

// 0x71011635b0
u8& Unk_11635b0(Unk_241b640* a0) {
    Unk_11635b0_Self* self = reinterpret_cast<Unk_11635b0_Self*>(a0);
    Unk_11635b0_Self_98* p0 = self->field_98;
    if (p0 != nullptr) {
        Unk_11635b0_Self_98_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* p2;
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_241b428::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
            return *Unk_112ea00(static_cast<Unk_241b710_Self*>(p2));
        }
        return *Unk_112ea00(nullptr);
    }
    return *Unk_112ea00(nullptr);
}

// 0x7101163690
u8& Unk_1163690(Unk_241b640* a0) {
    Unk_1163690_Self* self = reinterpret_cast<Unk_1163690_Self*>(a0);
    Unk_1163690_Self_98* p0 = self->field_98;
    if (p0 != nullptr) {
        Unk_1163690_Self_98_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* p2;
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_241b428::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
            return *Unk_112e830(static_cast<Unk_241b710_Self*>(p2));
        }
        return *Unk_112e830(nullptr);
    }
    return *Unk_112e830(nullptr);
}
