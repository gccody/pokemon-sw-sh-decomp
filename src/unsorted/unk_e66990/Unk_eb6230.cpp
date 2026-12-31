// Scope: common
// Plays one of a window's four animations: it comes in, goes out, and two more. Placeholder names:
// rename once the classes are known.
#include <new>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

#define UNK_LOCAL __attribute__((visibility("hidden")))

struct Unk_23d4470_Callable;
struct Unk_23f4760;
struct Unk_e807f0;
struct Unk_e83430;
void Unk_1502120(const Unk_5cfaf0_Name& sound);
void Unk_e83430_call(const Unk_e83430* panes, void* key);
void Unk_e83540(Unk_23f4760* panes, const u64& key, const Unk_23d4470_Callable& then);

UNK_LOCAL extern const Unk_5cfad0_Literal Unk_23f60a8;
UNK_LOCAL extern const Unk_5cfad0_Literal Unk_23f60c0;

class Unk_eb6230_Window {
public:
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
    // An animation starts, and is over.
    virtual void vf11(u32 animation);
    virtual void vf12(u32 animation);

    Unk_23f4760* Unk_Panes() { return reinterpret_cast<Unk_23f4760*>(field_100); }

    u8 _8[0xf0 - 0x8];
    bool field_f0;  // whether the first makes a sound
    bool field_f1;  // and the second
    alignas(16) u8 field_100[0x4a0];
};
PKMN_OFFSET_ASSERT(Unk_eb6230_Window, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_eb6230_Window, field_100, 0x100);

// Unk_Callable (src/gflib3/Unk_Callable.h) for a function without arguments that says whether it's
// done.
class Unk_eb6230_Callable {
public:
    template <class F>
    explicit Unk_eb6230_Callable(const F& function) {
        ::new (static_cast<void*>(field_20)) F(function);
        field_0.field_0 = &DoInvoke<F>;
        field_0.field_8 = &DoDispose<F>;
        field_0.field_10 = &DoCopy<F>;
        field_0.field_18 = &DoMove<F>;
    }
    ~Unk_eb6230_Callable() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Functions();
            dispose(field_20);
        }
    }

private:
    struct Functions {
        bool (*field_0)(void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(void*, void*);
    };

    template <class F>
    static bool DoInvoke(void* storage) {
        return (*static_cast<F*>(storage))();
    }
    template <class F>
    static void DoDispose(void* storage) {
        static_cast<F*>(storage)->~F();
    }
    template <class F>
    static void DoCopy(const void* from, void* to) {
        ::new (to) F(*static_cast<const F*>(from));
    }
    template <class F>
    static void DoMove(void* from, void* to) {
        ::new (to) F(static_cast<F&&>(*static_cast<F*>(from)));
    }

    Functions field_0 = {};
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_eb6230_Callable, 0x80);

static inline void Unk_Play(Unk_23f4760* panes, const u64& key) {
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(panes), const_cast<u64*>(&key));
}
static inline void Unk_PlayThen(Unk_23f4760* panes, const u64& key, Unk_eb6230_Callable then) {
    Unk_e83540(panes, key, reinterpret_cast<const Unk_23d4470_Callable&>(then));
}

// 0x7100eb6230
void Unk_eb6230(Unk_e807f0* a0, u32 animation) {
    Unk_eb6230_Window* self = reinterpret_cast<Unk_eb6230_Window*>(a0);
    Unk_23f4760* panes = self->Unk_Panes();
    switch (animation) {
        case 0:
            if (self->field_f0)
                Unk_1502120(Unk_23f60a8.Unk_5cfad0());
            Unk_PlayThen(panes, 0xd5a646e9eb5de80c, Unk_eb6230_Callable([self, animation] {
                             self->vf12(animation);
                             return true;
                         }));
            Unk_Play(panes, 0x3b8f5513c2470901);
            self->vf11(0);
            break;
        case 1:
            if (self->field_f1)
                Unk_1502120(Unk_23f60c0.Unk_5cfad0());
            Unk_PlayThen(panes, 0x31b5f77ad1a1d139, Unk_eb6230_Callable([self, animation] {
                             self->vf12(animation);
                             return true;
                         }));
            self->vf11(1);
            break;
        case 2:
            Unk_PlayThen(panes, 0x08e89686f5660e8f, Unk_eb6230_Callable([self, animation] {
                             self->vf12(animation);
                             return true;
                         }));
            self->vf11(2);
            break;
        case 3:
            Unk_PlayThen(panes, 0xbf2bb2531b7cde14, Unk_eb6230_Callable([self, animation] {
                             self->vf12(animation);
                             return true;
                         }));
            self->vf11(3);
            break;
    }
}
