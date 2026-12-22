// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2399590_Arg;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_5d2a90_Self_38;
struct Unk_2399590_Group {
    void Unk_5d2a90(Unk_2399590_Arg*);
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x20];
    u8 field_30;
    u8 _31[0x7];
    Unk_5d2a90_Self_38* field_38;
    Unk_5d2a90_Self_38* field_40;
    u8 _48[0x20];
    u8 field_68;
    u8 _69[0xb];
    u8 field_74[0xc];
    u64 field_80;
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_2399590_Group, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399590_Group, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2399590_Group, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2399590_Group, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2399590_Group, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2399590_Group, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_2399590_Group, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2399590_Group, field_88, 0x88);
struct Unk_5d2a90_Self_38 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5d2a90_Self_38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5d2a90_Self_38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5d2a90_Self_38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5d2a90_Self_38, field_18, 0x18);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2bc0(void*, u64);
void Unk_5d2dc0(void*, void*, void*, void*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x71005d2a90
void Unk_2399590_Group::Unk_5d2a90(Unk_2399590_Arg* a0) {
    if (!(__atomic_load_n(&field_30, __ATOMIC_ACQUIRE) & 1)) {
        return;
    }
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 =
        __atomic_compare_exchange_n(&field_80, &c0, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(field_74));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&field_80, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    __atomic_store_n(&field_88, 1, __ATOMIC_RELEASE);
    Unk_5d2bc0(this, reinterpret_cast<u64>(a0));
    if (__atomic_load_n(&field_68, __ATOMIC_ACQUIRE) & 1) {
        Unk_5d2dc0(this, field_8, field_38, field_40);
        __atomic_store_n(&field_30, 1, __ATOMIC_RELEASE);
        Unk_5d2a90_Self_38* p0 = field_38;
        Unk_5d2a90_Self_38* p1 = field_40;
        if (p1 != p0) {
            Unk_5d2a90_Self_38* p2 = p1;
            do {
                Unk_5d2a90_Self_38* p3 =
                    reinterpret_cast<Unk_5d2a90_Self_38*>(reinterpret_cast<u8*>(p2) - 0x80);
                u64 v0 = p3->field_8;
                if (v0 != 0) {
                    u8* v1 = reinterpret_cast<u8*>(p3) + 0x20;
                    p3->field_10 = 0;
                    p3->field_18 = 0;
                    p3->field_0 = 0;
                    p3->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(v1);
                }
                p2 = p3;
            } while (p0 != p2);
        }
        field_40 = p0;
        __atomic_store_n(&field_68, 0, __ATOMIC_RELEASE);
    }
    __atomic_store_n(&field_88, 0, __ATOMIC_RELEASE);
    __atomic_exchange_n(&*&field_80, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(field_74));
}
