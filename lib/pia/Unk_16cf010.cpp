// Scope: common
#include <types.h>
#include <pia/common/Unk_16cc450.h>
inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_16cf010_Item {
    u8 _0[0x98];
} __attribute__((packed));
struct Unk_245cc48 : public Unk_16cf010_Pool<Unk_16cf010_Item, 0x20> {
    Unk_245cc48();
    virtual ~Unk_245cc48();
};

// 0x71016cf010
Unk_245cc48::Unk_245cc48() {
    Clear();
}
