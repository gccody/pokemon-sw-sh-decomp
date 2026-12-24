// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
struct Unk_16ef860;
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_16f3620_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();
};
struct Unk_16f3620_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x120];
    u32 field_168;
    bool field_16c;
};
PKMN_OFFSET_ASSERT(Unk_16f3620_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f3620_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f3620_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f3620_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_16f3620_Self, field_16c, 0x16c);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x152];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
nn::pia::Unk_165e060 Unk_16e7300(void*, void*);
u32 Unk_16ef860_get(const Unk_16ef860*);
u32 Unk_16ef830(void*, u32);
void Unk_16f3760(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
// 0x71016f3620
nn::pia::Unk_165e060 Unk_16f3620(void* a0, void* a1) {
    Unk_16f3620_Self* self = static_cast<Unk_16f3620_Self*>(a0);
    Unk_16f3620_Arg1* p1_ = static_cast<Unk_16f3620_Arg1*>(a1);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (p1_->vf4() != 0) {
        {
            nn::pia::Unk_165e060 l0 = Unk_16e7300(reinterpret_cast<Unk_Items<void*, 0x168>*>(p0)->Unk_At(p0->field_162), p1_);
        }
        self->field_16c = false;
        void* p1 = p0->field_8;
        self->field_168 = 0;
        if (Unk_16ef860_get(static_cast<const Unk_16ef860*>(p1)) != 0) {
            u32 v0 = 0;
            do {
                if (Unk_16ef830(p1, v0) != 0) {
                    reinterpret_cast<Unk_Items<u32, 0x158>*>(self)->Unk_At(self->field_168) = Unk_16ef830(p1, v0);
                    ++self->field_168;
                }
                u32 v1 = v0 + 1;
                v0 = v1;
            } while (v0 < Unk_16ef860_get(static_cast<const Unk_16ef860*>(p1)));
        }
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f3760)), "NexMatchJoinSessionJob::LeaveJoinedMatchmakeSession");
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
