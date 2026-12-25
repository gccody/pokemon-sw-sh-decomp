// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_13b15e0_Self;
struct Unk_13b2260_Self;
struct Unk_13b2320;
struct Unk_13b2320_arg1;
namespace std {
inline namespace __1 {
template <typename>
struct function;
}
}  // namespace std
struct Unk_13c87e0_Local38_0;
struct Unk_13c87e0_Local38 {
    Unk_13c87e0_Local38() {}
    Unk_13c87e0_Local38(const Unk_13c87e0_Local38&);
    Unk_13c87e0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c87e0_Local38, field_0, 0x0);
struct Unk_13c87e0_Local70_ {
    Unk_13c87e0_Local38_0* field_0;
    u8 _8[0x30];
};
PKMN_OFFSET_ASSERT(Unk_13c87e0_Local70_, field_0, 0x0);
struct Unk_13c87e0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c87e0_Local70 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x14];
    Unk_13c87e0_Local70* field_20;
    u8 _28[0x10];
};
PKMN_OFFSET_ASSERT(Unk_13c87e0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c87e0_Local70, field_20, 0x20);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13c87e0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c87e0_Local38_0, field_48, 0x48);
struct __attribute__((visibility("hidden"))) Unk_2435688 {
    virtual ~Unk_2435688();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2435688() {}
};
Unk_13c87e0_Local38 Unk_13b17e0(void*, void*, void*);
Unk_13c87e0_Local70_ Unk_13b15e0(Unk_13b15e0_Self*, void*, void*);
void Unk_13b2320_set(Unk_13b2320*, const Unk_13b2320_arg1*);
void Unk_13b2260(Unk_13b2260_Self*, const std::__1::function<bool(void*)>&);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x71013c87e0
void Unk_13c87e0(void* a0, void* a1, void* a2, u32 a3) {
    Unk_13c87e0_Local38 l0 = Unk_13b17e0(a0, a1, a2);
    if (l0.field_0 == nullptr) {
        Unk_13c87e0_Local38_0* p1;
        {
            Unk_13c87e0_Local70_ l1 =
                Unk_13b15e0(static_cast<Unk_13b15e0_Self*>(a0), Unk_24ba560->field_68, a1);
            Unk_13c87e0_Local38_0* p0 = l0.field_0;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_13c87e0_Local38_0_48*>(&p0->field_48)->vf3();
                l0.field_0 = nullptr;
            }
            p1 = l1.field_0;
        }
        l0.field_0 = p1;
        Unk_13b2320_set(reinterpret_cast<Unk_13b2320*>(p1),
                        static_cast<const Unk_13b2320_arg1*>(a2));
    }
    Unk_13c87e0_Local38_0* p2 = l0.field_0;
    Unk_13c87e0_Local70 l2;
    new (&l2) Unk_2435688;
    l2.field_8 = a3;
    l2.field_20 = &l2;
    Unk_13b2260(reinterpret_cast<Unk_13b2260_Self*>(p2),
                *reinterpret_cast<std::__1::function<bool(void*)>*>(&l2));
    reinterpret_cast<std::function<void()>*>(&l2)->~function();
    Unk_13c87e0_Local38_0* p3 = l0.field_0;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_13c87e0_Local38_0_48*>(&p3->field_48)->vf3();
    l0.field_0 = nullptr;
}
