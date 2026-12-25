// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6d1ff0_Return {
    Unk_6d1ff0_Return() {}
    Unk_6d1ff0_Return(const Unk_6d1ff0_Return&);
};
struct Unk_6d2000_Return {
    Unk_6d2000_Return() {}
    Unk_6d2000_Return(const Unk_6d2000_Return&);
};
struct Unk_6d2010_Return {
    Unk_6d2010_Return() {}
    Unk_6d2010_Return(const Unk_6d2010_Return&);
};
Unk_6d1ff0_Return Unk_6d2140(void*, u32, u64, bool);
Unk_6d2000_Return Unk_6d26a0(void*, u32, u64, bool);
Unk_6d2010_Return Unk_6d2c10(void*, u32, u64, bool);

// 0x71006d1ff0
Unk_6d1ff0_Return Unk_6d1ff0(u64 a0, u64 a1, u64 a2) {
    void* self = reinterpret_cast<u8*>(a0) - 0x8;
    return Unk_6d2140(self, static_cast<u32>(a1), a2, true);
}

// 0x71006d2000
Unk_6d2000_Return Unk_6d2000(u64 a0, u64 a1, u64 a2) {
    void* self = reinterpret_cast<u8*>(a0) - 0x10;
    return Unk_6d26a0(self, static_cast<u32>(a1), a2, true);
}

// 0x71006d2010
Unk_6d2010_Return Unk_6d2010(u64 a0, u64 a1, u64 a2) {
    void* self = reinterpret_cast<u8*>(a0) - 0x10;
    return Unk_6d2c10(self, static_cast<u32>(a1), a2, true);
}
