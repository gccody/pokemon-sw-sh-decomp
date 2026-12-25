// Scope: common
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_24942e8;
struct Unk_17de370_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_24942e8* vf2(u32, u32);
    virtual void vf3(u64);
};
struct Unk_24942e8 {
    Unk_24942e8(u64, u64, void*, u64, u64, u64, u32, u64, bool, u64);
};
struct Unk_17de370_Self {
    u64 _0[0x7];
    u64 field_38;
    u8 _40[0x58];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_17de370_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17de370_Self, field_98, 0x98);
void Unk_17d3390(void*, void*);
void Unk_17ccc10(const char*, ...);

// 0x71017de370
bool Unk_17de370(void* a0, void* a1, void* a2, u32 a3, bool a4, u64 a5) {
    Unk_17de370_Self* self = static_cast<Unk_17de370_Self*>(a0);
    Unk_17de370_Arg1* p1_ = static_cast<Unk_17de370_Arg1*>(a1);
    void* p0 = reinterpret_cast<void*>(static_cast<u64*>(self->field_98)[static_cast<s32>(a3)]);
    s64 v0 = static_cast<s64>(static_cast<s32>(a3));
    if (p0 != nullptr) {
        Unk_17d3390(p0, p1_);
        s64 v1 = v0 << 3;
        p1_->vf3(*reinterpret_cast<u64*>(static_cast<u8*>(self->field_98) + v1));
        *reinterpret_cast<u64*>(static_cast<u8*>(self->field_98) + v1) = 0;
        Unk_17ccc10("vfx system deleted the registered binary. resource id : %d.\n", a3);
    }
    Unk_24942e8* r0 = p1_->vf2(0x540, 0x80);
    if (r0 == nullptr) {
        return false;
    }
    new (r0) Unk_24942e8(self->field_38, reinterpret_cast<u64>(p1_), a2, 0, 0, 0, a3, reinterpret_cast<u64>(self), a4, a5);
    static_cast<u64*>(self->field_98)[v0] = reinterpret_cast<u64>(r0);
    return true;
}
