#include <Windows.h>

LRESULT CALLBACK WindowProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
    switch (uMsg)
    {
    case WM_DESTROY:
        PostQuitMessage(0);
        return 0;
    case WM_PAINT:

        return 0;
    case WM_KEYDOWN:

        return 0;
    }

    return DefWindowProc(hwnd, uMsg, wParam, lParam);
}
int WINAPI WinMain(
    HINSTANCE hInstance,      
    HINSTANCE hPrevInstance,    
    LPSTR lpCmdLine,          
    int nCmdShow              
)
{
    
    // 1. ウィンドウクラス登録
    WNDCLASS wc{};
    wc.lpfnWndProc = WindowProc;           
    wc.hInstance = hInstance;              
    wc.lpszClassName = "GameWindow";      
    wc.hCursor = LoadCursor(NULL, IDC_ARROW);  
    wc.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);  

    RegisterClass(&wc);
    // 2. ウィンドウ作成
    HWND hwnd = CreateWindow(
        "GameWindow",        
        "My Game",           
        WS_OVERLAPPEDWINDOW,  
        CW_USEDEFAULT, CW_USEDEFAULT,  
        800, 600,            
        NULL, NULL,          
        hInstance,          
        NULL                 
    );

    ShowWindow(hwnd, nCmdShow);
    // 3. メッセージループ

    MSG msg{};
    while (GetMessage(&msg,NULL,0,0))
    {
        TranslateMessage(&msg);
        DispatchMessage(&msg);
    }
    return 0;
}

