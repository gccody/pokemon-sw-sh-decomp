// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1167850_Self_58;
struct Unk_241be60_0 {
    virtual ~Unk_241be60_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_241be60_48 {
    virtual ~Unk_241be60_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_241be60 : Unk_241be60_0, Unk_241be60_48 {
    ~Unk_241be60();
    static void operator delete(void*) {}
    u8 _50[0x8];
    Unk_1167850_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_241be60, field_58, 0x58);
struct Unk_1167850_Self_58 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x478];
    bool field_4c8;
    u8 _4c9[0xb];
    u8 field_4d4[0xc];
    u64 field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_1167850_Self_58, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1167850_Self_58, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_1167850_Self_58, field_4d4, 0x4d4);
PKMN_OFFSET_ASSERT(Unk_1167850_Self_58, field_4e0, 0x4e0);
struct Unk_1167850_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101167850
Unk_241be60::~Unk_241be60() {
    Unk_1167850_Self_58* p0 = field_58;
    if (p0 != nullptr) {
        u64 r0 = nn::os::GetCurrentThread();
        u64 c0 = 0;
        bool b0 = __atomic_compare_exchange_n(&p0->field_4e0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        void* p1;
        if (b0) {
            p1 = p0->field_4d4;
        } else {
            bool b1;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_4d4));
                u64 c1 = 0;
                b1 = __atomic_compare_exchange_n(&*&p0->field_4e0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
            } while (!b1);
            p1 = p0->field_4d4;
        }
        p0->field_4c8 = false;
        __atomic_exchange_n(&*&p0->field_4e0, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p1));
        Unk_1167850_Self_58* p2 = field_58;
        field_58 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_1167850_Self_58_48*>(&p2->field_48)->vf3();
            Unk_1167850_Self_58* p3 = field_58;
            if (p3 != nullptr) {
                u64 r1 = reinterpret_cast<Unk_1167850_Self_58_48*>(&p3->field_48)->vf3();
                field_58 = nullptr;
            }
        }
    }
}
