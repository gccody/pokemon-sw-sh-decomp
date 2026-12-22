// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_10ea260_Self {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x2a];
    bool field_42;
};
PKMN_OFFSET_ASSERT(Unk_10ea260_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_10ea260_Self, field_42, 0x42);
struct Unk_10ea260_Arg1 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10ea260_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10ea260_Arg1, field_8, 0x8);
struct Unk_10ea2d0_Self {
    u8 _0[0xa];
    bool field_a;
};
PKMN_OFFSET_ASSERT(Unk_10ea2d0_Self, field_a, 0xa);
struct Unk_10ea2d0_Arg1 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10ea2d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10ea2d0_Arg1, field_8, 0x8);

// 0x71010ea260
void Unk_10ea260(void* a0, void* a1) {
    Unk_10ea260_Self* self = static_cast<Unk_10ea260_Self*>(a0);
    Unk_10ea260_Arg1* p1_ = static_cast<Unk_10ea260_Arg1*>(a1);
    void* p0 = p1_->field_0;
    if (p1_->field_8 != p0) {
        u64 v0 = 0;
        void* p1 = p0;
        do {
            self->field_42 = Unk_ToBool(
                static_cast<s32>(*reinterpret_cast<u32*>(static_cast<u8*>(p1) + v0 * 0x18)) >= 0);
            void* p2 = p1_->field_0;
            v0 = v0 + 1;
            p1 = p2;
        } while (
            (static_cast<s64>(reinterpret_cast<u64>(p1_->field_8) - reinterpret_cast<u64>(p1)) >>
             3) *
                0xaaaaaaaaaaaaaaab >
            v0);
    }
    self->field_14 = 2;
}

// 0x71010ea2d0
void Unk_10ea2d0(void* a0, void* a1) {
    Unk_10ea2d0_Self* self = static_cast<Unk_10ea2d0_Self*>(a0);
    Unk_10ea2d0_Arg1* p1_ = static_cast<Unk_10ea2d0_Arg1*>(a1);
    void* p0 = p1_->field_0;
    if (p1_->field_8 != p0) {
        u64 v0 = 0;
        void* p1 = p0;
        do {
            self->field_a = Unk_ToBool(
                static_cast<s32>(*reinterpret_cast<u32*>(static_cast<u8*>(p1) + v0 * 0x18)) >= 0);
            void* p2 = p1_->field_0;
            v0 = v0 + 1;
            p1 = p2;
        } while (
            (static_cast<s64>(reinterpret_cast<u64>(p1_->field_8) - reinterpret_cast<u64>(p1)) >>
             3) *
                0xaaaaaaaaaaaaaaab >
            v0);
    }
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) - 0x24) = 2;
}
