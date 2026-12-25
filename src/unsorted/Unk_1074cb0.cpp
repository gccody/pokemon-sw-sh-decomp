// Scope: common
#include <types.h>
#include <new>
struct Unk_762930;
struct Unk_762940;
struct Unk_7670a0;
struct Unk_768ef0;
struct Unk_1074cb0_Self {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    bool field_c;
    bool field_d;
    u8 _e[0x2];
    u32 field_10;
    u32 field_14;
    u8 field_18;

    Unk_1074cb0_Self(u32 a, u16 b, u32 c, bool d, bool e, u32 f, u32 g, u8 h)
        : field_0(a),
          field_4(b),
          field_8(c),
          field_c(d),
          field_d(e),
          field_10(f),
          field_14(g),
          field_18(h) {}
};
PKMN_OFFSET_ASSERT(Unk_1074cb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1074cb0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1074cb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1074cb0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1074cb0_Self, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_1074cb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1074cb0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1074cb0_Self, field_18, 0x18);
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762940*);
u32 Unk_7670a0_call(const Unk_7670a0*);
bool Unk_768dd0(void*);
bool Unk_767950(void*, u32);
u8 Unk_763cc0(void*);
u32 Unk_768ef0_call(const Unk_768ef0*);
u8 Unk_763330(void*);

inline u32 Unk_1074cb0_Kind(void* object) {
    if (Unk_763cc0(object) == 1) {
        return 1;
    }
    return Unk_763cc0(object) == 2 ? 2 : 0;
}

// 0x7101074cb0
void Unk_1074cb0(void* a0, void* a1) {
    new (a0) Unk_1074cb0_Self(Unk_762930_call(static_cast<const Unk_762930*>(a1)),
                              Unk_762940_call(static_cast<const Unk_762940*>(a1)),
                              Unk_7670a0_call(static_cast<const Unk_7670a0*>(a1)), Unk_768dd0(a1),
                              Unk_767950(a1, 2), Unk_1074cb0_Kind(a1),
                              Unk_768ef0_call(static_cast<const Unk_768ef0*>(a1)), Unk_763330(a1));
}
