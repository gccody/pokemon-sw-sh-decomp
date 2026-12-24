// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17de2f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_17de2f0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_17de2f0_Self, field_98, 0x98);
void Unk_17d3390(void*, void*, u32);
void Unk_17ccc10(const char*, ...);

// 0x71017de2f0
void Unk_17de2f0(void* a0, void* a1, u32 a2) {
    Unk_17de2f0_Self* self = static_cast<Unk_17de2f0_Self*>(a0);
    Unk_17de2f0_Arg1* p1_ = static_cast<Unk_17de2f0_Arg1*>(a1);
    void* p0 = reinterpret_cast<void*>(static_cast<u64*>(self->field_98)[static_cast<s32>(a2)]);
    if (p0 != nullptr) {
        s64 v0 = static_cast<s64>(static_cast<s32>(a2));
        Unk_17d3390(p0, p1_, a2);
        s64 v1 = v0 << 3;
        p1_->vf3(*reinterpret_cast<u64*>(static_cast<u8*>(self->field_98) + v1));
        *reinterpret_cast<u64*>(static_cast<u8*>(self->field_98) + v1) = 0;
        return;
    }
    Unk_17ccc10("The Resource to be cleared does not exist. ResourceId : %d.\n", a2);
}
