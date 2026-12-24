// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_65ee70;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
struct Unk_65f9c0_Self {
    u64 _0[0x5];
    u8 field_28[0x7c];
    u8 field_a4[0xc];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_65f9c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_65f9c0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_65f9c0_Self, field_b0, 0xb0);
struct Unk_65f9c0_Return {
    u64 _0[0x3];
};
struct Unk_24ba540 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(&Unk_239a418_RootType());
        return &type;
    }
};
struct Unk_24ba530 {
    __attribute__((used)) static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_24ba540::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
Unk_65f9c0_Return Unk_65ee70_call(Unk_65ee70*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x710065f9c0
Unk_65f9c0_Return Unk_65f9c0(u64 a0) {
    Unk_65f9c0_Return result;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&reinterpret_cast<Unk_65f9c0_Self*>(a0)->field_b0, &c0,
                                          r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                reinterpret_cast<Unk_65f9c0_Self*>(a0)->field_a4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&reinterpret_cast<Unk_65f9c0_Self*>(a0)->field_b0,
                                             &c1, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    new (&result) Unk_65f9c0_Return(Unk_65ee70_call(
        reinterpret_cast<Unk_65ee70*>(reinterpret_cast<Unk_65f9c0_Self*>(a0)->field_28)));
    __atomic_exchange_n(&*&reinterpret_cast<Unk_65f9c0_Self*>(a0)->field_b0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(
        reinterpret_cast<Unk_65f9c0_Self*>(a0)->field_a4));
    return result;
}

// 0x71006600b0
// (Unk_24ba530::Unk_GetType, in its class: `used`, the copy is from a TU that calls it out of line)
