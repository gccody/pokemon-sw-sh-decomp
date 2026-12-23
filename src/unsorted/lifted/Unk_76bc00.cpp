// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_76c490;
struct Unk_23a79a8 {
    Unk_23a79a8();
    ~Unk_23a79a8();
    u64 _0[0x17];
};
struct Unk_2779bc8_Data {
    void* field_0;
    u8 _8[0x18];
    void* field_20;
    u8 _28[0x18];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_2779bc8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2779bc8_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2779bc8_Data, field_40, 0x40);
void Unk_76c4a0(void*, u32, u32);
bool Unk_76c490_get(const Unk_76c490*);
extern void* Unk_2779ba8 __attribute__((visibility("hidden")));
u32 Unk_76c5e0(void*, u32);
bool Unk_76e3f0(void*, u32, void*);
void Unk_76e570(void*, u32);
void Unk_76e480(void*, void*);
extern Unk_2779bc8_Data Unk_2779bc8 __attribute__((visibility("hidden")));
extern void* Unk_2779c08 __attribute__((visibility("hidden")));

// 0x710076bc00
bool Unk_76bc00(u32 a0, u32 a1) {
    Unk_23a79a8 l0;
    Unk_76c4a0(&l0, a0, a1);
    bool r0 = Unk_76c490_get(reinterpret_cast<const Unk_76c490*>(&l0));
    return r0;
}

// 0x710076bc60
void Unk_76bc60(u32 a0, u32 a1) {
    Unk_76c4a0(Unk_2779ba8, a0, a1);
}

// 0x710076bd60
void Unk_76bd60(u32 a0, u32 a1) {
    void* p0 = Unk_2779bc8.field_0;
    void* p1 = Unk_2779bc8.field_20;
    Unk_76c4a0(p0, a0, a1);
    u32 r0 = Unk_76c5e0(Unk_2779bc8.field_0, 0x17);
    if (Unk_76e3f0(Unk_2779bc8.field_40, r0, p1)) {
        return;
    }
    Unk_76e570(p1, r0);
    Unk_76e480(Unk_2779c08, p1);
}
