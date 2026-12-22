// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_126dfb0;
struct Unk_126dfb0_arg1;
struct Unk_126dfc0;
struct Unk_126dfc0_arg1;
struct Unk_126b5b0_Object {
    void Unk_126d2f0();
    u64 _0[0x20];
    u8 field_100[0x5b8];
    u8 field_6b8;
};
PKMN_OFFSET_ASSERT(Unk_126b5b0_Object, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_126b5b0_Object, field_6b8, 0x6b8);
struct Unk_126d2f0_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_126b5b0_Object* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_126d2f0_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_126d2f0_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_126d2f0_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_126d2f0_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_126d2f0_Locala0, field_20, 0x20);
void Unk_126df30(void*) __attribute__((visibility("hidden")));
void Unk_126dfa0_update() __attribute__((visibility("hidden")));
void Unk_126dfb0_set(const Unk_126dfb0*, Unk_126dfb0_arg1*) __attribute__((visibility("hidden")));
void Unk_126dfc0_set(const Unk_126dfc0*, Unk_126dfc0_arg1*) __attribute__((visibility("hidden")));
void Unk_e83450(void*, void*, void*);

// 0x710126d2f0
void Unk_126b5b0_Object::Unk_126d2f0() {
    Unk_126d2f0_Locala0 l0;
    void* p0;
    u64 v0;
    void* p1;
label0:;
    if (field_6b8 != 0) {
    label1:;
        field_6b8 = 0;
        p0 = field_100;
        l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126df30));
        l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126dfa0_update));
        l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126dfb0_set));
        l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126dfc0_set));
        l0.field_20 = this;
        Unk_e83450(p0, const_cast<char*>("anime_out"), &l0);
        v0 = l0.field_8;
        if (v0 != 0) {
        label2:;
            p1 = &l0.field_20;
            l0.field_10 = 0;
            l0.field_18 = 0;
            l0.field_0 = 0;
            l0.field_8 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p1);
        label3:;
            return;
        }
    label4:;
        return;
    }
label5:;
}
