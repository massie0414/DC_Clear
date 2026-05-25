#include <kos.h>
#include <GL/gl.h>
#include <GL/glu.h>
#include <GL/glkos.h>

KOS_INIT_FLAGS(INIT_DEFAULT);

int main(int argc, char **argv)
{
    // PVR 初期化
    glKosInit();

    while (1)
    {
        // 背景色設定 (R, G, B, A)
        glClearColor(0.0f, 0.0f, 1.0f, 1.0f);

        // 画面クリア
        glClear(GL_COLOR_BUFFER_BIT);

        // 完成したフレームを表示し、次の描画用バッファへ切り替える
        // 描画終了待ち、PVR同期、VBlank同期など
        glKosSwapBuffers();
    }

    return 0;
}