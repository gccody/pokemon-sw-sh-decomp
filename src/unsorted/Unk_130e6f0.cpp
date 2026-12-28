// Scope: common
//
// Gives a string to what shows it; one with an odd number of the characters
// 0x7101305dc0 tells goes through a buffer, with a 0x1b at its end.
// Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_67bea0_Buffer;
struct Unk_23a0e68;
void Unk_67bfa0(void* buffer);
void Unk_67bf00(Unk_67bea0_Buffer* buffer, u16 c);
u64 Unk_67bdb0_getField58(const Unk_23a0e68* buffer);
bool Unk_1305dc0(u32 c, bool arg1);

class Unk_130e6f0_Out {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34(const u16* text, u32 start, u32 length);
};

struct Unk_130e6f0_Self {
    u8 _0[0xac0];
    Unk_67bea0_Buffer* field_ac0;
};
PKMN_OFFSET_ASSERT(Unk_130e6f0_Self, field_ac0, 0xac0);

// 0x710130e6f0
void Unk_130e6f0(void* a0, void* a1, void* a2, u64 a3) {
    Unk_130e6f0_Self* self = static_cast<Unk_130e6f0_Self*>(a0);
    const u16* text = static_cast<const u16*>(a1);
    Unk_130e6f0_Out* out = static_cast<Unk_130e6f0_Out*>(a2);
    Unk_67bfa0(self->field_ac0);
    bool open = false;
    if (a3 <= 0x201) {
        for (u64 i = 0; i < a3; ++i) {
            if (Unk_1305dc0(text[i], false))
                open = !open;
            Unk_67bf00(self->field_ac0, text[i]);
        }
    }
    if (open) {
        Unk_67bf00(self->field_ac0, 0x1b);
        out->vf34(reinterpret_cast<const u16*>(
                      Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(self->field_ac0))),
                  0, a3 + 1);
    } else {
        out->vf34(text, 0, a3);
    }
}
