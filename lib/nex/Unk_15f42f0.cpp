// Scope: common
// NEX: what came for each connection read and handed on, as long as there's more.
#include <nn/nex/ByteStream.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/qVector.h>

struct Unk_15f42f0_Connection {
    virtual ~Unk_15f42f0_Connection();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4(nn::nex::Buffer* data, nn::nex::InetAddress* from);  // reads
    virtual void vf5();
    virtual bool vf6();  // whether there's something to read
};
struct Unk_15f42f0_Entry {
    u64 field_0;
    Unk_15f42f0_Connection* field_8;
};
struct Unk_15f42f0_Self {
    u8 _0[0x98];
    u32 field_98;
    u8 _9c[0x22c];
    nn::nex::qVector<Unk_15f42f0_Entry> field_2c8;
    u8 _2e0[0x238];
    nn::nex::Buffer field_518;
    u8 _550[4];
    u32 field_554;  // how many were read
};
PKMN_OFFSET_ASSERT(Unk_15f42f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_15f42f0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_15f42f0_Self, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_15f42f0_Self, field_554, 0x554);

extern const u32 Unk_1f3d290;  // the result of a read that worked
void Unk_15f4530(void* self, u32 a1);
bool Unk_15f3ad0(void* self, void* connection, void* data, void* from);

// As Buffer::Clear, with the flags last.
static inline void Unk_Empty(nn::nex::Buffer& buffer) {
    buffer.m_size = 0;
    buffer.m_offset = 0;
    buffer.field_31 = 0;
    buffer.field_32 = 0;
    buffer.field_30 &= 4;
}

// 0x71015f42f0
void Unk_15f42f0(Unk_15f42f0_Self* self) {
    for (auto it = self->field_2c8.begin(); it != self->field_2c8.end(); ++it) {
        Unk_15f42f0_Connection* connection = it->field_8;
        Unk_15f4530(connection, self->field_98);
        nn::nex::InetAddress from;
        u32 result = Unk_1f3d290;
        while (connection->vf6() && result == Unk_1f3d290) {
            Unk_Empty(self->field_518);
            result = connection->vf4(&self->field_518, &from);
            if (result == Unk_1f3d290) {
                Unk_15f3ad0(self, connection, &self->field_518, &from);
                ++self->field_554;
            }
        }
    }
}
