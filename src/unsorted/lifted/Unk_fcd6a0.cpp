// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_14e4140;
struct Unk_23f4660;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
struct Unk_fcd6a0_Self_0 {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x120];
    u32 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_fcd6a0_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_fcd6a0_Self_0, field_5e8, 0x5e8);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_fd45d0_Self;
struct alignas(16) Unk_fd45d0_Local60 {
    u64 _0[0x1];
    Unk_fd45d0_Self* field_8;
    u8 _10[0x10];
    Unk_fd45d0_Local60* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fd45d0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fd45d0_Local60, field_20, 0x20);
struct Unk_fd45d0_Self {
    u64 _0[0xdf];
    u32 field_6f8;
    u8 _6fc[0x294];
    u8 field_990[0x1a8];
    u32 field_b38;
    u8 _b3c[0x4c];
    u8 field_b88;
    u8 _b89[0xf];
    void* field_b98;
};
PKMN_OFFSET_ASSERT(Unk_fd45d0_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_fd45d0_Self, field_990, 0x990);
PKMN_OFFSET_ASSERT(Unk_fd45d0_Self, field_b38, 0xb38);
PKMN_OFFSET_ASSERT(Unk_fd45d0_Self, field_b88, 0xb88);
PKMN_OFFSET_ASSERT(Unk_fd45d0_Self, field_b98, 0xb98);
struct __attribute__((visibility("hidden"))) Unk_2403fd0 {
    virtual ~Unk_2403fd0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2403fd0() {}
};
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_1500c40(u64);
extern Unk_5cfad0_Literal Unk_2403620 __attribute__((visibility("hidden")));
bool Unk_eb8b90(void*, u64);
void Unk_fd43d0(void*);
bool Unk_e807d0(Unk_23f4660*);
bool Unk_14e4140_check(const Unk_14e4140*);
bool Unk_ea4760(const void*, u64);
void Unk_eb8a80(void*, u32);
void Unk_fd6250(void*, void*);
extern Unk_5cfad0_Literal Unk_2403f70 __attribute__((visibility("hidden")));

// 0x7100fcd6a0
void Unk_fcd6a0(void* a0, u64 a1, void* a2) {
    Unk_fcd6a0_Self_0** self = static_cast<Unk_fcd6a0_Self_0**>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    u32 v0 = *p2_;
    Unk_fcd6a0_Self_0* p0 = *self;
    u32 v1;
    switch (v0) {
        case 0: {
            v1 = 1;
            p0->field_5e8 = v1;
            break;
        }
        case 1: {
            Unk_1502120((&Unk_2403620)->Unk_5cfad0());
            v1 = 2;
            p0->field_5e8 = v1;
            break;
        }
        case 2: {
            v1 = 3;
            p0->field_5e8 = v1;
            break;
        }
        case 3: {
            v1 = 4;
            p0->field_5e8 = v1;
            break;
        }
    }
    u64 v2 = p0->field_4c0;
    if (v2 == 0) {
        return;
    }
    Unk_1500c40(v2);
}

// 0x7100fd45d0
bool Unk_fd45d0(void* a0, void* a1) {
    Unk_fd45d0_Self* self = static_cast<Unk_fd45d0_Self*>(a0);
    bool r0 = Unk_eb8b90(self, reinterpret_cast<u64>(a1));
    Unk_fd43d0(self);
    bool v0;
    if (Unk_e807d0(reinterpret_cast<Unk_23f4660*>(self))) {
        if (self->field_b38 == 0x27 && self->field_b88 != 0 &&
            Unk_14e4140_check(static_cast<const Unk_14e4140*>(self->field_b98)) &&
            Unk_ea4760(static_cast<const void*>(a1), 0x8000000000)) {
            Unk_1502120((&Unk_2403f70)->Unk_5cfad0());
            Unk_eb8a80(self, 1);
            Unk_fd45d0_Local60 l0;
            new (&l0) Unk_2403fd0;
            void* p0 = self->field_990;
            l0.field_8 = self;
            l0.field_20 = &l0;
            Unk_fd6250(&l0, p0);
            reinterpret_cast<std::function<void()>*>(&l0)->~function();
            self->field_6f8 = 2;
            v0 = true;
        } else {
            v0 = r0;
        }
    } else {
        v0 = false;
    }
    return v0;
}
