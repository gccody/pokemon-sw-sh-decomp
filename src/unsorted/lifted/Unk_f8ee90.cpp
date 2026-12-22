// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_eaa580_Func {
    struct Header {
        u64 field_0;
        void (*field_8)(void* storage);
        void (*field_10)(void* src, void* dst);
        u64 field_18;
    };
    Unk_eaa580_Func() : header() {}
    Unk_eaa580_Func(const Unk_eaa580_Func&);
    ~Unk_eaa580_Func() {
        if (header.field_8 != nullptr) {
            void (*destroy)(void*) = header.field_8;
            header = {};
            destroy(storage);
        }
    }
    Header header;
    u8 storage[0x60];
};
struct Unk_2401220 {
    void vf9();
};
void Unk_ece0c0(Unk_eaa580_Func);
void Unk_ea37b0(void*);
void Unk_ece0a0();
extern void* Unk_24ba608;

// 0x7100f8ee90
void Unk_f8ee90(void* a0) {
    static_cast<Unk_2401220*>(a0)->Unk_2401220::vf9();
    Unk_ece0c0(Unk_eaa580_Func());
    Unk_ea37b0(Unk_24ba608);
    Unk_ece0a0();
}
