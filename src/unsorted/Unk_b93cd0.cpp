// Scope: common
#include <atomic>

#include <types.h>

#include "gflib3/Unk_239a418.h"

void* Unk_b7d410(void* self, u32 id);
Unk_239a418_Ref<Unk_239a418> Unk_b7c4f0(void* self);

class Unk_b93cd0_Object : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual bool vf35();
};
struct Unk_b93cd0_Entry {
    u8 field_0;
    u8 _1[0xb];
};
PKMN_SIZE_ASSERT(Unk_b93cd0_Entry, 0xc);
struct Unk_b93cd0_Job {
    u8 _0[0x54];
    std::atomic<u32> field_54;
};
PKMN_OFFSET_ASSERT(Unk_b93cd0_Job, field_54, 0x54);
struct Unk_b93cd0_Self {
    u8 _0[0x98];
    u32 field_98;
    u8 _9c[0x1d4];
    void* field_270;
    u8 _278[0x77];
    Unk_b93cd0_Entry field_2ef[16];  // the first is number 1
    u8 _3af[0x259];
    Unk_b93cd0_Job* field_608;
};
PKMN_OFFSET_ASSERT(Unk_b93cd0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b93cd0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_b93cd0_Self, field_2ef, 0x2ef);
PKMN_OFFSET_ASSERT(Unk_b93cd0_Self, field_608, 0x608);

inline Unk_239a418_Ref<Unk_239a418> Unk_b93cd0_Get(const Unk_b93cd0_Self* self, u32 id) {
    if (self->field_270 == nullptr)
        return Unk_239a418_Ref<Unk_239a418>();
    return Unk_b7c4f0(Unk_b7d410(self->field_270, id));
}

// 0x7100b93cd0 (Shield 0x7100b93d00): whether every object is ready.
bool Unk_b93cd0(void* a0) {
    Unk_b93cd0_Self* self = static_cast<Unk_b93cd0_Self*>(a0);
    if (self->field_608 != nullptr &&
        self->field_608->field_54.load(std::memory_order_acquire) != 0 && self->field_98 != 3)
        return false;
    for (u32 i = 1; i < 16; i++) {
        Unk_239a418_Ref<Unk_239a418> object = Unk_b93cd0_Get(self, self->field_2ef[i - 1].field_0);
        if (object.m_ptr != nullptr && !static_cast<Unk_b93cd0_Object*>(object.m_ptr)->vf35())
            return false;
    }
    return true;
}
