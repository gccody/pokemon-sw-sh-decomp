// Scope: common
#include <types.h>
struct Unk_11ea820;
struct Unk_11ea820_arg1;
struct Unk_11ea830;
struct Unk_11ea830_arg1;
struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag {};
struct Unk_24221a8;
struct Unk_11ea660_Self_0;
struct Unk_11ea660_Self_0 {
    u64 _0[0xd4];
    void* field_6a0;
};
PKMN_OFFSET_ASSERT(Unk_11ea660_Self_0, field_6a0, 0x6a0);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_11ed220(void*);
void Unk_11ea750(void*) __attribute__((visibility("hidden")));
void Unk_11ea7d0_update() __attribute__((visibility("hidden")));
void Unk_11ea820_set(const Unk_11ea820*, Unk_11ea820_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea830_set(const Unk_11ea830*, Unk_11ea830_arg1*) __attribute__((visibility("hidden")));
void Unk_11ecdf0(u64, u32, void*);

struct Unk_11ea660_Header {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
};
struct Unk_11ea660_Callable {
    Unk_11ea660_Callable(void* p) {
        storage[0] = p;
        header = {
            reinterpret_cast<void*>(&Unk_11ea750), reinterpret_cast<void*>(&Unk_11ea7d0_update),
            reinterpret_cast<void*>(&Unk_11ea820_set), reinterpret_cast<void*>(&Unk_11ea830_set)};
    }
    ~Unk_11ea660_Callable() {
        if (header.field_8 != nullptr) {
            void* f = header.field_8;
            header = Unk_11ea660_Header();
            reinterpret_cast<void (*)(void*)>(f)(storage);
        }
    }
    Unk_11ea660_Header header;
    void* storage[12];
};
// 0x71011ea660
void Unk_11ea660(void* a0) {
    Unk_11ea660_Self_0* p0 = *static_cast<Unk_11ea660_Self_0**>(a0);
    Unk_24221a8* r0 = Unk_59bee0<Unk_24221a8>(static_cast<Unk_27771c8*>(p0->field_6a0),
                                              Unk_59bee0_Tag<Unk_24221a8>());
    Unk_11ed220(r0);
    Unk_11ea660_Callable l0(p0);
    Unk_11ecdf0(reinterpret_cast<u64>(r0), 2, &l0);
}
