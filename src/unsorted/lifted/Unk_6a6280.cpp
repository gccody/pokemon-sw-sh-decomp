// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_15b6e10(void*);
struct Unk_6a6280_Self_18;
struct Unk_6a6280_Self_38;
struct Unk_23a2700_0 {
    virtual ~Unk_23a2700_0() {}
};
struct Unk_23a2700 : Unk_23a2700_0 {
    ~Unk_23a2700();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x10];
    Unk_6a6280_Self_18* field_18;
    u8 _20[0x18];
    Unk_6a6280_Self_38* field_38;
    Unk_6a6280_Self_38* field_40;
};
PKMN_OFFSET_ASSERT(Unk_23a2700, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a2700, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23a2700, field_40, 0x40);
struct Unk_6a6280_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_6a6280_Self_38 {};
struct Unk_6a6280_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6a6280_Self_18, field_48, 0x48);
void Unk_15b9390(u64);

// 0x71006a6280
Unk_23a2700::~Unk_23a2700() {
    Unk_6a6280_Self_38* p0 = field_38;
    if (p0 != nullptr) {
        Unk_6a6280_Self_38* p1 = field_40;
        if (p1 != p0) {
            Unk_6a6280_Self_38* p2 = p1;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                    reinterpret_cast<u8*>(p2) - 0x58))(reinterpret_cast<u8*>(p2) - 0x58);
                p2 = reinterpret_cast<Unk_6a6280_Self_38*>(reinterpret_cast<u8*>(p2) - 0x58);
            } while (p0 != p2);
        }
        field_40 = p0;
        Unk_15b9390(reinterpret_cast<u64>(field_38));
    }
    Unk_6a6280_Self_18* p3 = field_18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_6a6280_Self_18_48*>(&p3->field_48)->vf3();
        field_18 = nullptr;
    }
}
