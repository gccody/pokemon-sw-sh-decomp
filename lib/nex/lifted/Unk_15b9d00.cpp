// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct StringStream; } }
namespace nn { namespace os { struct MutexType; } }
struct Unk_15b9d00_S0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_15b9d00_S0, field_60, 0x60);
struct Unk_15b9d00_Self_60_0;
struct Unk_15b9d00_Self_60_20;
struct Unk_15b9d00_Self_60 {
    Unk_15b9d00_Self_60_0* field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x1];
    bool field_19;
    u8 _1a[0x6];
    Unk_15b9d00_Self_60_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_15b9d00_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15b9d00_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b9d00_Self_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b9d00_Self_60, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_15b9d00_Self_60, field_20, 0x20);
struct Unk_15b9d00_Self {
    u64 _0[0xc];
    Unk_15b9d00_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_15b9d00_Self, field_60, 0x60);
struct Unk_15b9d00_Self_60_0_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x50];
};
PKMN_OFFSET_ASSERT(Unk_15b9d00_Self_60_0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15b9d00_Self_60_0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b9d00_Self_60_0_8, field_10, 0x10);
struct Unk_15b9d00_Self_60_20 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b9d00_Self_60_20, field_8, 0x8);
struct Unk_15b9d00_Self_60_0 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b9d00_Self_60_0, field_8, 0x8);
struct Unk_15bdc00_Self_8;
struct nn::nex::StringStream {
    nn::nex::StringStream* Unk_15bdc00(s32);
    u64 _0[0x1];
    Unk_15bdc00_Self_8* field_8;
    u64 field_10;
    void* field_18;
    u8 field_20[0x100];
    u8 field_120;
    u8 field_121;
    u8 _122[0x1];
    u8 field_123;
};
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_120, 0x120);
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_121, 0x121);
PKMN_OFFSET_ASSERT(nn::nex::StringStream, field_123, 0x123);
struct Unk_15bdc00_Result {
    u64 field_0;
    u8 _8[0x8];
    u32 field_10;
    u8 field_14[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15bdc00_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bdc00_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15bdc00_Result, field_14, 0x14);
struct Unk_15bdc00_Self_8;
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern u8 Unk_27f2ad0;
extern "C" void* malloc(unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" void free(void*);
extern "C" char* strcat(char*, const char*);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
extern u64 Unk_27f2a70;
extern u64 Unk_27f2a78;
extern u8 Unk_1ae7c5b __attribute__((visibility("hidden")));

// 0x71015b9d00
bool Unk_15b9d00(void* a0, u64 a1, u64 a2) {
    Unk_15b9d00_Self* self = static_cast<Unk_15b9d00_Self*>(a0);
    Unk_15b9d00_Self_60* p0;
    Unk_15b9d00_Self_60_20* p1;
    Unk_15b9d00_Self_60_0* p2;
    u64 v0;
    Unk_15b9d00_Self_60_0_8* p3;
    u64 v1;
    u64 v2;
    u64 v3;
    u64 v4;
    bool v5;
    bool v6;
    Unk_15b9d00_Self_60_20* p4;
    u64 v7;
    Unk_15b9d00_S0* p5;
    p0 = self->field_60;
    if (p0 == nullptr || p0->field_10 < a1) {
        return true;
    }
    p1 = p0->field_20;
    if (p1 != nullptr && Unk_27f2ad0 == 0) {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p1->field_8));
        label0:;
        p2 = p0->field_0;
        v0 = p0->field_8;
        if (v0 != 0) {
            p3 = reinterpret_cast<Unk_15b9d00_Self_60_0_8*>(p2->field_8);
            v1 = 0;
            v2 = 0;
            do {
                v3 = p3->field_8;
                if (v3 >= a1) {
                    v4 = p3->field_0 / (v3 + 0x17 & -8) - p3->field_10 + v1;
                    if (v4 >= a2) {
                        v5 = true;
                        v6 = false;
                        label1:;
                        p0->field_19 = v6;
                        p4 = p0->field_20;
                        if (p4 == nullptr) {
                            return v5;
                        }
                        if (Unk_27f2ad0 == 0) {
                            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p4->field_8));
                            return v5;
                        }
                        return v5;
                    }
                    v7 = v4;
                } else {
                    v7 = v1;
                }
                p3 = p3 + 1;
                v1 = v7;
                v2 = v2 + 1;
            } while (v2 < v0);
        }
        p5 = &reinterpret_cast<Unk_15b9d00_S0*>(reinterpret_cast<u8*>(p2) - 0x68)[v0];
        ++p5->field_60;
        v5 = false;
        v6 = true;
        goto label1;
    }
    goto label0;
}

// 0x71015bdc00
nn::nex::StringStream* nn::nex::StringStream::Unk_15bdc00(s32 a0) {
    void* p0 = field_18;
    Unk_15bdc00_Self_8* p1 = field_8;
    u64 v0 = reinterpret_cast<u64>(p0) - reinterpret_cast<u64>(p1);
    if (v0 + 0x20 > field_10) {
        u64 v1 = field_10;
        do {
            u64 v2 = v1 + (v1 >> 1);
            v1 = v2;
        } while (v1 < v0 + 0x20);
        u64 v3 = v1 + 0x1b & -8;
        u64 v4 = Unk_27f2a70;
        Unk_15bdc00_Result* p2;
        if (v4 != 0) {
            Unk_15bdc00_Result* r0 = reinterpret_cast<Unk_15bdc00_Result* (*)(u64)>(v4)(v3);
            p2 = r0;
        } else {
            void* r1 = malloc(v3);
            p2 = static_cast<Unk_15bdc00_Result*>(r1);
        }
        u64 v5 = Unk_27f2a78;
        p2->field_10 = static_cast<u32>(v1);
        p2->field_0 = v5;
        field_8 = reinterpret_cast<Unk_15bdc00_Self_8*>(p2->field_14);
        field_10 = v1;
        memcpy(reinterpret_cast<Unk_15bdc00_Self_8*>(p2->field_14), reinterpret_cast<const void*>(p1), v0 + 1);
        field_18 = reinterpret_cast<u8*>(field_8) + v0;
        if (static_cast<void*>(reinterpret_cast<Unk_15bdc00_Self_8*>(field_20)) != p1) {
            u64 v6 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x14);
            if (v6 != 0) {
                reinterpret_cast<void (*)(void*)>(v6)(reinterpret_cast<u8*>(p1) - 0x14);
            } else {
                free(reinterpret_cast<u8*>(p1) - 0x14);
            }
        }
    }
    const char* p3;
    if (field_120 != 0) {
        if (field_121 != 0) {
            strcat(static_cast<char*>(field_18), reinterpret_cast<const char*>(&Unk_1ae7c5b));
            field_18 = static_cast<u8*>(field_18) + 0x2;
        }
        p3 = field_123 != 0 ? "%08x" : "%x";
    } else {
        p3 = "%d";
    }
    s32 r2 = snprintf(static_cast<char*>(field_18), 0x20, p3, a0);
    field_18 = static_cast<u8*>(field_18) + static_cast<s64>(r2);
    return this;
}
