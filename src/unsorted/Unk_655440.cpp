// Scope: common
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"
void Unk_655850(u64, void*);
struct alignas(0x10) Unk_655440_E0 {
    u8 _0[0x1c0];
};
struct Unk_655440_E0_Allocator : Unk_2771620_Allocator<Unk_655440_E0> {
    template <class U>
    void destroy(U* p) {
        Unk_655850(reinterpret_cast<u64>(this), p);
    }
};
struct Unk_239a360_0 {
    virtual ~Unk_239a360_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    u8 _8[0x40];
};
struct Unk_239a360_48 {
    virtual ~Unk_239a360_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_239a360_50 {
    virtual void vf6();
    virtual ~Unk_239a360_50() {}
};
struct Unk_239a360 : Unk_239a360_0, Unk_239a360_48, Unk_239a360_50 {
    ~Unk_239a360();
    u8 _58[0x138];
};
struct Unk_655440_Self_198;
struct Unk_655440_Self_1d0;
struct Unk_655440_Self_1e8;
struct Unk_655440_Self_200;
struct Unk_655440_Self_220;
struct Unk_2399fa8 : Unk_239a360 {
    inline ~Unk_2399fa8();
    virtual void vf7();
    virtual void vf8();
    static void operator delete(void*) {}
    u64 field_190;
    Unk_655440_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
    u8 _1b0[0x20];
    Unk_655440_Self_1d0* field_1d0;
    Unk_655440_Self_1d0* field_1d8;
    u64 field_1e0;
    Unk_655440_Self_1e8* field_1e8;
    u8 _1f0[0x10];
    Unk_655440_Self_200* field_200;
    u64 field_208;
    const char* field_210;
    u64 field_218;
    Unk_655440_Self_220* field_220;
    u32 field_228;
};
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_228, 0x228);
struct Unk_239f338 : Unk_2399fa8 {
    ~Unk_239f338();
    static void operator delete(void*) {}
};
struct Unk_655440_Self_200_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_655440_Self_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_655440_Self_1d0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_655440_Self_1d0_18 {
    u64 _0[0x9];
    u64 field_48;
};
struct Unk_655440_Ref {
    ~Unk_655440_Ref() {
        if (m_ptr != nullptr) {
            reinterpret_cast<Unk_655440_Self_1d0_18_48*>(&m_ptr->field_48)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_655440_Self_1d0_18* m_ptr;
};
struct alignas(16) Unk_655440_Self_1d0 {
    u64 _0[0x3];
    Unk_655440_Ref field_18;
    u8 _20[0x20];
    std::vector<Unk_655440_E0, Unk_655440_E0_Allocator> field_40;
};
struct Unk_655440_Self_1d0_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_655440_Self_1e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_655440_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_655440_Self_200 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_655440_Self_200, field_48, 0x48);
struct Unk_655440_Self_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_655440_Self_220, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_655440_Self_1d0_18, field_48, 0x48);
void Unk_655850(u64, void*);
inline Unk_2399fa8::~Unk_2399fa8() {
    u64 v0 = static_cast<Unk_239f338*>(this)->field_190;
    static_cast<Unk_239f338*>(this)->field_190 = 0;
    if (v0 != 0) {
        static_cast<Unk_239f338*>(this)->field_198->vf3(v0,
                                                        static_cast<Unk_239f338*>(this)->field_1a0,
                                                        static_cast<Unk_239f338*>(this)->field_1a8);
    }
}

// 0x7100655440
Unk_239f338::~Unk_239f338() {
    if (field_218 != 0) {
        Unk_655440_Self_200* p0 = field_200;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_655440_Self_200_48*>(&p0->field_48)->vf3();
            field_200 = nullptr;
        }
    }
    Unk_655440_Self_220* p1 = field_220;
    field_208 = 0xcbf29ce484222645;
    field_200 = nullptr;
    field_210 = "";
    field_218 = 0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_655440_Self_220_48*>(&p1->field_48)->vf3();
        field_220 = nullptr;
    }
    field_220 = nullptr;
    field_228 = 0;
    reinterpret_cast<std::vector<Unk_655440_Self_1d0, Unk_2771620_Allocator<Unk_655440_Self_1d0>>*>(
        &field_1d0)
        ->~vector();
}
