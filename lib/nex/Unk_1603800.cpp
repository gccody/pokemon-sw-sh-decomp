// Scope: common
#include <list>
#include <nn/nex/StationURL.h>
#include <nn/nex/qList.h>
#include <nn/nex/InstanceTable.h>
struct Unk_1603800_Return { u8 _0[8]; Unk_1603800_Return(const Unk_1603800_Return&); ~Unk_1603800_Return(); };
struct Unk_1603800_A8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(nn::nex::qList<nn::nex::StationURL>*);
};
extern Unk_1603800_A8* Unk_27f3aa8;
struct Unk_1618410;
void Unk_1618410_call(Unk_1618410*, u16);
u32* Unk_6a5230(void*);
extern void* Unk_27f3830;
extern bool Unk_27f3838;
extern __attribute__((visibility("hidden"))) u16 Unk_27f90d8;
extern __attribute__((visibility("hidden"))) void* Unk_27f90d0;
struct Unk_1603800_Self {
#define V(n) virtual void vf##n();
    V(0)V(1)V(2)V(3)V(4)V(5)V(6)V(7)V(8)V(9)V(10)V(11)V(12)V(13)V(14)V(15)V(16)V(17)V(18)V(19)V(20)V(21)V(22)
    virtual Unk_1603800_Return vf23(nn::nex::StationURL*, u64);
};
inline u16 Port() {
    if (Unk_27f3838) {
        u32 i = *Unk_6a5230(Unk_27f3830);
        if (i != 0) {
            return static_cast<u16*>(Unk_27f90d0)[i];
        }
    }
    return Unk_27f90d8;
}
// 0x7101603800
Unk_1603800_Return Unk_1603800(void* a0, void* a1, u64 a2) {
    nn::nex::StationURL url;
    if (a1 != nullptr) {
        url.Copy(*static_cast<nn::nex::StationURL*>(a1));
    }
    nn::nex::qList<nn::nex::StationURL> urls;
    Unk_27f3aa8->vf2(&urls);
    if (urls.size() != 0) {
        url.SetAddress("255.255.255.255");
    } else {
        url.SetAddress("127.0.0.1");
    }
    url.SetPort(Port());
    return static_cast<Unk_1603800_Self*>(a0)->vf23(&url, a2);
}
