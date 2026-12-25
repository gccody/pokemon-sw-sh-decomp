// Scope: common
#include <types.h>
struct Unk_7ee6b0;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_8196a0;
struct Unk_8196b0;
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
u32 Unk_819600_call(const Unk_819600*, u32);
s32 Unk_8196a0_call(const Unk_8196a0*, u32);
void* Unk_81bed0(const Unk_819600_Self*, u8);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7ef580(Unk_7ee6b0*);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
void* Unk_8196d0(const Unk_819600_Self*, u8);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);
void Unk_819640_call(const Unk_819640*, u32, u32);
u32 Unk_7eef50(void*, u32);

// 0x7100874d70
void Unk_874d70(void* a0, u8 a1) {
    void* r1;
    u32 v0;
    u32 v1;
    u8 v2;
    u32 v5;
    void* r3;
    void* p1;
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    s32 r0;
    r0 = Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 0);
    r1 = Unk_81bed0(static_cast<const Unk_819600_Self*>(a0), a1);
    v0 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r1));
    void* p0;
    void* r2;
    v1 = 0;
    if (Unk_Flag<0, 0xff>(r0) < v0) {
        v2 = static_cast<u32>(r0);
        u32 v3;
        u8 v4;
        for (;;) {
            r2 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(r1), static_cast<s64>(v1));
            if (Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r2)) ==
                Unk_Flag<0, 0xff>(a1)) {
                v3 = 0;
            } else {
                if (!Unk_7ef580(static_cast<Unk_7ee6b0*>(r2))) {
                    v4 = v2;
                label0:;
                    v5 = v1 + 1;
                    if (v0 <= v5) {
                        p0 = nullptr;
                        break;
                    }
                    v2 = v4;
                    v1 = v5;
                    continue;
                }
                v3 = Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(r2));
            }
            v4 = static_cast<u64>(v2);
            auto x70317 = static_cast<s32>(v3) != 0;
            if (x70317) {
                goto label0;
            } else {
                if (0 == v2) {
                    p0 = r2;
                    break;
                } else {
                    v4 = static_cast<u8>(v2) - 1;
                    goto label0;
                }
            }
        }
    } else {
        p0 = nullptr;
    }
    if (p0 != nullptr) {
        p1 = p0;
    } else {
        r3 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<s64>(a1));
        p1 = r3;
    }
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 0, r0 > 4 ? 0 : r0 + 1);
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x33, Unk_7eef50(p1, 0x18) / 10 + 5);
}
