// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

struct Unk_1620800_Self_10_Links {
    Unk_1620800_Self_10_Links* field_0;
    Unk_1620800_Self_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1620800_Self_10_Links, 0x10);
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_1620800_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1620800_Return_a0;
struct Unk_1620800_Return {
    u64 _0[0x2];
    u8 field_10[0x1];
    u8 field_11;
    u8 _12[0x7e];
    u32 field_90;
    u8 _94[0xc];
    Unk_1620800_Return_a0* field_a0;
    u8 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1620800_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1620800_Return, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_1620800_Return, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1620800_Return, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1620800_Return, field_a8, 0xa8);
struct Unk_1620800_Return_a0 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1620800_Return_a0, field_8, 0x8);
struct Unk_1620800_Self {
    u64 _0[0x2];
    Unk_1620800_Self_10_Links field_10;
    u8 _20[0x98];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1620800_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1620800_Self, field_b8, 0xb8);
struct Unk_1620800_Arg1_8;
struct Unk_1620800_Arg1 {
    u64 _0[0x1];
    Unk_1620800_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1620800_Arg1, field_8, 0x8);
struct Unk_1620800_Self_10_28;
struct Unk_1620800_Self_10 {
    Unk_1620800_Self_10_Links field_0;
    u8 _10[0x18];
    Unk_1620800_Self_10_28* field_28;
    u8 _30[0x10];
    u8 field_40[0x80];
    u32 field_c0;
    u8 _c4[0xc];
    Unk_1620800_Return_a0* field_d0;
    u8 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_1620800_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1620800_Self_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1620800_Self_10, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1620800_Self_10, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1620800_Self_10, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1620800_Self_10, field_d8, 0xd8);
struct Unk_1620800_Arg1_8 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1620800_Arg1_8, field_10, 0x10);
struct Unk_1620800_Self_10_28 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1620800_Self_10_28, field_10, 0x10);
struct Unk_2453368 {
    virtual void vf0();
    virtual void vf1();
    Unk_2453368() {}
};
struct Unk_24536e0 {
    virtual void vf0();
    virtual void vf1();
    Unk_24536e0() {}
};
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" void* memset(void*, int, unsigned long);

// 0x7101620800
Unk_1620800_Return Unk_1620800(void* a0, void* a1) {
    Unk_1620800_Self* self = static_cast<Unk_1620800_Self*>(a0);
    Unk_1620800_Arg1* p1_ = static_cast<Unk_1620800_Arg1*>(a1);
    Unk_1620800_Return result;
    reinterpret_cast<Unk_1620800_Self_b8*>(&self->field_b8)->vf2();
    Unk_1620800_Self_10* p0 = reinterpret_cast<Unk_1620800_Self_10*>(self->field_10.field_0);
    if (p0 != nullptr) {
        Unk_1620800_Arg1_8* p1 = p1_->field_8;
        Unk_1620800_Self_10* p7;
        if (p1 != nullptr) {
            u64 v0 = p1->field_10;
            Unk_1620800_Self_10* p2 = p0;
            Unk_1620800_Self_10* p3 = reinterpret_cast<Unk_1620800_Self_10*>(&self->field_10);
            do {
                Unk_1620800_Self_10_28* p4 = p2->field_28;
                u64 v2;
                if (p4 != nullptr) {
                    u64 v1 = p4->field_10;
                    v2 = v1;
                } else {
                    v2 = 0;
                }
                Unk_1620800_Self_10* p5 = v2 < v0 ? p3 : p2;
                Unk_1620800_Self_10* p6 = reinterpret_cast<Unk_1620800_Self_10*>(reinterpret_cast<u64*>(p2)[v2 < v0]);
                p2 = p6;
                p3 = p5;
            } while (p2 != nullptr);
            p7 = p3;
        } else {
            Unk_1620800_Self_10* p8 = p0;
            for (;;) {
                Unk_1620800_Self_10* p9 = reinterpret_cast<Unk_1620800_Self_10*>(p8->field_0.field_0);
                if (p9 == nullptr) {
                    break;
                }
                p8 = p9;
            }
            p7 = p8;
        }
        if (&p7->field_0 != &self->field_10) {
            u64 v4;
            if (p1 != nullptr) {
                u64 v3 = p1->field_10;
                v4 = v3;
            } else {
                v4 = 0;
            }
            Unk_1620800_Self_10_28* p10 = p7->field_28;
            u64 v6;
            if (p10 != nullptr) {
                u64 v5 = p10->field_10;
                v6 = v5;
            } else {
                v6 = 0;
            }
            if (v4 >= v6) {
                new (reinterpret_cast<u8*>(&result) + 0x8) Unk_2453368;
                memcpy(result.field_10, reinterpret_cast<const void*>(p7->field_40), 0x80);
                result.field_90 = p7->field_c0;
                new (reinterpret_cast<u8*>(&result) + 0x98) Unk_24536e0;
                result.field_a0 = nullptr;
                Unk_1620800_Return_a0* p11 = p7->field_d0;
                if (p11 != nullptr) {
                    result.field_a0 = p11;
                    if (__atomic_load_n(&p11->field_8, __ATOMIC_ACQUIRE) != 0) {
                        Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p11->field_8), 1);
                    }
                }
                result.field_a8 = p7->field_d8;
                reinterpret_cast<Unk_1620800_Self_b8*>(&self->field_b8)->vf4();
                return result;
            }
        }
    }
    new (reinterpret_cast<u8*>(&result) + 0x8) Unk_2453368;
    memset(result.field_10, 0, 0x10);
    result.field_90 = 0;
    result.field_11 = 2;
    new (reinterpret_cast<u8*>(&result) + 0x98) Unk_24536e0;
    result.field_a8 = 0;
    result.field_a0 = nullptr;
    reinterpret_cast<Unk_1620800_Self_b8*>(&self->field_b8)->vf4();
    return result;
}
