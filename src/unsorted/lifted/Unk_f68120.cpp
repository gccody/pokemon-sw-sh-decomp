// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23ff530 {
    void vf_type();
};
struct Unk_23ff5e0 {
    void vf_type();
};
struct Unk_23ff690 {
    void vf_type();
};
void Unk_f6d2d0(void*);

// 0x7100f68120
void Unk_f68120(u64 a0) {
    reinterpret_cast<Unk_23ff530*>(a0 - 0x48)->vf_type();
}

// 0x7100f68130
void Unk_f68130(u64 a0) {
    reinterpret_cast<Unk_23ff530*>(a0 - 0x50)->vf_type();
}

// 0x7100f6a920
void Unk_f6a920(u64 a0) {
    reinterpret_cast<Unk_23ff5e0*>(a0 - 0x48)->vf_type();
}

// 0x7100f6a930
void Unk_f6a930(u64 a0) {
    reinterpret_cast<Unk_23ff5e0*>(a0 - 0x50)->vf_type();
}

// 0x7100f6adc0
void Unk_f6adc0(u64 a0) {
    reinterpret_cast<Unk_23ff690*>(a0 - 0x48)->vf_type();
}

// 0x7100f6add0
void Unk_f6add0(u64 a0) {
    reinterpret_cast<Unk_23ff690*>(a0 - 0x50)->vf_type();
}

// 0x7100f6d510
void Unk_f6d510(void* a0) {
    Unk_f6d2d0(a0);
}

// 0x7100f6d5d0
void Unk_f6d5d0(u64 a0) {
    Unk_f6d2d0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100f6d5e0
void Unk_f6d5e0(u64 a0) {
    Unk_f6d2d0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100f6d750
void Unk_f6d750(u64 a0) {
    Unk_f6d2d0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100f6d760
void Unk_f6d760(u64 a0) {
    Unk_f6d2d0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100f71890
void Unk_f71890(void* a0) {
    operator delete(a0);
}
