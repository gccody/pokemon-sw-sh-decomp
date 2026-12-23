// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660_Deleter;
struct Unk_6a1f70;
struct Unk_6a1f80_Task;
namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct unique_ptr;
}
}  // namespace std
struct Unk_6a1f80_Arg1_0;
struct Unk_6a1f80_Arg1_8;
template <>
struct std::__1::unique_ptr<Unk_6a1f80_Task, Unk_23f4660_Deleter> {
    unique_ptr() {}
    unique_ptr(const unique_ptr&);
    ~unique_ptr();
    Unk_6a1f80_Arg1_0* field_0;
    Unk_6a1f80_Arg1_8* field_8;
    u64 field_10;
    u64 field_18;
};
struct Unk_6a1f80_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x8];
    u32 field_60;
    u8 _64[0x4c];
    u8 field_b0[0x48];
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_6a1f80_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6a1f80_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6a1f80_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6a1f80_Self, field_f8, 0xf8);
struct Unk_6a1f80_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64);
};
struct Unk_6a1f80_Arg1_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_2778c18_Data_0 {
    u64 _0[0x1f];
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_2778c18_Data_0, field_f8, 0xf8);
void Unk_6a23e0(void*, void*);
struct Unk_6a1d70_Self;
void Unk_6a1d70(Unk_6a1d70_Self*);
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn
extern Unk_2778c18_Data_0* Unk_2778c18;

// 0x71006a1f80
u64 Unk_6a1f80(Unk_6a1f70* a0, std::__1::unique_ptr<Unk_6a1f80_Task, Unk_23f4660_Deleter> a1) {
    Unk_6a1f80_Self* self = reinterpret_cast<Unk_6a1f80_Self*>(a0);
    u64 v2;
    if ((&a1)->field_0 != nullptr) {
        if (self->field_f8 >= 5) {
            self->field_60 = 0;
            u32 v3;
            do {
                Unk_2778c18_Data_0* p0 = Unk_2778c18;
                if (p0 == nullptr || p0->field_f8 == 0) {
                    u64 v0 = self->field_50;
                    self->field_50 = v0 + 1;
                    void* p1 = self->field_b0;
                    (&a1)->field_0->vf6(v0 + 1);
                    Unk_6a23e0(p1, &a1);
                    u64 v1 = self->field_50;
                    v2 = v1;
                    return v2;
                }
                Unk_6a1d70(reinterpret_cast<Unk_6a1d70_Self*>(self));
                nn::os::SleepThread(nn::TimeSpan{0x5f5e100});
                v3 = self->field_60 + 1;
                self->field_60 = v3;
            } while (v3 < static_cast<u32>(0x3a99));
            Unk_6a1f80_Arg1_0* p2 = (&a1)->field_0;
            (&a1)->field_0 = nullptr;
            if (p2 != nullptr) {
                p2->vf0();
                (&a1)->field_8->vf3(p2, (&a1)->field_10, (&a1)->field_18);
                v2 = 0;
            } else {
                v2 = 0;
            }
            return v2;
        }
        u64 v4 = self->field_50;
        self->field_50 = v4 + 1;
        void* p3 = self->field_b0;
        (&a1)->field_0->vf6(v4 + 1);
        Unk_6a23e0(p3, &a1);
        u64 v5 = self->field_50;
        v2 = v5;
    } else {
        v2 = 0;
    }
    return v2;
}
