// Scope: common
#include <nn/nex/RefCountedObject.h>

// A stream of bits: the byte and the bit it is at.
class Unk_Bits {
public:
    virtual ~Unk_Bits();
    u8 field_8;
    nn::nex::RootObject* field_10;
    u64 field_18;
    u32 field_20;
    u64 field_28;
    bool Unk_Has(u64 bits) const { return field_18 * 8 + (7 - field_20) + bits <= field_28; }
};

// A buffer of bytes.
struct Unk_Buf {
    u8 _0[0x10];
    u8* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
void Unk_15c7970(void*, void*, u64);
void Unk_15c6ab0(void*, u64);

// A buffer: its size in 32 bits, then its bytes.
inline Unk_Bits& Unk_Read(Unk_Bits& self, Unk_Buf& b) {
    u32 size;
    Unk_15c7970(&self, &size, 32);
    if (!self.Unk_Has(size * 8)) {
        self.field_8 = true;
        return self;
    }
    if (self.field_8) return self;
    if (size != 0) {
        Unk_15c6ab0(&b, size);
        Unk_15c7970(&self, b.field_10 + b.field_28, static_cast<u64>(size) * 8);
    }
    b.field_18 = size;
    return self;
}

// 0x71015c7c40
void* Unk_15c7c40(void* a0, void* a1) {
    Unk_Read(*static_cast<Unk_Bits*>(a0), *static_cast<Unk_Buf*>(a1));
    return a0;
}

struct Unk_15c7cf0_Arg { u8 _0[0x10]; Unk_Buf* field_10; u8 _18[0x10]; u64 field_28; };

// 0x71015c7cf0
void* Unk_15c7cf0(void* a0, void* a1) {
    auto* p = static_cast<Unk_15c7cf0_Arg*>(a1);
    Unk_Read(*static_cast<Unk_Bits*>(a0), *p->field_10);
    p->field_28 = p->field_10->field_18 * 8;
    return a0;
}
