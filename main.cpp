#include <SDL2/SDL.h>
#include <iostream>




int main(int argc, char* argv[]) {
    
    if (SDL_Init(SDL_INIT_EVERYTHING) < 0) 
        {
            SDL_Log("SDL 初始化失败! 错误: %s", SDL_GetError());
            return 1;
        }
        
    
    //创建窗口
    const int WindowWidth = 800;
    const int WindowHeight = 600;
    SDL_Window*window = SDL_CreateWindow(
                                        "SDL2 窗口示例",                // 窗口标题
                                        SDL_WINDOWPOS_CENTERED,         // 窗口位置 X
                                        SDL_WINDOWPOS_CENTERED,         // 窗口位置 Y
                                        WindowWidth,                    // 窗口宽度
                                        WindowHeight,                   // 窗口高度
                                        SDL_WINDOW_SHOWN                // 窗口显示标志                    
    );
    if (!window)
        {
            SDL_Log("窗口创建失败! 错误: %s", SDL_GetError());
            SDL_Quit();
        return 1;
        }
    // 创建渲染器
    SDL_Renderer* renderer = SDL_CreateRenderer(window, 1, SDL_RENDERER_ACCELERATED);
    if (!renderer) 
         {
            SDL_Log("渲染器创建失败! 错误: %s", SDL_GetError());
            SDL_DestroyWindow(window);
            SDL_Quit();
            return 1;
        }   


    // 简单的事件循环，防止窗口闪退
    bool quit = false;
    SDL_Event e;
    while (!quit)
        {
            while(SDL_PollEvent(&e) != 0) 
                {
                    if (e.type == SDL_QUIT)
                        {
                        quit = true;
                        }   
                }
        SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);   // 设置渲染器颜色为蓝色        
        SDL_RenderClear(renderer);                          // 清除渲染器
        SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);   // 设置渲染器颜色为红色
        SDL_RenderDrawLine(renderer, WindowWidth / 2, WindowHeight / 2, WindowWidth / 2 + 50, WindowHeight / 2 + 50); // 在窗口中心绘制一条红线
 

        SDL_RenderPresent(renderer);                        // 显示渲染器内容



        }
    

    // 清理并退出
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();

    return 0;
}