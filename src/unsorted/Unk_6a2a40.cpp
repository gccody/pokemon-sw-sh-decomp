// Scope: common
// Starts the network libraries for a user, and shuts them down.
#include <nn/os.h>
#include <types.h>

extern "C" u32 curl_global_init_mem(long flags,
                                    void* (*m)(unsigned long),
                                    void (*f)(unsigned long),
                                    void* (*r)(void*, unsigned long),
                                    char* (*s)(void*),
                                    void* (*c)(unsigned long, unsigned long));
namespace nn {
namespace account {
struct Uid {
    u64 field_0[2];
};
struct UserHandle {
    u64 field_0[3];
};
u32 GetUserId(Uid* out, const UserHandle& handle);
}  // namespace account
namespace socket {
struct Config {
    u32 field_0;
    bool field_4;
    void* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    s32 field_50;
    s32 field_54;
    Config(void* memory, u64 size, u64 pool)
        : field_0(5),
          field_4(false),
          field_8(memory),
          field_10(size),
          field_18(pool),
          field_20(0x8000),
          field_28(0x10000),
          field_30(0x30000),
          field_38(0x30000),
          field_40(0x2400),
          field_48(0xa500),
          field_50(4),
          field_54(14) {}
};
u32 Initialize(const Config& config);
}  // namespace socket
}  // namespace nn

struct Unk_6a2a40_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64 size, u64 alignment);
    virtual void vf3(void* memory, u64 size, u64 alignment);
};

extern Unk_6a2a40_Heap* Unk_2778cf0 __attribute__((visibility("hidden")));
void* Unk_6a3280(unsigned long) __attribute__((visibility("hidden")));
void Unk_6a32a0(unsigned long) __attribute__((visibility("hidden")));
void* Unk_6a32d0(void*, unsigned long) __attribute__((visibility("hidden")));
char* Unk_6a33a0(void*) __attribute__((visibility("hidden")));
void* Unk_6a3410(unsigned long, unsigned long) __attribute__((visibility("hidden")));
struct Unk_6a2a40_T {
    u8 _0[0x50];
    Unk_6a2a40_Heap* field_50;
    void* field_58;
    nn::account::UserHandle field_60;
    nn::account::Uid field_78;
    bool field_88;
    bool field_89;
};
PKMN_OFFSET_ASSERT(Unk_6a2a40_T, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6a2a40_T, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6a2a40_T, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6a2a40_T, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6a2a40_T, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_6a2a40_T, field_89, 0x89);

extern "C" void curl_global_cleanup();
namespace nn {
namespace socket {
u32 Finalize();
}
namespace nifm {
void CancelNetworkRequest();
}
}  // namespace nn

void Unk_5d0e50(void*);
struct Unk_6a2b70_Base {
    virtual void vf0();
    u8 _8[0x40];
};

struct Unk_6a2b70_Ref {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_6a2b70_Request : Unk_6a2b70_Base, Unk_6a2b70_Ref {};

struct Unk_6a2b70_T : Unk_6a2a40_T {
    u8 _90[0xc30];
    nn::os::MutexType field_cc0;
    Unk_6a2b70_Request* field_ce0;
};
PKMN_OFFSET_ASSERT(Unk_6a2b70_T, field_cc0, 0xcc0);
PKMN_OFFSET_ASSERT(Unk_6a2b70_T, field_ce0, 0xce0);

struct Unk_6a2b70_Lock {
    nn::os::MutexType* field_0;
    Unk_6a2b70_Lock(nn::os::MutexType* m) : field_0(m) { nn::os::LockMutex(m); }
    ~Unk_6a2b70_Lock() { nn::os::UnlockMutex(field_0); }
};

// 0x71006a2b70
void Unk_6a2b70(void* a0) {
    Unk_6a2b70_T* self = static_cast<Unk_6a2b70_T*>(a0);
    if (self->field_50 == nullptr || !self->field_88)
        return;
    self->field_60 = nn::account::UserHandle();
    self->field_78 = nn::account::Uid();
    curl_global_cleanup();
    Unk_2778cf0 = nullptr;
    nn::socket::Finalize();
    if (self->field_58 != nullptr) {
        self->field_50->vf3(self->field_58, 0x300000, 0x1000);
        self->field_58 = nullptr;
    }
    if (self->field_89) {
        Unk_6a2b70_Lock lock(&self->field_cc0);
        nn::nifm::CancelNetworkRequest();
        if (self->field_ce0 != nullptr) {
            Unk_5d0e50(self->field_ce0);
            Unk_6a2b70_Request* request = self->field_ce0;
            self->field_ce0 = nullptr;
            if (request != nullptr)
                static_cast<Unk_6a2b70_Ref*>(request)->vf3();
        }
    }
    self->field_88 = false;
}

// 0x71006a2a40
void Unk_6a2a40(void* a0, void* a1) {
    Unk_6a2a40_T* self = static_cast<Unk_6a2a40_T*>(a0);
    const nn::account::UserHandle* handle = static_cast<const nn::account::UserHandle*>(a1);
    if (self->field_50 == nullptr || self->field_88)
        return;
    self->field_60 = *handle;
    nn::account::GetUserId(&self->field_78, *handle);
    if (self->field_58 == nullptr)
        self->field_58 = self->field_50->vf2(0x300000, 0x1000);
    nn::socket::Initialize(nn::socket::Config(self->field_58, 0x300000, 0x20000));
    Unk_2778cf0 = self->field_50;
    curl_global_init_mem(3, Unk_6a3280, Unk_6a32a0, Unk_6a32d0, Unk_6a33a0, Unk_6a3410);
    self->field_88 = true;
}
