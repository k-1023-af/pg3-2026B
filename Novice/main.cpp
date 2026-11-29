#include <cmath>
#include <cstdio>
#include <numbers>
#include "GameManager.h"
#include <Novice.h>

const char kWindowTitle[] = "PG3_ファルコン_エブラハム";
const int kWindowWidth = 1280;
const int kWindowHeight = 720;

int WINAPI WinMain(_In_ HINSTANCE, _In_opt_ HINSTANCE, _In_ LPSTR, _In_ int) {

	Novice::Initialize(kWindowTitle, kWindowWidth, kWindowHeight);

	GameManager gameManager;
	return gameManager.Run();

}