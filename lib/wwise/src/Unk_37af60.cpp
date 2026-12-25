// Scope: common
#include <types.h>
extern int Unk_2381488;
extern u32 Unk_2382e78;
extern u32 Unk_2382e68;
void* Unk_3045e0(int poolId, size_t size);
void* Unk_3046a0(int poolId, size_t size, u32 align);
inline void* operator new(size_t size, int poolId) noexcept { return Unk_3045e0(poolId, size); }
struct Unk_37af60_Config {
    u32 field_0_0 : 8;
    u32 field_0_8 : 4;
    u32 field_0_12 : 20;
    Unk_37af60_Config() : field_0_0(0), field_0_8(0), field_0_12(0) {}
};
struct Unk_37af60_Buffer {
    void* field_0;
    Unk_37af60_Config field_8;
    u32 field_c;
    u16 field_10;
    u16 field_12;
    Unk_37af60_Buffer() : field_0(nullptr), field_c(0x2b), field_10(0), field_12(0) {}
    void Unk_Set(void* a1, u16 a2, Unk_37af60_Config a3) {
        field_0 = a1;
        field_10 = a2;
        field_12 = 0;
        field_8 = a3;
    }
};
struct Unk_37af60_Manager {
    virtual void* Unk_vf0(u64 a1, u32 a2, u32 a3, u32 a4, Unk_37af60_Config a5);
};
void* Unk_357ea0();
struct Unk_37af60_Self {
    u8 _0[0x3c];
    Unk_37af60_Config field_3c;
    u8 _40[0xc8];
    void* field_108;
    Unk_37af60_Buffer* field_110;
};
// 0x710037af60
void Unk_37af60(Unk_37af60_Self* self, u64 a1) {
    if (self->field_108 == nullptr && self->field_110 == nullptr) {
        Unk_37af60_Config config = self->field_3c;
        self->field_110 = new (Unk_2381488) Unk_37af60_Buffer;
        if (self->field_110 != nullptr) {
            size_t size = static_cast<u16>(Unk_2382e78) * config.field_0_0 * sizeof(s16);
            void* data = Unk_3046a0(Unk_2381488, size, 16);
            if (data != nullptr) {
                Unk_37af60_Buffer* buffer = self->field_110;
                u16 rate = Unk_2382e78;
                buffer->field_0 = data;
                buffer->field_10 = rate;
                buffer->field_12 = 0;
                buffer->field_8 = config;
                self->field_108 = static_cast<Unk_37af60_Manager*>(Unk_357ea0())->Unk_vf0(a1, Unk_2382e68, 0x10, 1, config);
            }
        }
    }
}
