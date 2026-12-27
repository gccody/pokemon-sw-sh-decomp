// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_122a360_Bound;
struct Unk_122a390;
struct Unk_122a3b0;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_239a418_Type;
struct Unk_1127d00_Owner;
struct Unk_1228270_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1228270_Self_68_60, field_10, 0x10);
struct Unk_1228270_Self_68_60_10_980;
struct Unk_1127d00_Owner {
    Unk_1228270_Self_68_60_10_980* Unk_1127fc0(u64);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
    u8 _78[0x908];
    u8 field_980[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_980, 0x980);
struct Unk_1228270_Local60_18;
struct Unk_1228270_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_1228270_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1228270_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1228270_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1228270_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1228270_Local60, field_18, 0x18);
struct Unk_1228270_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1228270_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1228270_Self_68;
struct Unk_1228270_Self {
    u64 _0[0xd];
    Unk_1228270_Self_68* field_68;
    u8 _70[0x44c];
    u8 field_4bc;
    u8 _4bd[0x13];
    struct {
        u64 field_4d0;
        u64 field_4d8;
        u64 field_4e0;
        u64 field_4e8;
    };
    u8 field_4f0[0x8];
    u64 field_4f8;
    u64 field_500;
};
PKMN_OFFSET_ASSERT(Unk_1228270_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1228270_Self, field_4bc, 0x4bc);
PKMN_OFFSET_ASSERT(Unk_1228270_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_1228270_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_1228270_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_1228270_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_1228270_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_1228270_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_1228270_Self, field_500, 0x500);
struct Unk_1228270_Self_68 {
    u64 _0[0xc];
    Unk_1228270_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1228270_Self_68, field_60, 0x60);
struct Unk_1228270_Self_68_60_10_980 {
    u64 _0[0x2];
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1228270_Self_68_60_10_980, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1228270_Self_68_60_10_980, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1228270_Self_68_60_10_980, field_30, 0x30);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_1228270_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1228270_Local38_0, field_48, 0x48);
struct Unk_1228270_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1228270_Local60_18, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_12284d0(void*);
struct Unk_1228980_Self;
void Unk_1228980(Unk_1228980_Self*);
void Unk_12fa580(void*, void*);
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
void Unk_1228ec0(void*);
void Unk_122a360_call(Unk_122a360_Bound*);
void Unk_122a380_update();
void Unk_122a390_set(const Unk_122a390*, Unk_122a390*);
void Unk_122a3b0_set(const Unk_122a3b0*, Unk_122a3b0*);
extern u64 Unk_24ba638;

// 0x7101228270
void Unk_1228270(void* a0) {
    Unk_1228270_Self* self = static_cast<Unk_1228270_Self*>(a0);
    Unk_1228270_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_1127d00_Owner* p3 = p0->field_10;
    u64 r2 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p3->field_70, &c0, r2, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p3->field_70, &c1, r2, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_1228270_Self_68_60_10_980* r3 = p3->Unk_1127fc0(0xdd987ff4bfdd3315);
    if (r3 != reinterpret_cast<Unk_1228270_Self_68_60_10_980*>(p3->field_980)) {
        reinterpret_cast<Unk_Callable*>(r3->field_10)->~Unk_Callable();
        __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
        Unk_12284d0(self);
        Unk_1228980(reinterpret_cast<Unk_1228980_Self*>(self));
        Unk_1228270_Local38_0* l1;
        Unk_1228270_Local60 l0;
        l0.field_0 = 0x669f64813dc33129;
        l0.field_8 = "COOK";
        l0.field_10 = 4;
        l0.field_18 = nullptr;
        l1 = nullptr;
        Unk_12fa580(&l0, &l1);
        Unk_1228270_Local38_0* p5 = l1;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_1228270_Local38_0_48*>(&p5->field_48)->vf3();
            l1 = nullptr;
        }
        Unk_1228270_Local60_18* p6 = l0.field_18;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_1228270_Local60_18_48*>(&p6->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        float32x4_t l2;
        l0.field_0 = 0;
        l0.field_8 = nullptr;
        l2 = float32x4_t{0.0f, 0.0f, 0.0f, 255.0f};
        Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(&l0), reinterpret_cast<u64>(&l2), 0xa,
                   false, false);
        self->field_4bc = 1;
        reinterpret_cast<Unk_Callable*>(&self->field_4d0)->~Unk_Callable();
        *reinterpret_cast<Unk_1228270_Self**>(self->field_4f0) = self;
        self->field_500 = 0;
        self->field_4f8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1228ec0));
        self->field_4d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a360_call));
        self->field_4d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a380_update));
        self->field_4e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a390_set));
        self->field_4e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122a3b0_set));
        return;
    }
    __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
}
