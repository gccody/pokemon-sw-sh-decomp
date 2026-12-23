// Scope: common
#include <list>
#include <nn/nex/StationURL.h>
#include <nn/nex/qList.h>
struct Unk_Lock {
    virtual void vf0();
    virtual void vf1();
    virtual void Lock();
    virtual void vf3();
    virtual void Unlock();
};
struct Unk_15e74b0_Self {
    u8 _0[8];
    Unk_Lock field_8;
    u8 _10[0x40];
    nn::nex::qList<nn::nex::StationURL> field_50;
};
// 0x71015e74b0
void Unk_15e74b0(void* a0, void* a1) {
    Unk_15e74b0_Self* self = static_cast<Unk_15e74b0_Self*>(a0);
    Unk_Lock* lock = &self->field_8;
    lock->Lock();
    *static_cast<nn::nex::qList<nn::nex::StationURL>*>(a1) = self->field_50;
    lock->Unlock();
}
