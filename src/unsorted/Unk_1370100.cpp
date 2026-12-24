// Scope: common
#include <types.h>
struct Unk_13712e0_T;
struct Unk_24ba4e0_Type;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_1346860_Result {
    u8 field_0;
    u64 field_8;
};
struct Unk_137e480_Result_58;
struct Unk_13471e0_Store {
    template <class T0>
    Unk_1346860_Result Unk_1346030(const u32&, T0* const&, const u64&);
    u64 _0[0x1];
    u64 field_8;
    u32* field_10;
    u8 _18[0x40];
    Unk_137e480_Result_58* field_58;
    u8 _60[0x18];
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13471e0_Store, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13471e0_Store, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13471e0_Store, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_13471e0_Store, field_78, 0x78);
struct Unk_137e480_Result_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*);
};
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern void* Unk_24ba4e0;

// 0x7101370100
u64 Unk_1370100(void*, void* a1, u64 a2) {
    u32* p1_ = static_cast<u32*>(a1);
    u64 l0;
    l0 = a2;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(r0->field_78));
    u64 v0 = r0->field_8;
    u32* p0 = r0->field_10;
    u64 v1 = reinterpret_cast<u64>(p0) - v0;
    u32* p3;
    if (static_cast<s64>(v1) >= 1) {
        u32 v2 = *p1_;
        u64 v3 = v0;
        u32* p1 = p0;
        s64 v4 = v1;
        do {
            u32* p2 = reinterpret_cast<u32*>(static_cast<u8*>(reinterpret_cast<void*>(v3)) +
                                             (static_cast<u64>(v4) >> 1 & 0x7fffffffffffffe0));
            u32 v5 = *p2;
            if (v5 == v2) {
                p3 = p2;
                break;
            }
            u32* p4 = v5 < v2 ? p1 : p2;
            u64 v6 = v5 < v2 ? reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) + 0x20) : v3;
            u64 v7 = reinterpret_cast<u64>(p4) - v6;
            p3 = p0;
            v3 = v6;
            p1 = p4;
            v4 = v7;
        } while (v4 > 0);
    } else {
        p3 = p0;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(r0->field_78));
    if (p3 == nullptr || p3 == p0) {
        return 0;
    }
    Unk_13471e0_Store* r1 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    Unk_1346860_Result r2 =
        r1->Unk_1346030<Unk_13712e0_T>(*p1_, *reinterpret_cast<Unk_13712e0_T**>(&l0), 0x67d0);
    if (!r2.field_0) {
        Unk_137e480_Result_58* p5 = r1->field_58;
        if (p5 != nullptr) {
            p5->vf10(p1_);
        }
    }
    return r2.field_8;
}
