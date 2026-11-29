#pragma once
namespace CocosDenshion {
    class SimpleAudioEngine {
    public:
        static SimpleAudioEngine* sharedEngine() { return nullptr; }
        void preloadBackgroundMusic(const char*) {}
        void playBackgroundMusic(const char*, bool = false) {}
        void stopBackgroundMusic(bool = false) {}
        void pauseBackgroundMusic() {}
        void resumeBackgroundMusic() {}
        void rewindBackgroundMusic() {}
        bool willPlayBackgroundMusic() { return false; }
        bool isBackgroundMusicPlaying() { return false; }
        float getBackgroundMusicVolume() { return 0.0f; }
        void setBackgroundMusicVolume(float) {}
        float getEffectsVolume() { return 0.0f; }
        void setEffectsVolume(float) {}
        unsigned int playEffect(const char*, bool = false) { return 0; }
        void pauseEffect(unsigned int) {}
        void pauseAllEffects() {}
        void resumeEffect(unsigned int) {}
        void resumeAllEffects() {}
        void stopEffect(unsigned int) {}
        void stopAllEffects() {}
        void preloadEffect(const char*) {}
        void unloadEffect(const char*) {}
        void end() {}
    };
}
