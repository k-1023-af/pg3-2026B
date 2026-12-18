#include <cmath>
#include <cstdio>
#include <numbers>
#include <Novice.h>
#include "StageScene.h"

const char kWindowTitle[] = "PG3_ファルコン_エブラハム";
const int kWindowWidth = 1280;
const int kWindowHeight = 720;


int WINAPI WinMain(_In_ HINSTANCE, _In_opt_ HINSTANCE, _In_ LPSTR, _In_ int) {

	Novice::Initialize(kWindowTitle, kWindowWidth, kWindowHeight);

	StageScene* stageScene;
	stageScene = new StageScene();
	stageScene->Init();

	while (Novice::ProcessMessage() == 0) {
		Novice::BeginFrame();

		
		stageScene->Update();
		stageScene->Draw();

		Novice::EndFrame();
	}

	delete stageScene;
	Novice::Finalize();
	return 0;
}