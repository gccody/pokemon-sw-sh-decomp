// Scope: common
// The start of NexMatchCommunityManagementJob's CreateCommunity.
#include <pia/NexMatchJobs.h>

Unk_JobResult Unk_170d1f0(void*);
nn::pia::Unk_165e060 Unk_16e81b0(void*, void*);

// 0x710170d110
nn::pia::Unk_165e060 Unk_170d110(void* a0, void* a1) {
    auto* self = static_cast<NexMatchCommunityManagementJob*>(a0);
    self->field_90 = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162];
    if (self->field_90 == nullptr)
        return nn::pia::Unk_165e060Value<0x10c08>();
    nn::pia::Unk_165e060 result = Unk_16e81b0(self->field_90, a1);
    if (result.m_Value != 0)
        return result;
    Unk_SetStep(self, &Unk_170d1f0, "NexMatchCommunityManagementJob::CreateCommunity");
    return nn::pia::Unk_165e060Value<0>();
}
