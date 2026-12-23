// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_fc2a50_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc2a50_Local28 {
    Unk_fc2a50_Local28() {}
    Unk_fc2a50_Local28(const Unk_fc2a50_Local28&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_fc2a50_Local28, field_0, 0x0);
struct Unk_fc2a50_Return {
    Unk_fc2a50_Return() {}
    Unk_fc2a50_Return(const Unk_fc2a50_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_fc2a50_Return, field_0, 0x0);
struct Unk_fc2a50_Self_68;
struct Unk_fc2a50_Self {
    u64 _0[0xd];
    Unk_fc2a50_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_fc2a50_Self, field_68, 0x68);
struct Unk_fc2a50_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc2a50_Self_68, field_48, 0x48);
Unk_fc2a50_Local28 Unk_fc2930(void*, void*);

// 0x7100fc2a50
Unk_fc2a50_Return Unk_fc2a50(void* a0) {
    Unk_fc2a50_Self* self = static_cast<Unk_fc2a50_Self*>(a0);
    Unk_fc2a50_Return result;
    Unk_fc2a50_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fc2a50_Self_68_48*>(&p0->field_48)->vf2();
    }
    Unk_fc2a50_Local28 l0 = Unk_fc2930(p0, Unk_Temporary(static_cast<bool>(1)));
    u64 v0 = l0.field_0;
    result.field_0 = v0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_fc2a50_Self_68_48*>(&p0->field_48)->vf3();
    return result;
}
