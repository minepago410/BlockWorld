#include <jni.h>
#include <string>

extern "C"
JNIEXPORT jstring JNICALL
Java_com_blockworld_game_MainActivity_getNativeMessage(
        JNIEnv* env,
        jobject /* this */) {

    std::string message = "BlockWorld Engine iniciado!";
    return env->NewStringUTF(message.c_str());
}
