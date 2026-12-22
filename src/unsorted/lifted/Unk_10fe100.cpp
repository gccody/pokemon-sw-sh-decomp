// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_10ff940;
struct Unk_10ffcf0;
namespace nn {
namespace nex {
struct ProtocolCallContext;
}
}  // namespace nn
namespace nn {
namespace nex {
template <typename>
struct qVector;
}
}  // namespace nn
template <typename T, typename F>
using Unk_Member = F T::*;
struct Unk_10fe100_Self_8;
struct Unk_10fe100_Self {
    u64 _0[0x1];
    Unk_10fe100_Self_8* field_8;
    Unk_Member<Unk_10fe100_Self_8, void(u64)> field_10;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_10fe100_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fe100_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10fe100_Self, field_20, 0x20);
struct Unk_10fe1e0_Self_8;
struct Unk_10fe1e0_Self {
    u64 _0[0x1];
    Unk_10fe1e0_Self_8* field_8;
    Unk_Member<Unk_10fe1e0_Self_8, void(u64)> field_10;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_10fe1e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fe1e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10fe1e0_Self, field_20, 0x20);
struct Unk_10fe210_Self_0 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_10fe210_Self_0, field_58, 0x58);
struct Unk_10fe210_Self {
    Unk_10fe210_Self_0* field_0;
    void* field_8;
    void** field_10;
};
PKMN_OFFSET_ASSERT(Unk_10fe210_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10fe210_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fe210_Self, field_10, 0x10);
struct Unk_10fe330_Self_8;
struct Unk_10fe330_Self {
    u64 _0[0x1];
    Unk_10fe330_Self_8* field_8;
    Unk_Member<Unk_10fe330_Self_8, void(u64)> field_10;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_10fe330_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fe330_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10fe330_Self, field_20, 0x20);
struct Unk_10fe430_Self_8;
struct Unk_10fe430_Self {
    u64 _0[0x1];
    Unk_10fe430_Self_8* field_8;
    Unk_Member<Unk_10fe430_Self_8, void(u64)> field_10;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_10fe430_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fe430_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10fe430_Self, field_20, 0x20);
struct Unk_10fe4b0_Self_8;
struct Unk_10fe4b0_Self {
    u64 _0[0x1];
    Unk_10fe4b0_Self_8* field_8;
    Unk_Member<Unk_10fe4b0_Self_8, void(u64)> field_10;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_10fe4b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fe4b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10fe4b0_Self, field_20, 0x20);
struct Unk_10fe590_Self_8;
struct Unk_10fe590_Self {
    u64 _0[0x1];
    Unk_10fe590_Self_8* field_8;
    Unk_Member<Unk_10fe590_Self_8, void(u64)> field_10;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_10fe590_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fe590_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10fe590_Self, field_20, 0x20);
struct Unk_10fe5c0_Self_0 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_10fe5c0_Self_0, field_58, 0x58);
struct Unk_10fe5c0_Self {
    Unk_10fe5c0_Self_0* field_0;
    void* field_8;
    void** field_10;
};
PKMN_OFFSET_ASSERT(Unk_10fe5c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10fe5c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fe5c0_Self, field_10, 0x10);
void Unk_164d0b0(void*, nn::nex::ProtocolCallContext*, const nn::nex::qVector<u64>&, void*);
void* Unk_10ff940_getField18Ptr(Unk_10ff940*);
void Unk_164d740(void*, void*, void*, void*);
void* Unk_10ffcf0_getField30Ptr(Unk_10ffcf0*);

// 0x71010fe100
void Unk_10fe100(void* a0) {
    Unk_10fe100_Self* self = static_cast<Unk_10fe100_Self*>(a0);
    Unk_10fe100_Self_8* p0 = self->field_8;
    (p0->*self->field_10)(self->field_20);
}

// 0x71010fe1e0
void Unk_10fe1e0(void* a0) {
    Unk_10fe1e0_Self* self = static_cast<Unk_10fe1e0_Self*>(a0);
    Unk_10fe1e0_Self_8* p0 = self->field_8;
    (p0->*self->field_10)(self->field_20);
}

// 0x71010fe210
void Unk_10fe210(void* a0, void* a1) {
    Unk_10fe210_Self* self = static_cast<Unk_10fe210_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_10fe210_Self_0* p0 = self->field_0;
    void* p1 = *p1_;
    void* p2 = self->field_8;
    void** p3 = self->field_10;
    void* p4 = *p3;
    void* p5 = p0->field_58;
    Unk_164d0b0(p5, static_cast<nn::nex::ProtocolCallContext*>(p1),
                *static_cast<nn::nex::qVector<u64>*>(p2),
                Unk_10ff940_getField18Ptr(static_cast<Unk_10ff940*>(p4)));
}

// 0x71010fe330
void Unk_10fe330(void* a0) {
    Unk_10fe330_Self* self = static_cast<Unk_10fe330_Self*>(a0);
    Unk_10fe330_Self_8* p0 = self->field_8;
    (p0->*self->field_10)(self->field_20);
}

// 0x71010fe430
void Unk_10fe430(void* a0) {
    Unk_10fe430_Self* self = static_cast<Unk_10fe430_Self*>(a0);
    Unk_10fe430_Self_8* p0 = self->field_8;
    (p0->*self->field_10)(self->field_20);
}

// 0x71010fe4b0
void Unk_10fe4b0(void* a0) {
    Unk_10fe4b0_Self* self = static_cast<Unk_10fe4b0_Self*>(a0);
    Unk_10fe4b0_Self_8* p0 = self->field_8;
    (p0->*self->field_10)(self->field_20);
}

// 0x71010fe590
void Unk_10fe590(void* a0) {
    Unk_10fe590_Self* self = static_cast<Unk_10fe590_Self*>(a0);
    Unk_10fe590_Self_8* p0 = self->field_8;
    (p0->*self->field_10)(self->field_20);
}

// 0x71010fe5c0
void Unk_10fe5c0(void* a0, void* a1) {
    Unk_10fe5c0_Self* self = static_cast<Unk_10fe5c0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_10fe5c0_Self_0* p0 = self->field_0;
    void* p1 = *p1_;
    void* p2 = self->field_8;
    void** p3 = self->field_10;
    void* p4 = *p3;
    void* p5 = p0->field_58;
    Unk_164d740(p5, p1, p2, Unk_10ffcf0_getField30Ptr(static_cast<Unk_10ffcf0*>(p4)));
}
