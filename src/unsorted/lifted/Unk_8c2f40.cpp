// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
struct Unk_7fe220;
struct Unk_802470;
struct Unk_8c1f00;
struct Unk_8c1f20;
struct Unk_8c1f30;
struct Unk_8c1f40;
struct Unk_8c1f50;
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_8c2f40_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_8c2f40_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8c2f40_Arg1, field_10, 0x10);
struct Unk_8c36c0_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8c36c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8c36c0_Arg1, field_8, 0x8);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
void* Unk_8c20a0(void*, u32);
void* Unk_8c1f00_getField58(const Unk_8c1f00*);
u32 Unk_7cc000(void*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_802470_getField1c(const Unk_802470*);
void* Unk_7fe220_call(const Unk_7fe220*, u64, u32);
void* Unk_8c1f30_getField60(const Unk_8c1f30*);
void* Unk_8c1f40_getField78(const Unk_8c1f40*);
void* Unk_8c1f50_getField80(const Unk_8c1f50*);
u32 Unk_7cb660(void*, u8);
u32 Unk_8c1f60(void*);
void* Unk_7ed1b0(const Unk_7ecc90_Con*, u32);
void* Unk_8c1f20_call(const Unk_8c1f20*);
u8 Unk_7cbf20(const Unk_7c2d80_Main*, u8);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
u32 Unk_8c2420(void*, void*, void*, bool);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
bool Unk_7ef2b0_call(void*);

// 0x71008c2f40
Unk_d0c0_String Unk_8c2f40(void* a0, void* a1) {
    Unk_8c2f40_Arg1* p1_ = static_cast<Unk_8c2f40_Arg1*>(a1);
    Unk_d0c0_String result;
    bool* p0 = static_cast<bool*>(
        __builtin_alloca(strlen(static_cast<const char*>(a0)) + p1_->field_10 + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(p1_->field_8));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x71008c36c0
bool Unk_8c36c0(void* a0, void* a1) {
    Unk_8c36c0_Arg1* p1_ = static_cast<Unk_8c36c0_Arg1*>(a1);
    u32 v0 = p1_->field_0;
    u32 v1 = p1_->field_8;
    void* r0 = Unk_8c20a0(a0, v0);
    void* r1 = Unk_8c1f00_getField58(static_cast<const Unk_8c1f00*>(a0));
    u32 r2 =
        Unk_7cc000(r1, static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
    return Unk_802470_getField1c(static_cast<const Unk_802470*>(
               Unk_7fe220_call(static_cast<const Unk_7fe220*>(
                                   Unk_8c1f30_getField60(static_cast<const Unk_8c1f30*>(a0))),
                               static_cast<u64>(r2), v1))) == 0;
}

// 0x71008c5020
u64 Unk_8c5020(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    void* r0 = Unk_8c1f40_getField78(static_cast<const Unk_8c1f40*>(a0));
    void* r1 = Unk_8c1f50_getField80(static_cast<const Unk_8c1f50*>(a0));
    if (r0 == nullptr) {
        return 0;
    }
    if (r1 == nullptr) {
        return 0;
    }
    u64 v0 = *p1_;
    u32 v1 = v0 != 0;
    void* r2 = Unk_8c1f00_getField58(static_cast<const Unk_8c1f00*>(a0));
    u32 r3 = Unk_7cb660(r2, static_cast<u8>(Unk_8c1f60(a0)));
    void* r4 = Unk_7ed1b0(
        static_cast<const Unk_7ecc90_Con*>(Unk_8c1f20_call(static_cast<const Unk_8c1f20*>(a0))),
        static_cast<u8>(r3));
    u32 v2 = Unk_7cbf20(static_cast<const Unk_7c2d80_Main*>(
                            Unk_8c1f00_getField58(static_cast<const Unk_8c1f00*>(a0))),
                        static_cast<u8>(r3));
    u32 v3 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r4));
    u32 r5 = Unk_8c2420(a0, r0, r1, v1 != 0);
    if (v2 < v3) {
        u32 v4 = v2;
        do {
            void* r6 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(r4), static_cast<u8>(v4));
            bool r7 = Unk_7ef2b0_call(r6);
            if (!r7 && Unk_8c2420(a0, r6, r1, v0 != 0) > r5) {
                return 1;
            }
            u32 v5 = v4 + 1;
            v4 = v5;
        } while (v4 < v3);
    }
    return 0;
}
