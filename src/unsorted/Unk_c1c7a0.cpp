// Scope: common
//
// A class on Unk_2399bf0 (vtable 0x71023d9ab8, 0x190 bytes: its creator
// 0x7100bf28f0 allocates that, aligned to 16): two callables of 0x80 bytes
// and a flag. Its vf13 calls the first until it gives true, then the second
// once. Its destructor is its key function: its vtable and thunks are
// emitted here. Its bases are src/gflib3/Unk_5db1b0.h's: it builds Unk_2399bf0
// from the four bytes at +0x60 (0x80, 0x83, 0x01, 0x80). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_5db1b0.h"

// A callable of 0x80 bytes: what calls it and what destroys it, each given
// its storage (+0x20, 0x60 bytes, aligned to 16). The destructor clears it
// before destroying what's stored.
struct Unk_23d9ab8_Function {
    Unk_23d9ab8_Function() : field_0(nullptr), field_8(nullptr), field_10(0), field_18(0) {}
    ~Unk_23d9ab8_Function() {
        void (*destroy)(void*) = field_8;
        if (destroy != nullptr) {
            field_0 = nullptr;
            field_8 = nullptr;
            field_10 = 0;
            field_18 = 0;
            destroy(field_20);
        }
    }

    bool (*field_0)(void*);
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_23d9ab8_Function) == 0x80, "Unk_23d9ab8_Function");
PKMN_OFFSET_ASSERT(Unk_23d9ab8_Function, field_20, 0x20);

// claims Unk_23d9ab8
class Unk_23d9ab8 : public Unk_2399bf0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }

    Unk_23d9ab8();
    ~Unk_23d9ab8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf13(const Unk_23c1b18_Arg13* arg) override;

    Unk_23d9ab8_Function field_80;
    Unk_23d9ab8_Function field_100;
    bool field_180;
};
static_assert(sizeof(Unk_23d9ab8) == 0x190, "Unk_23d9ab8");
PKMN_OFFSET_ASSERT(Unk_23d9ab8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d9ab8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23d9ab8, field_180, 0x180);

// 0x7100c1c7a0
Unk_23d9ab8::Unk_23d9ab8()
    : Unk_2399bf0(Unk_2399bf0_Field60{0x80, 0x83, 0x01, 0x80}), field_180(false) {}

// 0x7100c1c800, thunk 0x7100c1c860 (+0x48)
void Unk_23d9ab8::vf13(const Unk_23c1b18_Arg13* arg) {
    Unk_2399bf0::vf13(arg);
    if (field_80.field_0 != nullptr && !field_180) {
        bool done = field_80.field_0(field_80.field_20);
        field_180 = done;
        if (done && field_100.field_0 != nullptr)
            field_100.field_0(field_100.field_20);
    }
}

// 0x7100c1c8c0, its D0 (0x7100c1c990) and thunks for +0x48 (0x7100c1ca70,
// 0x7100c1cb40) and +0x50 (0x7100c1cc30, 0x7100c1cd00)
Unk_23d9ab8::~Unk_23d9ab8() {}

// 0x7100c1ca60, thunks 0x7100c1cc10 (+0x48) and 0x7100c1cc20 (+0x50). The
// type getter isn't inlined into it: 0x7100c1cdd0.
const Unk_239a418_Type* Unk_23d9ab8::vf_type() {
    return Unk_GetType();
}
