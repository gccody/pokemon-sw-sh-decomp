// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dcdd0 {
    ~Unk_23dcdd0();
    void vf19();
};
void Unk_c62750(void*, u32);

// 0x7100dce280
void Unk_dce280(void* a0) {
    static_cast<Unk_23dcdd0*>(a0)->~Unk_23dcdd0();
}

// 0x7100dce6e0
void Unk_dce6e0(void* a0, bool a1) {
    Unk_c62750(a0, a1 & 1);
}

// 0x7100dce6f0
void Unk_dce6f0(u64 a0) {
    reinterpret_cast<Unk_23dcdd0*>(a0 - 0x48)->~Unk_23dcdd0();
}

// 0x7100dce700
void Unk_dce700(u64 a0) {
    reinterpret_cast<Unk_23dcdd0*>(a0 - 0x48)->~Unk_23dcdd0();
}

// 0x7100dce730
void Unk_dce730(u64 a0) {
    reinterpret_cast<Unk_23dcdd0*>(a0 - 0x50)->~Unk_23dcdd0();
}

// 0x7100dce740
void Unk_dce740(u64 a0) {
    reinterpret_cast<Unk_23dcdd0*>(a0 - 0x50)->~Unk_23dcdd0();
}

// 0x7100dcec40
void Unk_dcec40(void* a0) {
    Unk_23dcdd0** self = static_cast<Unk_23dcdd0**>(a0);
    (*self)->Unk_23dcdd0::vf19();
}

// 0x7100dcefe0
void Unk_dcefe0(void* a0) {
    static_cast<Unk_23dcdd0*>(a0)->~Unk_23dcdd0();
}

// 0x7100dcf250
void Unk_dcf250(u64 a0) {
    reinterpret_cast<Unk_23dcdd0*>(a0 - 0x48)->~Unk_23dcdd0();
}

// 0x7100dcf260
void Unk_dcf260(u64 a0) {
    reinterpret_cast<Unk_23dcdd0*>(a0 - 0x48)->~Unk_23dcdd0();
}

// 0x7100dcf290
void Unk_dcf290(u64 a0) {
    reinterpret_cast<Unk_23dcdd0*>(a0 - 0x50)->~Unk_23dcdd0();
}

// 0x7100dcf2a0
void Unk_dcf2a0(u64 a0) {
    reinterpret_cast<Unk_23dcdd0*>(a0 - 0x50)->~Unk_23dcdd0();
}

// 0x7100dcf520
void Unk_dcf520(void* a0) {
    Unk_23dcdd0** self = static_cast<Unk_23dcdd0**>(a0);
    (*self)->Unk_23dcdd0::vf19();
}
