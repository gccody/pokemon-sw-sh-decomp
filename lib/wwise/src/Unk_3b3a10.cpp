// Scope: common
#include <types.h>

template <typename Key, typename Value>
struct Unk_Bundle {
    struct Iterator {
        Key* key;
        Value* value;
        Iterator& operator++() {
            ++key;
            ++value;
            return *this;
        }
        bool operator!=(const Iterator& other) const { return key != other.key; }
    };
    u8* data;

    Iterator Begin() const {
        Iterator it;
        if (data != nullptr) {
            it.key = reinterpret_cast<Key*>(data) + 1;
            it.value = reinterpret_cast<Value*>(data + ((*reinterpret_cast<Key*>(data) * sizeof(Key) + sizeof(Key) + 3) & ~3));
        } else {
            it.key = nullptr;
            it.value = nullptr;
        }
        return it;
    }
    Iterator End() const {
        Iterator it;
        if (data != nullptr) {
            it.key = reinterpret_cast<Key*>(data + sizeof(Key) * *reinterpret_cast<Key*>(data) + sizeof(Key));
            it.value = nullptr;
        } else {
            it.key = nullptr;
            it.value = nullptr;
        }
        return it;
    }
};
struct Unk_BundleValue {
    f32 field_0;
    void* field_8;
};

struct Unk_3bd6b0;
struct Unk_3bdca0;
struct Unk_NodeB;
struct Unk_3b3a10_Result_0;
struct Unk_3b3a10_Self {
    virtual void vf0();
    virtual void vf1();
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
    virtual Unk_3b3a10_Result_0** vf16();
};
struct Unk_3b3a10_S3 {
    void* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3b3a10_S3, field_0, 0x0);
struct Unk_3b3a10_Result_0_20;
struct Unk_3b3a10_Result_0 {
    u64 _0[0x2];
    Unk_3b3a10_Result_0* field_10;
    u8 _18[0x8];
    Unk_3b3a10_Result_0_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_3b3a10_Result_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3b3a10_Result_0, field_20, 0x20);
struct Unk_3b3a10_S1 {
    void* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3b3a10_S1, field_0, 0x0);
struct Unk_3b3a10_Result_0_20 {
    u16 field_0;
    u8 field_2[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3b3a10_Result_0_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b3a10_Result_0_20, field_2, 0x2);
struct Unk_3b3a10_S2 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3b3a10_S2, field_8, 0x8);
struct Unk_3b3a10_S0 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3b3a10_S0, field_8, 0x8);
void Unk_3be230(Unk_3bdca0*, Unk_3bd6b0*);
void Unk_3be260(Unk_3bdca0*, Unk_3bd6b0*);
extern void* Unk_24bbbe8;

// 0x71003b3a10
void Unk_3b3a10(Unk_NodeB* a0, bool a1) {
    Unk_3b3a10_Self* self = reinterpret_cast<Unk_3b3a10_Self*>(a0);
    Unk_3b3a10_Result_0** r0 = self->vf16();
    if (r0 == nullptr) {
        return;
    }
    Unk_3b3a10_Result_0* p0 = *r0;
    if (p0 == nullptr) {
        return;
    }
    Unk_3b3a10_Result_0* p1 = p0;
    do {
        for (Unk_Bundle<u16, Unk_BundleValue>::Iterator it = reinterpret_cast<Unk_Bundle<u16, Unk_BundleValue>*>(&p1->field_20)->Begin(), end = reinterpret_cast<Unk_Bundle<u16, Unk_BundleValue>*>(&p1->field_20)->End(); it != end; ++it) {
            if (it.value->field_8 != nullptr) {
                if (a1) {
                    Unk_3be230(static_cast<Unk_3bdca0*>(Unk_24bbbe8), static_cast<Unk_3bd6b0*>(it.value->field_8));
                } else {
                    Unk_3be260(static_cast<Unk_3bdca0*>(Unk_24bbbe8), static_cast<Unk_3bd6b0*>(it.value->field_8));
                }
            }
        }
        p1 = p1->field_10;
    } while (p1 != nullptr);
}
