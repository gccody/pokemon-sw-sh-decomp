// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14b1d50_Self_198;
struct Unk_14b1d50_Self_1b8;
struct Unk_14b1d50_Self_1d0;
struct Unk_239a360 {
    ~Unk_239a360();
    u8 _0[0x190];
    u64 field_190;
    Unk_14b1d50_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
    u8 _1b0[0x8];
    Unk_14b1d50_Self_1b8* field_1b8;
    Unk_14b1d50_Self_1b8* field_1c0;
    u64 field_1c8;
    Unk_14b1d50_Self_1d0* field_1d0;
    u8 _1d8[0x10];
    u8 field_1e8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1e8, 0x1e8);
struct Unk_14b1d50_Self_1b8_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14b1d50_Self_1b8 {};
struct Unk_14b1d50_Self_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_14b1d50_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_14b1d50_Self_1b8_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14b1d50_Self_1b8_m8, field_48, 0x48);
struct Unk_2442218_0 {
    virtual ~Unk_2442218_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2442218_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2442218_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2442218 : Unk_2442218_0, Unk_2442218_48, Unk_2442218_50 {
    ~Unk_2442218();
    Unk_2442218() {}
};
struct Unk_2399fa8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2399fa8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399fa8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399fa8 : Unk_2399fa8_0, Unk_2399fa8_48, Unk_2399fa8_50 {
    void vf0();
    Unk_2399fa8() {}
};
void Unk_14b20a0(void*);

// 0x71014b1d50
void Unk_14b1d50(void* a0) {
    new (a0) Unk_2442218;
    Unk_14b20a0(static_cast<Unk_239a360*>(a0)->field_1e8);
    Unk_14b1d50_Self_1b8* p0 = static_cast<Unk_239a360*>(a0)->field_1b8;
    if (p0 != nullptr) {
        Unk_14b1d50_Self_1b8* p1 = static_cast<Unk_239a360*>(a0)->field_1c0;
        if (p1 != p0) {
            Unk_14b1d50_Self_1b8* p2 = p1;
            do {
                Unk_14b1d50_Self_1b8_m8* p3 =
                    *reinterpret_cast<Unk_14b1d50_Self_1b8_m8**>(reinterpret_cast<u8*>(p2) - 0x8);
                Unk_14b1d50_Self_1b8* p4 =
                    reinterpret_cast<Unk_14b1d50_Self_1b8*>(reinterpret_cast<u8*>(p2) - 0x20);
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_14b1d50_Self_1b8_m8_48*>(&p3->field_48)->vf3();
                    *reinterpret_cast<Unk_14b1d50_Self_1b8_m8**>(reinterpret_cast<u8*>(p2) - 0x8) =
                        nullptr;
                }
                p2 = p4;
            } while (p0 != p2);
        }
        void* p5 = static_cast<Unk_239a360*>(a0)->field_1b8;
        static_cast<Unk_239a360*>(a0)->field_1c0 = p0;
        static_cast<Unk_239a360*>(a0)->field_1d0->vf3(
            p5, static_cast<Unk_239a360*>(a0)->field_1c8 - reinterpret_cast<u64>(p5), 8);
    }
    new (a0) Unk_2399fa8;
    u64 v0 = static_cast<Unk_239a360*>(a0)->field_190;
    static_cast<Unk_239a360*>(a0)->field_190 = 0;
    if (v0 != 0) {
        static_cast<Unk_239a360*>(a0)->field_198->vf3(v0, static_cast<Unk_239a360*>(a0)->field_1a0,
                                                      static_cast<Unk_239a360*>(a0)->field_1a8);
    }
    static_cast<Unk_239a360*>(a0)->~Unk_239a360();
}
