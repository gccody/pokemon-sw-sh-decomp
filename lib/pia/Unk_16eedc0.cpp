// Scope: common
// A step of the nex matchmaking jobs: waits for the transport's call and hands
// its result on.
#include <pia/NexMatchJobs.h>

struct Unk_16c6c10;
struct Unk_16c7e70;
bool Unk_16c6c10_check(const Unk_16c6c10*);
nn::pia::Unk_165e060 Unk_16c6c40(void*);
void Unk_16c7d20(void*);
void Unk_16c6ac0(void*);
void Unk_16c7e70_set(Unk_16c7e70*, u32);

// 0x71016eedc0
u32 Unk_16eedc0(void*, nn::pia::Unk_165e060* result) {
    if (!Unk_16c6c10_check(reinterpret_cast<const Unk_16c6c10*>(Unk_27fb310))) return 5;
    nn::pia::Unk_165e060 current = Unk_16c6c40(Unk_27fb310);
    if (current.m_Value != 0) {
        *result = current;
        Unk_16c7d20(Unk_27fb310);
        Unk_16c6ac0(Unk_27fb310);
        return 1;
    }
    Unk_16c7e70_set(reinterpret_cast<Unk_16c7e70*>(Unk_27fb310), Unk_27fc0a8->field_180[Unk_27fc0a8->field_162]);
    *result = current;
    return 0;
}
