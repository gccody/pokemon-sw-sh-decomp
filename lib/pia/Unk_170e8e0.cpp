// Scope: common
// nn::pia::nex's NexMatchUpdateSessionSettingJob: the start of the job.
#include <pia/NexMatchJobs.h>
#include <string.h>

struct Unk_1716190_arg0; struct Unk_1715de0_arg0; struct Unk_1715cf0_arg0;
bool Unk_17161e0(Unk_1716190_arg0*);
bool Unk_17160c0(Unk_1715de0_arg0*);
bool Unk_1716190(Unk_1716190_arg0*);
bool Unk_1716100(Unk_1715de0_arg0*);
u32 Unk_1715d00(const Unk_1715cf0_arg0*, u32);
bool Unk_1715cf0(const Unk_1715cf0_arg0*, u32);
nn::pia::Unk_165e060 Unk_16e75a0(void*, void*, bool);
Unk_JobResult Unk_170f050(void*);
Unk_JobResult Unk_170f300(void*);
Unk_JobResult Unk_170ee40(void*);
Unk_JobResult Unk_170ec30(void*);
struct Unk_170e8e0_Setting {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual nn::pia::Unk_165e060 vf3(void* data, u32 size) const;
    virtual u32 vf4() const;
    bool Unk_17161e0() { return ::Unk_17161e0(reinterpret_cast<Unk_1716190_arg0*>(this)); }
    bool Unk_17160c0() { return ::Unk_17160c0(reinterpret_cast<Unk_1715de0_arg0*>(this)); }
    bool Unk_1716190() { return ::Unk_1716190(reinterpret_cast<Unk_1716190_arg0*>(this)); }
    bool Unk_1716100() { return ::Unk_1716100(reinterpret_cast<Unk_1715de0_arg0*>(this)); }
    u32 Unk_1715d00(u32 i) { return ::Unk_1715d00(reinterpret_cast<Unk_1715cf0_arg0*>(this), i); }
    bool Unk_1715cf0(u32 i) { return ::Unk_1715cf0(reinterpret_cast<Unk_1715cf0_arg0*>(this), i); }
};
// Changes the settings, the attributes or the application data of a session.
class NexMatchUpdateSessionSettingJob {
public:
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x50];
    void* field_98;
    u32 field_a0[6];
    bool field_b8[6];
    u8 field_be[0x200];
    u32 field_2c0;
    bool field_2c4;
};
PKMN_OFFSET_ASSERT(NexMatchUpdateSessionSettingJob, field_2c0, 0x2c0);

// Starts the job: picks the step for what has changed.
// 0x710170e8e0
nn::pia::Unk_165e060 Unk_170e8e0(void* a0, u32 id, void* mesh, void* a3, bool all) {
    auto* self = static_cast<NexMatchUpdateSessionSettingJob*>(a0);
    auto* setting = static_cast<Unk_170e8e0_Setting*>(a3);
    if (id == 0) return nn::pia::Unk_165e060Value<0x10c07>();
    if (mesh == nullptr) return nn::pia::Unk_165e060Value<0x10c07>();
    if (setting == nullptr) return nn::pia::Unk_165e060Value<0x10c07>();
    self->field_98 = mesh;
    self->field_2c4 = all;
    if (!setting->Unk_17161e0() && !self->field_2c4) return nn::pia::Unk_165e060Value<0x10c07>();
    if (setting->Unk_17160c0() && !self->field_2c4) {
        memset(self->field_be, 0, 0x200);
        setting->vf3(self->field_be, 0x200);
        self->field_2c0 = setting->vf4();
        Unk_SetStep(self, &Unk_170ec30, "NexMatchUpdateSessionSettingJob::UpdateApplicationData");
    } else if (setting->Unk_1716190() && !self->field_2c4) {
        for (u32 i = 0; i < 6; ++i) self->field_a0[i] = setting->Unk_1715d00(i);
        Unk_SetStep(self, &Unk_170ee40, "NexMatchUpdateSessionSettingJob::UpdateAttributes");
    } else if (setting->Unk_1716100() && !self->field_2c4) {
        for (u32 i = 0; i < 6; ++i) { self->field_a0[i] = setting->Unk_1715d00(i); self->field_b8[i] = setting->Unk_1715cf0(i); }
        Unk_SetStep(self, &Unk_170f050, "NexMatchUpdateSessionSettingJob::ModifyAttribute");
    } else {
        if (self->field_2c4) {
            if (id == Unk_27fc0a8->field_180[Unk_27fc0a8->field_162]) { if (Unk_172be20(Unk_27fc0a8) != 1) return nn::pia::Unk_165e060Value<0x10c08>(); }
            if (id == Unk_27fc0a8->field_180[Unk_27fc0a8->field_162 == 0]) { if (Unk_172be20(Unk_27fc0a8) != 3) return nn::pia::Unk_165e060Value<0x10c08>(); }
        }
        Unk_16e75a0(self->field_98, setting, self->field_2c4);
        Unk_SetStep(self, &Unk_170f300, "NexMatchUpdateSessionSettingJob::UpdateSessionSetting");
    }
    return nn::pia::Unk_165e060Value<0>();
}
