// Scope: common
#include <types.h>
struct Unk_6ceef0_R {
    u64 _0[0x4];
    ~Unk_6ceef0_R();
};
struct Unk_6ceef0_Arg2 {
    virtual void vf0();
    virtual Unk_6ceef0_R vf1(u32, void*);
};
struct Unk_6ceef0_Self {
    Unk_6ceef0_Arg2* field_0;
    u64 field_8, field_10, field_18, field_20, field_28;
    u32 field_30;
    Unk_6ceef0_R field_38;
    Unk_6ceef0_Self(u64 a, Unk_6ceef0_Arg2* b)
        : field_0(b),
          field_8(0),
          field_10(0),
          field_18(0),
          field_20(a),
          field_28(0),
          field_30(0),
          field_38(b->vf1(20000, nullptr)) {}
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}
// 0x71006ceef0
void Unk_6ceef0(void* a0, u64 a1, void* a2) {
    new (a0) Unk_6ceef0_Self(a1, static_cast<Unk_6ceef0_Arg2*>(a2));
}
