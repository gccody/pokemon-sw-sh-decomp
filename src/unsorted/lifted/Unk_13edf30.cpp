// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_239a418;
struct Unk_66efd0;
template <typename>
struct Unk_239a418_Ref;
namespace std {
inline namespace __1 {
template <typename>
struct function;
}
}  // namespace std
struct Unk_13edf30_Self_84_4b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct alignas(16) Unk_13edf30_Local80 {
    u64 _0[0x4];
    Unk_13edf30_Local80* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13edf30_Local80, field_20, 0x20);
template <>
struct alignas(16) std::__1::function<bool(Unk_239a418_Ref<Unk_239a418>)> {
    void swap(std::__1::function<bool(Unk_239a418_Ref<Unk_239a418>)>&);
    u64 _0[0x4];
    std::__1::function<bool(Unk_239a418_Ref<Unk_239a418>)>* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(std::__1::function<bool(Unk_239a418_Ref<Unk_239a418>)>, field_20, 0x20);
struct Unk_13edf30_Self_84_4b0;
struct Unk_13edf30_Self_84 {
    u64 _0[0xc];
    u8 field_60[0x330];
    u8 field_390[0x120];
    Unk_13edf30_Self_84_4b0* field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_13edf30_Self_84, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13edf30_Self_84, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_13edf30_Self_84, field_4b0, 0x4b0);
struct Unk_13edf30_Self;
struct Unk_13edf30_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13edf30_Arg1, field_8, 0x8);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13edf30_Self_84_4b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13edf30_Self_84_4b0, field_48, 0x48);
struct __attribute__((visibility("hidden"))) Unk_2436868 {
    virtual ~Unk_2436868();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2436868() {}
};
void Unk_13f9f70(void*, u32, void*);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x71013edf30
u64 Unk_13edf30(void* a0, void* a1) {
    Unk_13edf30_Self* self = static_cast<Unk_13edf30_Self*>(a0);
    Unk_13edf30_Arg1* p1_ = static_cast<Unk_13edf30_Arg1*>(a1);
    Unk_13edf30_Self_84* p0 =
        *reinterpret_cast<Unk_13edf30_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
    Unk_13edf30_Self_84_4b0* p1 = p0->field_4b0;
    if (p1 == nullptr) {
        Unk_24ba560_Data_0* p2 = Unk_24ba560;
        void* p3 = p2->field_68;
        u32 v0 = p1_->field_8;
        Unk_13f9f70(p0, v0, p3);
    } else {
        reinterpret_cast<Unk_13edf30_Self_84_4b0_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_13edf30_Self_84_4b0_48*>(&p1->field_48)->vf3();
    }
    std::__1::function<bool(Unk_239a418_Ref<Unk_239a418>)> l1;
    Unk_13edf30_Local80 l0;
    new (&l0) Unk_2436868;
    l0.field_20 = &l0;
    void* p4 = p0->field_390;
    l1.field_20 = &l1;
    new (&l1) Unk_2436868;
    (&l1)->swap(*static_cast<std::__1::function<bool(Unk_239a418_Ref<Unk_239a418>)>*>(p4));
    reinterpret_cast<std::function<void()>*>(&l1)->~function();
    amx_RaiseError(reinterpret_cast<Unk_66efd0*>(p0->field_60), 0xc);
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
    return 0;
}
