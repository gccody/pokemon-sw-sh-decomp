// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dc940 {
    void vf10(void*, bool);
    void vf12();
    void vf18();
    void vf19();
    ~Unk_23dc940();
};
struct Unk_23dcdd0 {
    bool vf10(void*, bool);
    void vf12();
    void vf19();
};
void Unk_c6a2d0(void*);
void Unk_c63170(void*);

// 0x7100c88da0
void Unk_c88da0(void* a0, void* a1, bool a2) {
    static_cast<Unk_23dc940*>(a0)->Unk_23dc940::vf10(a1, (a2 & 1) != 0);
}

// 0x7100c88db0
void Unk_c88db0(void* a0) {
    static_cast<Unk_23dc940*>(a0)->Unk_23dc940::vf12();
}

// 0x7100c88ef0
void Unk_c88ef0(void* a0) {
    static_cast<Unk_23dc940*>(a0)->Unk_23dc940::vf18();
}

// 0x7100c88f00
void Unk_c88f00(void* a0) {
    static_cast<Unk_23dc940*>(a0)->Unk_23dc940::vf19();
}

// 0x7100c89ee0
void Unk_c89ee0(void* a0, void* a1, bool a2) {
    static_cast<Unk_23dcdd0*>(a0)->Unk_23dcdd0::vf10(a1, a2 & 1);
}

// 0x7100c89ef0
void Unk_c89ef0(void* a0) {
    static_cast<Unk_23dcdd0*>(a0)->Unk_23dcdd0::vf12();
}

// 0x7100c8a050
void Unk_c8a050(void* a0) {
    Unk_c6a2d0(a0);
}

// 0x7100c8a060
void Unk_c8a060(void* a0) {
    static_cast<Unk_23dcdd0*>(a0)->Unk_23dcdd0::vf19();
}

// 0x7100c92550
void Unk_c92550(void* a0) {
    static_cast<Unk_23dc940*>(a0)->~Unk_23dc940();
}

// 0x7100c925d0
void Unk_c925d0(u64 a0) {
    reinterpret_cast<Unk_23dc940*>(a0 - 0x48)->~Unk_23dc940();
}

// 0x7100c925e0
void Unk_c925e0(u64 a0) {
    reinterpret_cast<Unk_23dc940*>(a0 - 0x48)->~Unk_23dc940();
}

// 0x7100c927d0
void Unk_c927d0(u64 a0) {
    reinterpret_cast<Unk_23dc940*>(a0 - 0x50)->~Unk_23dc940();
}

// 0x7100c927e0
void Unk_c927e0(u64 a0) {
    reinterpret_cast<Unk_23dc940*>(a0 - 0x50)->~Unk_23dc940();
}

// 0x7100c942f0
void Unk_c942f0(void* a0) {
    Unk_c63170(a0);
}
