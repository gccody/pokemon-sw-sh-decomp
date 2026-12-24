// Scope: common
#include <types.h>
#include <atomic>
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_15d9710_Local48 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d9710_Local48, field_10, 0x10);
struct Unk_Taken {
    Unk_Taken(u64 v) : field_0(v) {}
    Unk_Taken(const Unk_Taken& other) : field_0(other.field_0) {}
    u64 field_0;
};
struct Unk_15d9710_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32, u64, u32, u64, u64, void*);
    virtual u32 vf4(void*, u32, u32);
};
struct Unk_15d9710_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
struct Unk_15d9710_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*, u32, s32, u64, Unk_Taken, u32);
    u32 field_8;
    u8 _c[0x1];
    u8 field_d;
    u8 field_e;
    u8 _f[0x11];
    Unk_15d9710_Self_20* field_20;
    Unk_15d9710_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_15d9710_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d9710_Self, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_15d9710_Self, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_15d9710_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15d9710_Self, field_28, 0x28);
struct Unk_15d9710_Arg3 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
    u8 _d[0x35];
    u16 field_42;
    u8 _44[0x4];
    u8 field_48[0x10];
    u64 field_58;
    u8 _60[0xd8];
    u64 field_138;
    u8 field_140[0x90];
    u64 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_15d9710_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d9710_Arg3, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15d9710_Arg3, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_15d9710_Arg3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15d9710_Arg3, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_15d9710_Arg3, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_15d9710_Arg3, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_15d9710_Arg3, field_1d0, 0x1d0);
extern "C" int memcmp(const void*, const void*, unsigned long);

// 0x71015d9710
bool Unk_15d9710(void* a0, u32 a1, u64 a2, void* a3) {
    Unk_15d9710_Self* self = static_cast<Unk_15d9710_Self*>(a0);
    Unk_15d9710_Arg3* p3_ = static_cast<Unk_15d9710_Arg3*>(a3);
    if (self->field_d != 0) {
        Unk_15d9710_Local48 l0;
        l0.field_10 = 0;
        u32 v0;
        if (self->field_e != 0) {
            v0 = 6;
        } else {
            u32 r0 = self->field_20->vf4(p3_, self->field_8, 0);
            if ((r0 | 8) == 9) {
                return false;
            }
            v0 = r0;
        }
        self->field_20->vf3(p3_, v0, 0, self->field_8, 0, 0, &l0);
        u64 v1 = l0.field_10;
        if (v1 != p3_->field_58 || memcmp(reinterpret_cast<const void*>(&l0), reinterpret_cast<const void*>(p3_->field_48), v1) != 0) {
            return false;
        }
    }
    Unk_15d9710_Self_28* p0 = self->field_28;
    if (p0 != nullptr) {
        p0->vf3(p3_);
    }
    u16 v2 = p3_->field_42;
    u32 v9 = v2 >> 8;
    u32 v10 = static_cast<u8>(v2);
    self->vf5(p3_->field_140, v10, v9, p3_->field_138, Unk_Taken(p3_->field_1d0), a1);
    u32 v5 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p3_->field_8), -1);
    if (v5 != 0) {
        return true;
    }
    if (p3_->field_c != 0) {
        return true;
    }
    p3_->field_c = 1;
    p3_->vf1();
    return true;
}
