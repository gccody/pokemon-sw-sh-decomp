// Scope: common
// An object's children (Unk_23c1a68's fields from +0xe0 on) run in their order, and those that are
// done dropped. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_5cf870.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5da0d0.h"

// A lock of the thread that holds it, and the event that tells of its release.
struct Unk_5d9320_Lock {
    void Unk_Lock() {
        nn::os::ThreadType* thread = nn::os::GetCurrentThread();
        for (;;) {
            nn::os::ThreadType* none = nullptr;
            if (__atomic_compare_exchange_n(&field_10, &none, thread, false, __ATOMIC_ACQUIRE,
                                            __ATOMIC_ACQUIRE))
                break;
            Unk_5cf8f0(&field_4);
        }
    }
    void Unk_Unlock() {
        __atomic_exchange_n(&field_10, nullptr, __ATOMIC_RELEASE);
        Unk_5cf8e0(&field_4);
    }

    u32 field_0;
    nn::os::LightEventType field_4;
    nn::os::ThreadType* field_10;
};
PKMN_OFFSET_ASSERT(Unk_5d9320_Lock, field_10, 0x10);

struct Unk_5d9320_Scope {
    explicit Unk_5d9320_Scope(Unk_5d9320_Lock& lock) : field_0(lock) { field_0.Unk_Lock(); }
    ~Unk_5d9320_Scope() { field_0.Unk_Unlock(); }

    Unk_5d9320_Lock& field_0;
};

struct Unk_5d9320_Counts {
    u64 field_0;
    s64 field_8;
};
struct Unk_5d9320_Views {
    virtual Unk_5d9320_Counts* vf0(u32 kind);
};
struct Unk_5da0d0_Context {
    Unk_5d9320_Views* field_0;
};

struct Unk_5d9320_Self {
    using Children = std::vector<Unk_5da0d0_Ref, Unk_2771620_Allocator<Unk_5da0d0_Ref>>;

    u8 _0[0xe0];
    Unk_5d9320_Lock field_e0;
    Unk_5d9320_Lock field_f8;
    Children field_110;  // to be added
    Children field_140;
    u8 _170[0x10];
    bool field_180;  // some are to be added
    bool field_181;  // some are done
};
PKMN_OFFSET_ASSERT(Unk_5d9320_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_5d9320_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_5d9320_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_5d9320_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_5d9320_Self, field_180, 0x180);

// 0x71005d9320, and 5da350 5daa10 5dac10 5dad80 5daf60 (std::sort)
void Unk_5d9320(Unk_5d9320_Self* self, Unk_5da0d0_Context* context) {
    if (self->field_180) {
        Unk_5d9320_Scope lock(self->field_e0);
        size_t count = self->field_140.size();
        self->field_140.resize(count + self->field_110.size());
        std::move(self->field_110.begin(), self->field_110.end(), self->field_140.begin() + count);
        self->field_110.clear();
        self->field_180 = false;
        std::sort(
            self->field_140.begin(), self->field_140.end(),
            [](const Unk_5da0d0_Ref& a, const Unk_5da0d0_Ref& b) { return a->vf6() < b->vf6(); });
    }
    {
        Unk_5d9320_Scope lock(self->field_f8);
        for (Unk_5da0d0_Ref& child : self->field_140) {
            u32 kind = child->vf7();
            if (context->field_0->vf0(kind)->field_8 > 0)
                child->vf10(context);
        }
    }
    if (self->field_181) {
        Unk_5d9320_Scope lock(self->field_e0);
        self->field_140.erase(
            std::remove_if(self->field_140.begin(), self->field_140.end(),
                           [](const Unk_5da0d0_Ref& child) { return child->vf9(); }),
            self->field_140.end());
        self->field_181 = false;
    }
}

// 0x71005d9730
void Unk_5d9730(Unk_5d9320_Self* self, Unk_5da0d0_Context* context) {
    {
        Unk_5d9320_Scope lock(self->field_f8);
        for (Unk_5da0d0_Ref& child : self->field_140) {
            u32 kind = child->vf7();
            if (context->field_0->vf0(kind)->field_8 > 0)
                child->vf11(context);
        }
    }
    if (self->field_181) {
        Unk_5d9320_Scope lock(self->field_e0);
        self->field_140.erase(
            std::remove_if(self->field_140.begin(), self->field_140.end(),
                           [](const Unk_5da0d0_Ref& child) { return child->vf9(); }),
            self->field_140.end());
        self->field_181 = false;
    }
}
