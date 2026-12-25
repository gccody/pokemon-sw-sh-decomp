// Scope: common
#include <types.h>
struct Unk_1390910_T;
struct Unk_24ba4e0_Type;
struct Unk_1390870_Local38 {
    s32 field_0;
    u8 _4[0x4];
};
struct Unk_13471e0_Store {
    template <class T0>
    bool Unk_13456e0(const u32&, T0* const&, const u64&);
};
struct Unk_1390870_Arg1 {
    u32 _0[0x1];
    u8 field_4[0x8];
};
void Unk_134c2b0(Unk_13471e0_Store*, const u32&, const u32&);
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
extern void* Unk_24ba4e0;
extern const u32 Unk_1f34678[];
extern const u32 Unk_1f345f8[];

// 0x7101390870
bool Unk_1390870(u32 a0, void* a1) {
    Unk_1390870_Arg1* p1_ = static_cast<Unk_1390870_Arg1*>(a1);
    Unk_134c2b0(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0), Unk_1f34678[a0],
                *reinterpret_cast<u32*>(p1_));
    return Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0)
        ->Unk_13456e0<Unk_1390910_T>(Unk_1f345f8[a0],
                                     reinterpret_cast<Unk_1390910_T*>(p1_->field_4), 0x2304);
}
