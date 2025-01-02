
// GUI window structure
typedef struct {
    HWND hwnd;
    int width;
    int height;
    char title[256];
} GUI_WINDOW;

// GUI button structure
typedef struct {
    HWND hwnd;
    int x;
    int y;
    int width;
    int height;
    char text[256];
} GUI_BUTTON;




// GUI label structure
typedef struct {
    HWND hwnd;
    int x;
    int y;
    char text[256];
} GUI_LABEL;

// Function prototypes
GUI_WINDOW* gui_create_window(int width, int height, char* title);
void gui_show_window(GUI_WINDOW* window);
void gui_hide_window(GUI_WINDOW* window);
GUI_BUTTON* gui_create_button(GUI_WINDOW* window, int x, int y, int width, int height, char* text);
void gui_show_button(GUI_BUTTON* button);
void gui_hide_button(GUI_BUTTON* button);
GUI_LABEL* gui_create_label(GUI_WINDOW* window, int x, int y, char* text);
void gui_show_label(GUI_LABEL* label);
void gui_hide_label(GUI_LABEL* label);

#endif // GUI_H
