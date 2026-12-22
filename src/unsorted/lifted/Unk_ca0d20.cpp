// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_ca0d20_Self_70_50 {
    virtual void* vf0();
};
struct Unk_ca0d20_Self_70;
struct Unk_ca0d20_Self {
    u64 _0[0xe];
    Unk_ca0d20_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_ca0d20_Self, field_70, 0x70);
struct Unk_ca0d20_Self_70 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_ca0d20_Self_70, field_50, 0x50);
struct Unk_23dd820 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e4758 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_d2aa20(void*);

// 0x7100ca0d20
void Unk_ca0d20(void* a0) {
    Unk_ca0d20_Self* self = static_cast<Unk_ca0d20_Self*>(a0);
    Unk_ca0d20_Self_70* p0 = self->field_70;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* r0 = reinterpret_cast<Unk_ca0d20_Self_70_50*>(&p0->field_50)->vf0();
    Unk_ca0d20_Self_70* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e4758::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = p0;
    }
    Unk_d2aa20(p1);
}
