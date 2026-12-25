// Scope: common
#include <types.h>
struct Unk_151c2f0;
struct Unk_151c330;
struct Unk_23f4660;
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
struct Unk_1530150_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1530150_Self_68;
struct Unk_1530150_Self {
    u64 _0[0xd];
    Unk_1530150_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1530150_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1530150_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1530150_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1530150_Self, field_88, 0x88);
struct Unk_1530150_Self_68 {
    u64 _0[0xc];
    Unk_1530150_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1530150_Self_68, field_60, 0x60);
struct Unk_2447af8 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_152a7a0_call(void*);
bool Unk_15288b0_call(void*);
bool Unk_eb6530(void*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
u32 Unk_151c330_getField78(const Unk_151c330*);
void Unk_151c2f0_setField6c(Unk_151c2f0*, u32);

// 0x7101530150
bool Unk_1530150(void* a0) {
    Unk_1530150_Self* self = static_cast<Unk_1530150_Self*>(a0);
    if (!Unk_152a7a0_call(self->field_78)) {
        return false;
    }
    if (!Unk_15288b0_call(self->field_80)) {
        return false;
    }
    if (Unk_eb6530(self->field_88)) {
        return false;
    }
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_88), false, true);
    Unk_1530150_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1530150_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2447af8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    switch (Unk_151c330_getField78(static_cast<const Unk_151c330*>(p2))) {
        case 1:
            Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p2), 7);
            break;
        case 2:
            Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p2), 0xa);
            break;
        default:
            Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p2), 7);
            break;
    }
    return true;
}
