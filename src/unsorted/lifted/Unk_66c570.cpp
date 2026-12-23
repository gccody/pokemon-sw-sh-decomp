// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_66c570_Self_0;
struct Unk_66c570_Self {
    Unk_66c570_Self_0* field_0;
    u8 _8[0x8];
    void* field_10;
    u8 _18[0x28];
    u64 field_40;
    u64 field_48;
    s64 field_50;
    u64 field_58;
    u8 _60[0x48];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_66c570_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_66c570_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_66c570_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_66c570_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_66c570_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_66c570_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_66c570_Self, field_a8, 0xa8);
struct Unk_66c570_Self_0 {
    u64 _0[0x2];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_66c570_Self_0, field_10, 0x10);
extern "C" unsigned long wcslen(const wchar_t*);
extern "C" unsigned long strlen(const char*);
void Unk_66c710(u64*, const void*, u32, u32, s64);

// 0x710066c570
u32 Unk_66c570(void* a0, void* a1, void* a2, void* a3, u32 a4, u32 a5) {
    Unk_66c570_Self* self = static_cast<Unk_66c570_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void** p2_ = static_cast<void**>(a2);
    u32 v0 = a5;
    u32 v1;
    if (v0 != 0) {
        v1 = static_cast<u32>(wcslen(static_cast<const wchar_t*>(a3)));
    } else {
        u64 r0 = strlen(static_cast<const char*>(a3));
        v1 = static_cast<u32>(r0);
    }
    u32 v2 = v1 + 1;
    u32 v3;
    if (a4 == 0) {
        v3 = v2;
    } else {
        u64 v4 = static_cast<u64>(static_cast<s64>(static_cast<s32>(v2)) + 7) >> 3;
        v3 = v4;
    }
    void* p0 = self->field_10;
    void* p2;
    if (p0 == nullptr) {
        Unk_66c570_Self_0* p1 = self->field_0;
        p2 = reinterpret_cast<u8*>(p1) + p1->field_10;
    } else {
        p2 = p0;
    }
    s64 v5 = self->field_50;
    u64 v6 = self->field_40;
    s64 v7 = static_cast<s64>(static_cast<s32>(static_cast<u32>(v3))) << 3;
    u32 v10;
    s64 v11;
    u64 v12;
    if (!(v5 - v7 - v6 < 0x80)) {
        void* p3 = static_cast<u8*>(p2) + static_cast<s64>(static_cast<s32>(static_cast<u32>(v6)));
        self->field_40 = v6 + v7;
        if (p1_ != nullptr) {
            *p1_ = v6;
        }
        if (p2_ != nullptr) {
            *p2_ = p3;
        }
        Unk_66c710(static_cast<u64*>(p3), static_cast<const void*>(a3), a4, a5, 0x7fffffff);
        u64 v8 = self->field_40;
        s64 v9 = self->field_50;
        if (static_cast<s64>(v8 + 0x80) > v9) {
            v10 = 3;
            v11 = v9;
            v12 = v8;
        } else {
            void* p4 = self->field_10;
            void* p6;
            if (p4 == nullptr) {
                Unk_66c570_Self_0* p5 = self->field_0;
                p6 = reinterpret_cast<u8*>(p5) + p5->field_10;
            } else {
                p6 = p4;
            }
            self->field_50 = v9 - 8;
            ++self->field_a8;
            *reinterpret_cast<u64*>(static_cast<u8*>(p6) +
                                    static_cast<s64>(static_cast<s32>(static_cast<u32>(v9 - 8)))) =
                v6;
            u64 v13 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8c);
            s64 v14 = self->field_50;
            u64 v15 = self->field_58 - v14;
            u64 v16 = self->field_40;
            u64 v17 = v16 - self->field_48;
            if (v13 < v15) {
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8c) = v15;
            }
            if (*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x94) < v17) {
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x94) = v17;
                v10 = 0;
                v11 = v14;
                v12 = v16;
            } else {
                v10 = 0;
                v11 = v14;
                v12 = v16;
            }
        }
    } else {
        v10 = 0x10;
        v11 = v5;
        v12 = v6;
    }
    u64 v18 = self->field_58 - v11;
    u64 v19 = v12 - self->field_48;
    if (*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8c) < v18) {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8c) = v18;
    }
    if (*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x94) >= v19) {
        return v10;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x94) = v19;
    return v10;
}
