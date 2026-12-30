// Scope: common
// Brings a movie's player to its state 4. Placeholder names: rename once the class is known.
#include "gflib3/Unk_660b60.h"

struct Unk_667600;
struct Unk_667e60;
struct Unk_665550_Self;
class Unk_665550_Decoder;
u32 Unk_662c20(void* a0);
u32 Unk_664fd0(void* self, u64 arg, nn::os::EventType* event);
u32 Unk_6674e0(void* self, u64 arg, u64 event);
void Unk_669f10(void* self);
u32 Unk_665550(Unk_665550_Self* self,
               Unk_665550_Decoder* decoder,
               s32 sampleRate,
               s32 channels,
               bool fill);
u32 Unk_667600_call(Unk_667600* self, u64 decoder, u32 width, u32 height);
bool Unk_667e60_check(const Unk_667e60* self);
bool Unk_6666a0(void* self);
u32 Unk_6658b0(void* self);
u32 Unk_667630(void* self, u32 width, u32 height);

struct Unk_6628d0_Decoder {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4(movie::MediaData* format);
    virtual void vf5();
};

class Unk_6628d0_Lock {
public:
    explicit Unk_6628d0_Lock(nn::os::MutexType& mutex) : m_mutex(mutex) {
        nn::os::LockMutex(&m_mutex);
    }
    ~Unk_6628d0_Lock() { nn::os::UnlockMutex(&m_mutex); }

private:
    nn::os::MutexType& m_mutex;
};

// 0x71006628d0: to state 4 from five of the others, once what the audio and the video have says
// it's ready, or after so many tries (more of them for Vorbis).
u32 Unk_6628d0(void* a0) {
    Unk_660b60* self = static_cast<Unk_660b60*>(a0);
    Unk_6628d0_Lock lock(self->field_7c0);
    if (self->GetState() == 4)
        return 0;
    switch (self->GetState()) {
        case 3:
        case 6:
        case 8:
        case 9:
        case 10:
            break;
        default:
            return 0x100f;
    }
    const u32 state = self->GetState();
    if (state == 9 || state == 10) {
        Unk_662c20(self);
    } else {
        Unk_6628d0_Decoder*& audio = reinterpret_cast<Unk_6628d0_Decoder*&>(self->field_b0.field_0);
        Unk_6628d0_Decoder*& video = reinterpret_cast<Unk_6628d0_Decoder*&>(self->field_d8.field_0);
        if (audio != nullptr) {
            if (self->field_160.field_0 != nullptr)
                Unk_664fd0(self->field_160.field_0, reinterpret_cast<u64>(self->field_348.field_0),
                           &self->field_5d8);
            audio->vf5();
        }
        if (video != nullptr) {
            if (self->field_120.field_0 != nullptr)
                Unk_6674e0(self->field_120.field_0, reinterpret_cast<u64>(self->field_348.field_0),
                           reinterpret_cast<u64>(&self->field_600));
            video->vf5();
        }
        if (self->field_328.field_0 != nullptr)
            Unk_669f10(self->field_328.field_0);
        if (audio != nullptr) {
            movie::MediaData format;
            if (audio->vf4(&format) == 0) {
                s32 channels = 0;
                s32 rate = 0;
                format.FindInt32("channel-count", &channels);
                format.FindInt32("sample-rate", &rate);
                if (channels > 0)
                    self->field_188 = channels;
                if (self->field_184 > 0)
                    self->field_184 = rate;
            }
            format.Clear();
            if (self->field_160.field_0 != nullptr)
                Unk_665550(static_cast<Unk_665550_Self*>(self->field_160.field_0),
                           reinterpret_cast<Unk_665550_Decoder*>(audio), self->field_184,
                           self->field_188, self->field_d0 == 5);
        }
        if (video != nullptr) {
            movie::MediaData format;
            if (video->vf4(&format) == 0) {
                s32 width = 0;
                s32 height = 0;
                format.FindInt32("width", &width);
                format.FindInt32("height", &height);
                if (width > 0)
                    self->field_194 = width;
                if (height > 0)
                    self->field_198 = height;
            }
            format.Clear();
            if (self->field_120.field_0 != nullptr)
                Unk_667600_call(static_cast<Unk_667600*>(self->field_120.field_0),
                                reinterpret_cast<u64>(video), self->field_194, self->field_198);
        }
        const u32 count = self->field_d0 == 5 ? 125 : 50;
        u32 tries = 0;
        do {
            bool ready = true;
            if (self->field_120.field_0 != nullptr)
                ready = Unk_667e60_check(static_cast<Unk_667e60*>(self->field_120.field_0));
            if (self->field_160.field_0 != nullptr)
                ready &= Unk_6666a0(self->field_160.field_0);
            if (ready)
                break;
            ++tries;
            nn::os::SleepThread(nn::TimeSpan{10000000});
        } while (tries < count);
        if (self->field_160.field_0 != nullptr)
            Unk_6658b0(self->field_160.field_0);
        if (self->field_120.field_0 != nullptr)
            Unk_667630(self->field_120.field_0, self->field_194, self->field_198);
    }
    self->SetState(4);
    return 0;
}
