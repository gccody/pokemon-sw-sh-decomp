// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c1b18_Context;
struct Unk_2399bf0 {
    void vf12(const Unk_23c1b18_Context&);
};
struct Unk_23da950 {
    ~Unk_23da950();
};
void Unk_ee9e90(void*);

// 0x7100ee40b0
void Unk_ee40b0(void* a0, void* a1) {
    static_cast<Unk_2399bf0*>(a0)->Unk_2399bf0::vf12(*static_cast<Unk_23c1b18_Context*>(a1));
}

// 0x7100ee40c0
void Unk_ee40c0(u64 a0, void* a1) {
    reinterpret_cast<Unk_2399bf0*>(a0 - 0x48)->Unk_2399bf0::vf12(
        *static_cast<Unk_23c1b18_Context*>(a1));
}

// 0x7100ee9f90
void Unk_ee9f90(u64 a0) {
    Unk_ee9e90(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100ee9fa0
void Unk_ee9fa0(u64 a0) {
    Unk_ee9e90(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100ee9fb0
void Unk_ee9fb0(void* a0) {
    Unk_ee9e90(a0);
}

// 0x7100ee9fc0
void Unk_ee9fc0(u64 a0) {
    Unk_ee9e90(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100ee9fd0
void Unk_ee9fd0(u64 a0) {
    Unk_ee9e90(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100eec450
void Unk_eec450(void* a0) {
    operator delete(a0);
}

// 0x7100efb4e0
void Unk_efb4e0(void* a0) {
    static_cast<Unk_23da950*>(a0)->~Unk_23da950();
}

// 0x7100efb4f0
void Unk_efb4f0(u64 a0) {
    reinterpret_cast<Unk_23da950*>(a0 - 0x48)->~Unk_23da950();
}

// 0x7100efb500
void Unk_efb500(u64 a0) {
    reinterpret_cast<Unk_23da950*>(a0 - 0x48)->~Unk_23da950();
}
