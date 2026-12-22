// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dd2b0 {
    ~Unk_23dd2b0();
};
void Unk_c72850(void*, void*, u32);
void Unk_c72e70(void*);
void Unk_c73630(void*);

// 0x7100d5f530
void Unk_d5f530(void* a0, void* a1, bool a2) {
    Unk_c72850(a0, a1, a2 & 1);
}

// 0x7100d5f540
void Unk_d5f540(void* a0) {
    Unk_c72e70(a0);
}

// 0x7100d5f830
void Unk_d5f830(void* a0) {
    Unk_c73630(a0);
}

// 0x7100d5fdb0
void Unk_d5fdb0(void* a0) {
    static_cast<Unk_23dd2b0*>(a0)->~Unk_23dd2b0();
}

// 0x7100d5fdd0
void Unk_d5fdd0(u64 a0) {
    reinterpret_cast<Unk_23dd2b0*>(a0 - 0x48)->~Unk_23dd2b0();
}

// 0x7100d5fde0
void Unk_d5fde0(u64 a0) {
    reinterpret_cast<Unk_23dd2b0*>(a0 - 0x48)->~Unk_23dd2b0();
}

// 0x7100d5fe10
void Unk_d5fe10(u64 a0) {
    reinterpret_cast<Unk_23dd2b0*>(a0 - 0x50)->~Unk_23dd2b0();
}

// 0x7100d5fe20
void Unk_d5fe20(u64 a0) {
    reinterpret_cast<Unk_23dd2b0*>(a0 - 0x50)->~Unk_23dd2b0();
}
