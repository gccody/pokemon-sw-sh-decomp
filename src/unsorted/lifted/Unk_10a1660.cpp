// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_15b6e10(void*);
struct Unk_10a1660_Self_18;
struct Unk_2410540_0 {
    virtual ~Unk_2410540_0() {}
};
struct Unk_2410540 : Unk_2410540_0 {
    ~Unk_2410540();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x10];
    Unk_10a1660_Self_18* field_18;
    Unk_10a1660_Self_18* field_20;
};
PKMN_OFFSET_ASSERT(Unk_2410540, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2410540, field_20, 0x20);
struct Unk_10a1660_Self_18 {};
void Unk_15b9390(u64);

// 0x71010a1660
Unk_2410540::~Unk_2410540() {
    Unk_10a1660_Self_18* p0 = field_18;
    if (p0 == nullptr) {
        return;
    }
    Unk_10a1660_Self_18* p1 = field_20;
    if (p1 != p0) {
        Unk_10a1660_Self_18* p2 = p1;
        do {
            reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                reinterpret_cast<u8*>(p2) - 0x60))(reinterpret_cast<u8*>(p2) - 0x60);
            p2 = reinterpret_cast<Unk_10a1660_Self_18*>(reinterpret_cast<u8*>(p2) - 0x60);
        } while (p0 != p2);
    }
    field_20 = p0;
    Unk_15b9390(reinterpret_cast<u64>(field_18));
}
