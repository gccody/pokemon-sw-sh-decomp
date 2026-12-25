// Scope: common
// The LAN network factory's list of sessions
// (session::SessionInfoList<lan::LanSessionInfoPrivate>, vtable 0x7102457708).
#include <types.h>
namespace pead {
class Heap;
}
void* operator new(size_t size, pead::Heap* heap) noexcept;
pead::Heap* Unk_1652bd0();

struct Unk_2458758_Base_0 {
    virtual ~Unk_2458758_Base_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
};
struct Unk_2458758_Base_8 {
    virtual ~Unk_2458758_Base_8();
};
struct Unk_2458758 : Unk_2458758_Base_0, Unk_2458758_Base_8 {
    Unk_2458758();
    ~Unk_2458758() override;
    u8 _10[0x8d8];
};
struct Unk_2457798 : Unk_2458758 {
    ~Unk_2457798() override;
};
PKMN_SIZE_ASSERT(Unk_2457798, 0x8e8);

class Unk_2457708 {
public:
    explicit Unk_2457708(u16 capacity);
    virtual ~Unk_2457708();

    u16 field_8;  // how many there are
    u16 field_a;  // the capacity
    Unk_2457798** field_10;
};
PKMN_SIZE_ASSERT(Unk_2457708, 0x18);

// 0x7101663460
Unk_2457708* Unk_1663460(void*, u16 count) {
    return new (Unk_1652bd0()) Unk_2457708(count != 0 ? static_cast<u8>(count) : 1);
}

// 0x7101663600
Unk_2457708::Unk_2457708(u16 capacity) : field_8(0), field_a(capacity) {
    pead::Heap* heap = Unk_1652bd0();
    Unk_2457798** array =
        static_cast<Unk_2457798**>(operator new(sizeof(Unk_2457798*) * capacity, heap));
    if (array != nullptr) {
        for (size_t i = 0; i < capacity; i++) {
            array[i] = nullptr;
        }
    }
    field_10 = array;
    for (u32 i = 0; i < field_a; i++) {
        field_10[i] = new (Unk_1652bd0()) Unk_2457798();
    }
}
