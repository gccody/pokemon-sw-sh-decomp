// Scope: common
#include <types.h>
#include <nn/nex/ByteStream.h>
#include <nn/nex/StationURL.h>
void Unk_160c2a0(void*, void*, void*);
extern u32 Unk_1f3d290;
struct Unk_160e4d0_Transport { u64 _0; bool field_8; };

struct Unk_15f4530_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    virtual void vf7();
    virtual u32 vf8(nn::nex::Buffer* data, nn::nex::InetAddress* address);
    u8 _8[0x140];
    u8 field_148[0x60];
    Unk_160e4d0_Transport* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_15f4530_Self, field_1a8, 0x1a8);

// 0x71015f4530
void Unk_15f4530(void* a0, u32 a1) {
    Unk_15f4530_Self* self = static_cast<Unk_15f4530_Self*>(a0);
    if (!self->field_1a8->field_8) {
        return;
    }
    if (!self->vf6()) {
        return;
    }
    u32 success = Unk_1f3d290;
    u32 result;
    do {
        u8* queue = self->field_148;
        void* p = Unk_15b6dc0(sizeof(nn::nex::Buffer));
        nn::nex::Buffer* data = static_cast<nn::nex::Buffer*>(p);
        if (p != nullptr) {
            new (p) nn::nex::Buffer(a1, 0);
        }
        nn::nex::InetAddress address;
        result = self->vf8(data, &address);
        if (result == success) {
            Unk_160c2a0(queue, data, &address);
        }
        data->Release();
    } while (self->vf6() && result == success);
}

struct Unk_160e4d0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5(nn::nex::Buffer* data, nn::nex::InetAddress* address);
    virtual void vf6();
    virtual u32 vf7(nn::nex::Buffer* data, nn::nex::InetAddress* address);
    u8 _8[0xd8];
    u8 field_e0[0x60];
    Unk_160e4d0_Transport* field_140;
};
PKMN_OFFSET_ASSERT(Unk_160e4d0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_160e4d0_Self, field_140, 0x140);

// 0x710160e4d0: puts a copy of the data in the queue, or hands it on at once when nothing is held up.
// NON_MATCHING: the data and the queue are in each other's registers.
u32 Unk_160e4d0(Unk_160e4d0_Self* self, nn::nex::Buffer* data, nn::nex::InetAddress* address) {
    u8* queue = self->field_e0;
    if (self->field_140->field_8) {
        void* p = Unk_15b6dc0(sizeof(nn::nex::Buffer));
        nn::nex::Buffer* copy = static_cast<nn::nex::Buffer*>(p);
        if (p != nullptr) {
            new (p) nn::nex::Buffer(*data);
        }
        Unk_160c2a0(queue, copy, address);
        copy->Release();
        return Unk_1f3d290;
    }
    return self->vf7(data, address);
}
