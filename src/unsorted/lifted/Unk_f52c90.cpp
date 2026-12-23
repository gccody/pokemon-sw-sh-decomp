// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f4660;
struct Unk_5cfaf0_Name;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
struct Unk_f52c90_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f52c90_Local70_18;
struct Unk_f52c90_Local70 {
    u64* field_0;
    u8 _8[0x10];
    Unk_f52c90_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f52c90_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f52c90_Local70, field_18, 0x18);
struct Unk_f52c90_Self_4c0;
struct Unk_f52c90_Self {
    u64 _0[0x98];
    Unk_f52c90_Self_4c0* field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u64 field_5d0;
    s64 field_5d8;
    u8 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_f52c90_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_f52c90_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_f52c90_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_f52c90_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_f52c90_Self, field_5e0, 0x5e0);
struct Unk_5cfad0_Literal {
    Unk_f52c90_Local70 Unk_5cfad0() const;
};
struct Unk_f52c90_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f52c90_Self_4c0_58;
struct Unk_f52c90_Self_4c0 {
    u64 _0[0xb];
    Unk_f52c90_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_f52c90_Self_4c0, field_58, 0x58);
struct Unk_f52c90_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f52c90_Self_4c0_58, field_48, 0x48);
struct Unk_f52c90_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f52c90_Local70_18, field_48, 0x48);
bool Unk_e807d0(Unk_23f4660*);
bool Unk_eb6530(void*);
struct Unk_239a418;
void Unk_f535a0(Unk_239a418*, void*, bool);
bool Unk_ea4760(const void*, u64);
void Unk_1502120(const Unk_5cfaf0_Name&);
bool Unk_ea4740(const void*, u64);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
extern Unk_5cfad0_Literal Unk_23fe710 __attribute__((visibility("hidden")));

// 0x7100f52c90
bool Unk_f52c90(void* a0, void* a1) {
    Unk_f52c90_Self* self = static_cast<Unk_f52c90_Self*>(a0);
    bool r0 = Unk_e807d0(reinterpret_cast<Unk_23f4660*>(self));
    bool v1;
    if (r0 && !Unk_eb6530(self)) {
        Unk_f52c90_Self_4c0_58* p0 = self->field_4c0->field_58;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_f52c90_Self_4c0_58_48*>(&p0->field_48)->vf2();
        }
        u64 l0;
        l0 = 0;
        Unk_f52c90_Local70 l1;
        l1.field_0 = &l0;
        Unk_f535a0(reinterpret_cast<Unk_239a418*>(p0), &l1, false);
        u64 v0 = l0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_f52c90_Self_4c0_58_48*>(&p0->field_48)->vf3();
        }
        if (v0 != 0) {
            v1 = false;
        } else {
            if (Unk_ea4760(static_cast<const void*>(a1), 0x2000000000000)) {
                new (&l1) Unk_f52c90_Local70((&Unk_23fe710)->Unk_5cfad0());
                Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
                Unk_f52c90_Local70_18* p1 = l1.field_18;
                if (p1 != nullptr) {
                    reinterpret_cast<Unk_f52c90_Local70_18_48*>(&p1->field_48)->vf3();
                    l1.field_18 = nullptr;
                }
                self->field_5cc = 1;
                v1 = true;
            } else {
                bool r1 = Unk_ea4760(static_cast<const void*>(a1), 0x40);
                bool r2 = Unk_ea4760(static_cast<const void*>(a1), 0x80);
                bool r3 = Unk_ea4760(static_cast<const void*>(a1), 0x10);
                bool r4 = Unk_ea4740(static_cast<const void*>(a1), 0x40);
                bool r5 = Unk_ea4740(static_cast<const void*>(a1), 0x80);
                bool r6 = Unk_ea4740(static_cast<const void*>(a1), 0x10);
                if (r4 && r5 && r6) {
                    if ((r1 | r2 | r3) != 0) {
                        self->field_5e0 = 1;
                        self->field_5d0 = nn::os::ConvertToTimeSpan(
                            nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
                    }
                    u64 r7 = nn::os::ConvertToTimeSpan(
                        nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
                    u64 v2 = self->field_5d0;
                    self->field_5d8 = r7 - v2;
                    if (self->field_5e0 != 0 &&
                        static_cast<f64>(static_cast<s64>(r7 - v2)) / 1000000000.0 >= 3.0) {
                        self->field_5e0 = 0;
                        self->field_5cc = 2;
                        v1 = true;
                    } else {
                        v1 = false;
                    }
                } else {
                    v1 = false;
                }
            }
        }
    } else {
        v1 = false;
    }
    return v1;
}
