// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b8fc20_Return {
    Unk_b8fc20_Return() {}
    Unk_b8fc20_Return(const Unk_b8fc20_Return&);
};
struct Unk_b8fc30_Return {
    Unk_b8fc30_Return() {}
    Unk_b8fc30_Return(const Unk_b8fc30_Return&);
};
struct Unk_b8fc40_Return {
    Unk_b8fc40_Return() {}
    Unk_b8fc40_Return(const Unk_b8fc40_Return&);
};
struct Unk_b90260_Return {
    Unk_b90260_Return() {}
    Unk_b90260_Return(const Unk_b90260_Return&);
};
struct Unk_23d2c28 {
    void vf_type();
};
void Unk_b465b0(void*);
Unk_b8fc20_Return Unk_b3f380(void*);
Unk_b8fc30_Return Unk_b3f3a0(void*);
Unk_b8fc40_Return Unk_b3f3f0(void*);
Unk_b90260_Return Unk_b3fbd0(void*);

// 0x7100b8ca90
void Unk_b8ca90(void* a0) {
    Unk_b465b0(a0);
}

// 0x7100b8cb10
void Unk_b8cb10(u64 a0) {
    Unk_b465b0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100b8cb20
void Unk_b8cb20(u64 a0) {
    Unk_b465b0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100b8cc10
void Unk_b8cc10(u64 a0) {
    Unk_b465b0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100b8cc20
void Unk_b8cc20(u64 a0) {
    Unk_b465b0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100b8fc20
Unk_b8fc20_Return Unk_b8fc20(void* a0) {
    return Unk_b3f380(a0);
}

// 0x7100b8fc30
Unk_b8fc30_Return Unk_b8fc30(void* a0) {
    return Unk_b3f3a0(a0);
}

// 0x7100b8fc40
Unk_b8fc40_Return Unk_b8fc40(void* a0) {
    return Unk_b3f3f0(a0);
}

// 0x7100b90260
Unk_b90260_Return Unk_b90260(void* a0) {
    return Unk_b3fbd0(a0);
}

// 0x7100b95710
void Unk_b95710(void* a0) {
    Unk_b465b0(a0);
}

// 0x7100b95790
void Unk_b95790(u64 a0) {
    Unk_b465b0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100b957a0
void Unk_b957a0(u64 a0) {
    Unk_b465b0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100b95890
void Unk_b95890(u64 a0) {
    Unk_b465b0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100b958a0
void Unk_b958a0(u64 a0) {
    Unk_b465b0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100ba1cc0
void Unk_ba1cc0(u64 a0) {
    reinterpret_cast<Unk_23d2c28*>(a0 - 0x48)->vf_type();
}

// 0x7100ba1cd0
void Unk_ba1cd0(u64 a0) {
    reinterpret_cast<Unk_23d2c28*>(a0 - 0x50)->vf_type();
}
