// Scope: common
#include <types.h>
namespace nn { namespace os { struct MutexType; } }
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
struct Unk_17dee90_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x70];
    u32 field_88;
    u8 _8c[0x824];
    void* field_8b0;
    s32 field_8b8;
    u8 _8bc[0x934];
    u64 field_11f0;
    u8 _11f8[0x68];
    u32 field_1260;
    u32 field_1264;
    u32 field_1268;
    u32 field_126c;
    u32 field_1270;
    u32 field_1274;
    u32 field_1278;
    u32 field_127c;
    u32 field_1280;
    u32 field_1284;
    u32 field_1288;
    u32 field_128c;
    u32 field_1290;
    u8 _1294[0x4];
    u64 field_1298;
    u8 _12a0[0x420];
    u8 field_16c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_8b8, 0x8b8);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_11f0, 0x11f0);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_1260, 0x1260);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_1264, 0x1264);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_1268, 0x1268);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_126c, 0x126c);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_1270, 0x1270);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_1274, 0x1274);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_1278, 0x1278);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_127c, 0x127c);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_1280, 0x1280);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_1284, 0x1284);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_1288, 0x1288);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_128c, 0x128c);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_1290, 0x1290);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_1298, 0x1298);
PKMN_OFFSET_ASSERT(Unk_17dee90_Self, field_16c0, 0x16c0);
struct Unk_17dee90_Arg1 {
    u8 _0[0xa];
    u8 field_a;
    u8 _b[0x1];
    u8 field_c;
    u8 _d[0x7];
    s32 field_14;
    u8 _18[0x14];
    u32 field_2c;
    u8 _30[0xc];
    u32 field_3c;
    u32 field_40;
    u8 _44[0x138];
    s32 field_17c;
    u32 field_180;
    u32 field_184;
    u32 field_188;
    u32 field_18c;
    u32 field_190;
    u32 field_194;
    u32 field_198;
    u32 field_19c;
    u32 field_1a0;
    u32 field_1a4;
    u32 field_1a8;
    u8 _1ac[0x4];
    u64 field_1b0;
    u8 _1b8[0x78];
    u32 field_230;
};
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_18c, 0x18c);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_17dee90_Arg1, field_230, 0x230);
struct Unk_17c10f0_Self;
struct Unk_17c1370_Argument;
void Unk_17c10f0(Unk_17c10f0_Self*, u32, bool, int (*)(Unk_17c1370_Argument*), f32);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_17ccc10(const char*, ...);


// 0x71017dee90
bool Unk_17dee90(void* a0, void* a1, u32 a2, f32 a3) {
    Unk_17dee90_Self* self = static_cast<Unk_17dee90_Self*>(a0);
    Unk_17dee90_Arg1* p1_ = static_cast<Unk_17dee90_Arg1*>(a1);
    s64 v0 = p1_->field_14;
    if (a3 != 0.0f) {
        self->field_88 |= static_cast<u32>(1ull << v0);
    }
    u8 v1 = p1_->field_a;
    u64 v2 = self->field_11f0;
    if (v1 == 1) {
        Unk_17c10f0(reinterpret_cast<Unk_17c10f0_Self*>(p1_), a2, false, reinterpret_cast<int (*)(Unk_17c1370_Argument*)>(v2), a3);
    } else {
        Unk_17c10f0(reinterpret_cast<Unk_17c10f0_Self*>(p1_), a2, false, reinterpret_cast<int (*)(Unk_17c1370_Argument*)>(v2), 0.0f);
    }
    s32 v4 = p1_->field_17c;
    u8 v5 = p1_->field_c;
    if (v4 >= 1) {
        if (v5 != 0) {
            ++self->field_1260;
            self->field_1264 += p1_->field_17c;
            self->field_1268 += p1_->field_180;
            self->field_1270 += p1_->field_188;
            self->field_1274 += p1_->field_18c;
            self->field_1278 += p1_->field_190;
            self->field_126c += p1_->field_184;
            self->field_127c += p1_->field_194;
            self->field_1280 += p1_->field_198;
            self->field_1284 += p1_->field_19c;
            self->field_1288 += p1_->field_1a0;
            self->field_128c += p1_->field_1a4;
            u64 v6 = p1_->field_1b0 + self->field_1298;
            self->field_1298 = v6;
            self->field_1290 += p1_->field_1a8;
            self->field_1298 = v6 + p1_->field_1b0;
            reinterpret_cast<Unk_ItemsAt<u32, 0x8>*>(self->field_10)->Unk_At(v0) |= p1_->field_230;
            reinterpret_cast<Unk_ItemsAt<u32, 0x7b8>*>(self->field_10)->Unk_At(v0) |= p1_->field_3c;
            reinterpret_cast<Unk_ItemsAt<u32, 0x8b8>*>(self->field_10)->Unk_At(v0) |= p1_->field_40;
            return true;
        }
    } else {
        if (v5 != 0) {
            nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_16c0));
            s32 v8 = self->field_8b8;
            void* p3 = self->field_8b0;
            u64* q1 = static_cast<u64*>(p3);
            if (v8 >= 1) {
                for (s64 v9 = 0; v9 < v8; ++v9) {
                    if (q1[v9] == reinterpret_cast<u64>(p1_)) {
                        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_16c0));
                        return false;
                    }
                }
            }
            q1[v8] = reinterpret_cast<u64>(p1_);
            ++self->field_8b8;
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_16c0));
            return false;
        }
    }
    Unk_17ccc10("Invalid EmitterSet has been detected. Invalidates handle.");
    p1_->field_2c = static_cast<u32>(-1);
    return false;
}


