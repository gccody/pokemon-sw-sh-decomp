// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_b676f0_Return {
    Unk_b676f0_Return() {}
    Unk_b676f0_Return(const Unk_b676f0_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b676f0_Return, field_0, 0x0);
struct Unk_b676f0_Arg1 {
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0xc];
    u32 field_18;
    u8 _1c[0xc];
    u64 field_28;
    u64 field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_b676f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b676f0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b676f0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b676f0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b676f0_Arg1, field_38, 0x38);
struct Unk_b676f0_Local18 {
    Unk_b676f0_Local18() {}
    Unk_b676f0_Local18(const Unk_b676f0_Local18&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b676f0_Local18, field_0, 0x0);
struct Unk_b676f0_Local18_ {
    Unk_b676f0_Local18_() {}
    Unk_b676f0_Local18_(const Unk_b676f0_Local18_&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b676f0_Local18_, field_0, 0x0);
struct Unk_b676f0_Local18__ {
    Unk_b676f0_Local18__() {}
    Unk_b676f0_Local18__(const Unk_b676f0_Local18__&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b676f0_Local18__, field_0, 0x0);
struct Unk_b676f0_Local18___ {
    Unk_b676f0_Local18___() {}
    Unk_b676f0_Local18___(const Unk_b676f0_Local18___&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b676f0_Local18___, field_0, 0x0);
struct Unk_b676f0_Local18____ {
    Unk_b676f0_Local18____() {}
    Unk_b676f0_Local18____(const Unk_b676f0_Local18____&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b676f0_Local18____, field_0, 0x0);
struct Unk_b676f0_Local18_____ {
    Unk_b676f0_Local18_____() {}
    Unk_b676f0_Local18_____(const Unk_b676f0_Local18_____&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b676f0_Local18_____, field_0, 0x0);
struct Unk_b676f0_Local18______ {
    Unk_b676f0_Local18______() {}
    Unk_b676f0_Local18______(const Unk_b676f0_Local18______&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b676f0_Local18______, field_0, 0x0);
struct Unk_b6c720_Self_20;
struct Unk_b6c720_Self {
    u8 _0[0x20];
    Unk_b6c720_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_b6c720_Self, field_20, 0x20);
struct Unk_b6c720_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b6c720_Self_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b6c720_Self_20, field_48, 0x48);
struct Unk_23cf5c8 {
    virtual ~Unk_23cf5c8();
    Unk_23cf5c8() {}
};
Unk_b676f0_Local18 Unk_b68910(void*, u32, u32, u64, u64);
Unk_b676f0_Local18_ Unk_b68ef0(void*, u32, u32, u64, u64);
Unk_b676f0_Local18__ Unk_b69440(void*, u32, u32, u64);
Unk_b676f0_Local18___ Unk_b699f0(void*, u32, u32, u64, u32);
Unk_b676f0_Local18_____ Unk_b6ab70(void*, u32, u32, u64);
Unk_b676f0_Local18______ Unk_b69f90(void*, u32, u32, u64, u64);
Unk_b676f0_Local18____ Unk_b6a530(void*, u32, u32, u64);

// 0x7100b676f0
Unk_b676f0_Return Unk_b676f0(u64 a0, void* a1) {
    Unk_b676f0_Arg1* p1_ = static_cast<Unk_b676f0_Arg1*>(a1);
    Unk_b676f0_Return result;
    result.field_0 = 0;
    switch (p1_->field_8) {
        case 3: {
            Unk_b676f0_Local18 l0 = Unk_b68910(reinterpret_cast<void*>(a0), 3, p1_->field_18,
                                               p1_->field_28, p1_->field_30);
            result.field_0 = l0.field_0;
            return result;
        }
        case 4: {
            Unk_b676f0_Local18_ l1 = Unk_b68ef0(reinterpret_cast<void*>(a0), 4, p1_->field_18,
                                                p1_->field_28, p1_->field_30);
            result.field_0 = l1.field_0;
            return result;
        }
        case 5: {
            Unk_b676f0_Local18__ l2 =
                Unk_b69440(reinterpret_cast<void*>(a0), 5, p1_->field_18, p1_->field_28);
            result.field_0 = l2.field_0;
            return result;
        }
        case 6: {
            Unk_b676f0_Local18___ l3 =
                Unk_b699f0(reinterpret_cast<void*>(a0), 6, p1_->field_18,
                           reinterpret_cast<u64>(&p1_->field_28), p1_->field_38);
            result.field_0 = l3.field_0;
            return result;
        }
        case 0xb: {
            Unk_b676f0_Local18_____ l4 = Unk_b6ab70(reinterpret_cast<void*>(a0), 0xb, p1_->field_18,
                                                    reinterpret_cast<u64>(&p1_->field_28));
            result.field_0 = l4.field_0;
            return result;
        }
        case 0xc: {
            Unk_b676f0_Local18______ l5 = Unk_b69f90(
                reinterpret_cast<void*>(a0), 0xc, p1_->field_18,
                reinterpret_cast<u64>(&p1_->field_30), reinterpret_cast<u64>(&p1_->field_38));
            result.field_0 = l5.field_0;
            return result;
        }
        case 9: {
            Unk_b676f0_Local18____ l6 = Unk_b6a530(reinterpret_cast<void*>(a0), 9, p1_->field_18,
                                                   reinterpret_cast<u64>(&p1_->field_28));
            result.field_0 = l6.field_0;
            return result;
        }
        case 7:
        case 8:
        case 0xa:
            return result;
        default:
            return result;
    }
}

// 0x7100b6c720
void Unk_b6c720(void* a0) {
    Unk_b6c720_Self* self = static_cast<Unk_b6c720_Self*>(a0);
    new (self) Unk_23cf5c8;
    Unk_b6c720_Self_20* p0 = self->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b6c720_Self_20_48*>(&p0->field_48)->vf3();
    }
    operator delete(self);
}
