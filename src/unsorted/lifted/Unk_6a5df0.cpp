// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_15bbc10;
struct Unk_15caa30;
struct Unk_6a5df0_Self_10;
struct Unk_6a5df0_Self_18;
struct Unk_6a5df0_Self_20;
struct Unk_6a5df0_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_6a5df0_Self_10* field_10;
    Unk_6a5df0_Self_18* field_18;
    Unk_6a5df0_Self_20* field_20;
    u8 field_28;
    u8 _29[0x7];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6a5df0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a5df0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a5df0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a5df0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6a5df0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6a5df0_Self, field_30, 0x30);
struct Unk_6a5df0_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6a5df0_Self_18, field_54, 0x54);
struct Unk_6a5df0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32);
};
struct Unk_6a5df0_Self_10 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15b9340_Result {
    u64 _0[0x1];
    Unk_6a5df0_Self* field_8;
    u64 field_10;
    u64 field_18;
    Unk_6a5df0_Self_10* field_20;
};
PKMN_OFFSET_ASSERT(Unk_15b9340_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b9340_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b9340_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15b9340_Result, field_20, 0x20);
struct Unk_6a5df0_S0 {
    u64 _0[0x3];
};
struct Unk_23a26d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23a26d0() {}
};
Unk_6a5df0_Self_10* Unk_6a3f40(bool, u32);
bool Unk_1650730(void*, void*, u8, void*);
Unk_15b9340_Result* Unk_15b9340(u64);
void Unk_6a5f40(void*, void*);
void Unk_15caa30_set(Unk_15caa30*, u32);
namespace nn {
namespace nex {
class CallContext {
public:
    void Unk_15ca0c0(void* argument, bool a2, bool last);
};
}  // namespace nex
}  // namespace nn
u32 Unk_6a6130_call();
void Unk_15bbc30(Unk_15bbc10*, const bool&);

// 0x71006a5df0
bool Unk_6a5df0(u64 a0, u8 a1) {
    if (reinterpret_cast<Unk_6a5df0_Self*>(a0)->field_8 != nullptr &&
        reinterpret_cast<Unk_6a5df0_Self*>(a0)->field_28 == 0) {
        reinterpret_cast<Unk_6a5df0_Self*>(a0)->field_28 = 1;
        Unk_6a5df0_Self_10* r0 = Unk_6a3f40(true, 0xea60);
        if (Unk_1650730(reinterpret_cast<Unk_6a5df0_Self*>(a0)->field_8, r0, a1,
                        reinterpret_cast<Unk_6a5df0_Self*>(a0)->field_30)) {
            reinterpret_cast<Unk_6a5df0_Self*>(a0)->field_10 = r0;
            Unk_15b9340_Result* r1 = Unk_15b9340(0x28);
            if (r1 == nullptr) {
                return true;
            }
            r1->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6a5f40));
            new (r1) Unk_23a26d0;
            r1->field_8 = reinterpret_cast<Unk_6a5df0_Self*>(a0);
            r1->field_18 = 0;
            r1->field_20 = r0;
            Unk_15caa30_set(reinterpret_cast<Unk_15caa30*>(r0), 2);
            reinterpret_cast<nn::nex::CallContext*>(r0)->Unk_15ca0c0(r1, false, true);
            return true;
        }
        Unk_6a5df0_Self_18* p0 = reinterpret_cast<Unk_6a5df0_Self*>(a0)->field_18;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6a5df0_Self_20* p1 = reinterpret_cast<Unk_6a5df0_Self*>(a0)->field_20;
                if (p1 != nullptr) {
                    u32 r2 = Unk_6a6130_call();
                    Unk_6a5df0_S0 l0;
                    Unk_15bbc30(reinterpret_cast<Unk_15bbc10*>(&l0), false);
                    p1->vf3(&l0, r2);
                }
            }
        }
        reinterpret_cast<Unk_6a5df0_Self*>(a0)->field_28 = 0;
        reinterpret_cast<Unk_6a5df0_Self*>(a0)->field_10 = nullptr;
        if (r0 != nullptr) {
            r0->vf1();
        }
    }
    return false;
}
