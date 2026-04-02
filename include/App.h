#pragma once

#ifndef APP_H
#define APP_H

//#include "GL/glew.h"
#include <glad/glad.h>
#include <GLFW/glfw3.h>

#include "Camera.h"

class App
{
private:
	//Window data
	GLFWwindow* m_window = nullptr;
	int m_windowHeight = 0;
	int m_windowWidth = 0;
	bool isWindowMinimized = false;
    float lastMouseX = 0.0f;
	float lastMouseY = 0.0f;
    bool is_free_cam = false;
	bool is_mouse_first_pos = true;

	//Virtual World Data
	float deltaTime = 0.0f;
	float lastFrameTime = 0.0f;
	float timeSinceStart = 0.0f;
	Camera camera;

	//GUI Data

public:
	App(int windowWidth = 1000, int windowHeight = 800, const char* windowTitle = "_debugTitle");
	~App();
	void Run();

	static void WindowSizeCallback(GLFWwindow* window, int width, int height);
	static void CursorPosCallback(GLFWwindow* window, double xpos, double ypos);
	static void KeyCallback(GLFWwindow* window, int key, int scancode, int action, int mods);
	static void MouseButtonCallback(GLFWwindow* window, int button, int action, int mods);
	/*
	static void ScrollCallback(GLFWwindow* window, double xoffset, double yoffset);
	static void WindowIconifiedCallback(GLFWwindow* window, int isIconified);
	*/

	/*
	template<int index, bool isIncrement>
	static void GuiIncrementDecrementCallback(void* context);

	static void GuiRollEnquedDiceCallback(void* context);
	*/

private:
	void GlfwInit(int windowWidth, int windowHeight, const char* windowTitle);
	void GladInit(int windowWidth, int windowHeight);
	void ImGuiInit();
	void Update();
	void Render();
};


#endif