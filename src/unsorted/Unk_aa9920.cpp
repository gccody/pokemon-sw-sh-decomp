// Scope: common
#include <types.h>
struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_e83430;
struct Unk_23c81e8 {
    bool Unk_aa9920();
    u64 _0[0x20];
    u8 field_100[0x1b0];
    u64 field_2b0;
    u8 _2b8[0x314];
    u32 field_5cc;
    u8 _5d0[0x50];
    u8 field_620;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_620, 0x620);
bool Unk_14ab2b0(u64, u64);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_a959b0(void*, bool);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_a9bd60(void*, void*);
void Unk_a9cb40(void*, void*);
void Unk_a9c4c0(void*, void*);
void Unk_a9d070(void*, void*);

// 0x7100aa9920
bool Unk_23c81e8::Unk_aa9920() {
    u64 l0;
    l0 = 0x531f9cb6e0867206;
    u64 v0 = field_2b0;
    if (v0 != 0 && !Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        return false;
    }
    const Unk_e83430* const view = reinterpret_cast<const Unk_e83430*>(field_100);
    l0 = 0x3ca252075c61193e;
    Unk_e83430_call(view, &l0);
    field_620 = 1;
    if (field_5cc == 0) {
        Unk_a959b0(this, false);
    }
    l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(field_100), "poke_panel")));
    u32 v1 = field_5cc;
    switch (v1) {
        case 0:
            Unk_a9bd60(this, &l0);
            return true;
        case 2:
            Unk_a9cb40(this, &l0);
            return true;
        case 1:
            Unk_a9c4c0(this, &l0);
            return true;
        default:
            Unk_a9d070(this, &l0);
            return true;
    }
}
