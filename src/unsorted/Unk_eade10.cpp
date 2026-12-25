// Scope: common
#include <types.h>
#include <new>
extern "C" void* memset(void*, int, unsigned long);
#include <types.h>
struct Unk_5d7c40_Self;
struct Unk_5edec0;
struct Unk_eaf470;
struct Unk_eaf470_arg1;
struct Unk_eaf480;
struct Unk_eaf480_arg1;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Unk_Clear();
            dispose(field_20);
        }
    }
    void Unk_Clear() {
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
template <class... T>
struct Unk_Holds;
template <class A>
struct Unk_Holds<A> {
    A a;
};
template <class A, class B>
struct Unk_Holds<A, B> {
    A a;
    B b;
};
template <class A, class B, class C>
struct Unk_Holds<A, B, C> {
    A a;
    B b;
    C c;
};
template <class... T>
inline void Unk_Hold(Unk_Callable* self,
                     void* call,
                     void* dispose,
                     void* copy,
                     void* move,
                     T... held) {
    self->~Unk_Callable();
    new (self->field_20) Unk_Holds<T...>{held...};
    self->field_0 = reinterpret_cast<u64>(call);
    self->field_8 = reinterpret_cast<void (*)(void*)>(dispose);
    self->field_10 = reinterpret_cast<u64>(copy);
    self->field_18 = reinterpret_cast<u64>(move);
}
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
struct Unk_23f5dc0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23f5dc0 : Unk_236d378, Unk_23f5dc0_48 {
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_23f5dc0();
    u8 field_50;
    u8 _51[0xf];
    u8 field_60[0x10];
    Unk_Callable field_70;
    u64 field_f0;
    u8 _f8[0x8];
    bool field_100;
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
struct Unk_239a820 {
    virtual void vf0();
    virtual void vf1();
    Unk_239a820() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
namespace nn {
namespace oe {
void SetResumeNotificationEnabled(bool);
}
}  // namespace nn
void Unk_eaf360(void*) __attribute__((visibility("hidden")));
void Unk_eaf460_update() __attribute__((visibility("hidden")));
void Unk_eaf470_set(const Unk_eaf470*, Unk_eaf470_arg1*) __attribute__((visibility("hidden")));
void Unk_eaf480_set(const Unk_eaf480*, Unk_eaf480_arg1*) __attribute__((visibility("hidden")));
void Unk_5d7c40(Unk_5d7c40_Self*, s32, Unk_5edec0*);
extern u32 Unk_2771620;
extern u8 Unk_27e0a98;
extern void* Unk_2773fd8;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
    Unk_27e0a98 = 1;
}

// 0x7100eade10
Unk_23f5dc0::Unk_23f5dc0() : Unk_236d378() {
    field_50 = 1;
    void* p0 = field_60;
    memset(&reinterpret_cast<u64&>(field_70.field_8), 0, 0x18);
    field_f0 = 0;
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_239a820;
    field_100 = false;
    field_70.field_0 = 0;
    nn::oe::SetResumeNotificationEnabled(true);
    Unk_Hold(&field_70, reinterpret_cast<void*>(&Unk_eaf360),
             reinterpret_cast<void*>(&Unk_eaf460_update), reinterpret_cast<void*>(&Unk_eaf470_set),
             reinterpret_cast<void*>(&Unk_eaf480_set), this);
    Unk_5d7c40(static_cast<Unk_5d7c40_Self*>(Unk_2773fd8), 1, static_cast<Unk_5edec0*>(p0));
}
