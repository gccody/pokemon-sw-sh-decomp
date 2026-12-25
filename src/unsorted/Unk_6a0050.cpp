// Scope: common
#include <types.h>
namespace nn {
namespace bcat {
struct DeliveryCacheFile;
}
}  // namespace nn
struct nn::bcat::DeliveryCacheFile {
    DeliveryCacheFile();
    u64 Open(const char*);
    u64 GetSize();
    u64 Read(u64*, s64, void*, u64);
    void Close();
    ~DeliveryCacheFile();
    u64 _0[0x1];
};
struct Unk_6a0050_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void* vf7(u64);
};
struct Unk_6a0050_Self {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6a0050_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6a0050_Self, field_48, 0x48);
extern "C" int snprintf(char*, unsigned long, const char*, ...);

// 0x71006a0050
u64 Unk_6a0050(void* a0, void* a1, void* a2, void* a3) {
    Unk_6a0050_Self* self = static_cast<Unk_6a0050_Self*>(a0);
    Unk_6a0050_Arg1_0** p1_ = static_cast<Unk_6a0050_Arg1_0**>(a1);
    u32* p3_ = static_cast<u32*>(a3);
    u64 l0;
    l0 = 0;
    u64 v1;
    {
        nn::bcat::DeliveryCacheFile l1;
        u64 r0 = (&l1)->Open(static_cast<const char*>(a2));
        if (static_cast<u32>(r0) == 0) {
            u64 r1 = (&l1)->GetSize();
            void* r2 = (*p1_)->vf7(r1);
            u64 r3 = (&l1)->Read(&l0, 0, r2, r1);
            if (static_cast<u32>(r3) == 0) {
                if (p3_ != nullptr) {
                    *p3_ = 1;
                }
                if (self != nullptr) {
                    u64 v0 = l0;
                    snprintf(reinterpret_cast<char*>(self), 0x3f, "%s",
                             static_cast<const char*>(a2));
                    self->field_40 = r2;
                    self->field_48 = v0;
                    v1 = 0;
                } else {
                    v1 = 0;
                }
            } else {
                v1 = r3;
            }
        } else {
            v1 = r0;
        }
        (&l1)->Close();
    }
    return v1 & 0xffffffff;
}
