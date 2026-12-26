// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_241c218_Pair;
struct Unk_241c3c0;
struct Unk_27771c8;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_11747e0_Arg1_0;
template <>
struct Unk_239a418_Ref<Unk_27771c8> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_11747e0_Arg1_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_27771c8>, m_ptr, 0x0);
struct Unk_11747e0_Self_398;
struct Unk_11747e0_Self {
    u64 _0[0x6c];
    u8 field_360[0x10];
    u8 field_370[0x20];
    bool field_390;
    u8 _391[0x7];
    Unk_11747e0_Self_398* field_398;
    u8 _3a0[0x84];
    u8 field_424[0xc];
    u64 field_430;
};
PKMN_OFFSET_ASSERT(Unk_11747e0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11747e0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_11747e0_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_11747e0_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_11747e0_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_11747e0_Self, field_430, 0x430);
struct Unk_11747e0_Self_398 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_11747e0_Self_398, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11747e0_Self_398, field_54, 0x54);
struct Unk_11747e0_Local50 {
    Unk_11747e0_Local50() {}
    Unk_11747e0_Local50(const Unk_11747e0_Local50&);
    Unk_11747e0_Self_398* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11747e0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11747e0_Local50, field_8, 0x8);
struct Unk_11747e0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_11747e0_Local50 vf2();
};
struct Unk_11747e0_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x71011747e0
bool Unk_11747e0(Unk_241c3c0* a0, Unk_239a418_Ref<Unk_27771c8> a1, bool a2) {
    Unk_11747e0_Self* self = reinterpret_cast<Unk_11747e0_Self*>(a0);
    Unk_11747e0_Local50 l0;
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    Unk_11747e0_Self_398* p0;
    u32 v0;
    u32 v1;
    bool v2;
    Unk_11747e0_Self_398* p1;
    Unk_11747e0_Self_398* p2;
label0:;
    r0 = nn::os::GetCurrentThread();
    c0 = 0;
    b0 = __atomic_compare_exchange_n(&self->field_430, &c0, r0, false, __ATOMIC_ACQUIRE,
                                     __ATOMIC_ACQUIRE);
    if (!b0) {
    label1:;
        for (;;) {
        label2:;
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
            c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_430, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
            if (b1) {
                break;
            }
        label3:;
        }
    }
label4:;
    p0 = self->field_398;
    if (p0 != nullptr) {
    label5:;
        v0 = __atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE);
        v1 = v0;
    } else {
    label6:;
        v1 = 0;
    }
label7:;
    if (v1 != 0) {
    label8:;
        v2 = false;
    } else {
    label9:;
        memset(self->field_370, 0, 0x10);
        memset(self->field_360, 0, 0x10);
        if (a2 & 1) {
        label10:;
            l0.field_0 = reinterpret_cast<Unk_11747e0_Self_398*>(0x275dbcecced052c0);
            l0.field_8 = 0;
            Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(self),
                        *reinterpret_cast<Unk_241c218_Pair*>(&l0), 0);
        }
    label11:;
        new (&l0) Unk_11747e0_Local50(a1.m_ptr->vf2());
        p1 = self->field_398;
        if (p1 != nullptr) {
        label12:;
            reinterpret_cast<Unk_11747e0_Self_398_48*>(&p1->field_48)->vf3();
            self->field_398 = nullptr;
        }
    label13:;
        p2 = l0.field_0;
        self->field_390 = false;
        self->field_398 = p2;
        v2 = true;
    }
label14:;
    __atomic_exchange_n(&*&self->field_430, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
    return v2;
}
