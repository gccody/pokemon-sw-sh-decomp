// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace bcat {
struct DeliveryCacheProgress;
}
}  // namespace nn
struct Unk_69ef20_Self_270 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_69ef20_Self_270, field_54, 0x54);
struct Unk_24141d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u64, void*);
    virtual void vf8(u64, void*);
    virtual void vf9(u64);
};
struct nn::bcat::DeliveryCacheProgress {
    void Update();
    u32 GetStatus() const;
};
struct Unk_69ef20_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x258];
    u32 field_268;
    u8 _26c[0x4];
    Unk_69ef20_Self_270* field_270;
};
PKMN_OFFSET_ASSERT(Unk_69ef20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69ef20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69ef20_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_69ef20_Self, field_270, 0x270);
struct Unk_69ef20_Local28 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_69ef20_Local28, field_0, 0x0);
namespace nn {
namespace bcat {
u32 RequestSyncDeliveryCache(nn::bcat::DeliveryCacheProgress*);
}
}  // namespace nn
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);

// 0x710069ef20
bool Unk_69ef20(void* a0) {
    Unk_69ef20_Self* self = static_cast<Unk_69ef20_Self*>(a0);
    u32 v0 = self->field_268;
    if (v0 != 3) {
        if (v0 != 2) {
            if (v0 != 1) {
                return true;
            }
            u32 r0 = nn::bcat::RequestSyncDeliveryCache(
                reinterpret_cast<nn::bcat::DeliveryCacheProgress*>(self->field_10));
            Unk_69ef20_Local28 l0;
            l0.field_0 = r0;
            if (r0 != 0) {
                Unk_69ef20_Self_270* p0 = self->field_270;
                if (p0 == nullptr) {
                    return true;
                }
                if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
                    return true;
                }
                Unk_24141d8* r1 = Unk_60cb50<Unk_24141d8>(
                    *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&self->field_270));
                r1->vf8(self->field_8, &l0);
                return true;
            }
            self->field_268 = 2;
            return r0;
        }
        reinterpret_cast<nn::bcat::DeliveryCacheProgress*>(self->field_10)->Update();
        u32 r2 = reinterpret_cast<nn::bcat::DeliveryCacheProgress*>(self->field_10)->GetStatus();
        Unk_69ef20_Self_270* p1 = self->field_270;
        if (p1 != nullptr) {
            if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_24141d8* r3 = Unk_60cb50<Unk_24141d8>(
                    *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&self->field_270));
                r3->vf7(self->field_8,
                        reinterpret_cast<nn::bcat::DeliveryCacheProgress*>(self->field_10));
            }
        }
        if (r2 != 9) {
            return false;
        }
        self->field_268 = 0;
        return true;
    }
    Unk_69ef20_Self_270* p2 = self->field_270;
    if (p2 == nullptr) {
        return true;
    }
    if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) == 0) {
        return true;
    }
    Unk_24141d8* r4 = Unk_60cb50<Unk_24141d8>(
        *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&self->field_270));
    r4->vf9(self->field_8);
    return true;
}
