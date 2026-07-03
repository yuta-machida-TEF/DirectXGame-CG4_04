#include <Windows.h>
#include"TitleScene.h"
#include"Stage.h"
#include<KamataEngine.h>
#include <cstdint>
#include"GameScene.h"


using namespace KamataEngine;

enum class Scene {
	Title,
	GameSnene,
};

static void GetHitKeyStateAll(char* keyStateBuf);

// Windowsアプリでのエントリーポイント(main関数)
int WINAPI WinMain(_In_ HINSTANCE, _In_opt_ HINSTANCE, _In_ LPSTR, _In_ int) {
	
	//エンジンの更新
	KamataEngine::Initialize(L"CG4_LE3D_23_マチダ_ユウタ");

	//DirectXCommonインスタンスの取得
	DirectXCommon* dxCommon = DirectXCommon::GetInstance();

	//タイトルシーンのインスタンスの生成
	TitleScene* titleScene = new TitleScene;

	GameScene* gameScene = new GameScene;

	//タイトルシーンの初期化
	titleScene->Initialize();
	gameScene->Initialize();

	Scene snene = Scene::Title;

	//メインループ
	while (true)
	{
		//エンジンの更新
		if (KamataEngine::Update())
		{
			break;
		}

		switch(snene)
		{
		case Scene::Title:

			// タイトルシーンの更新
			titleScene->Update();

			if (Input::GetInstance()->TriggerKey(DIK_SPACE))
			{
				snene = Scene::GameSnene;
			}

			break;

		case Scene::GameSnene:

			gameScene->Update();

			if (Input::GetInstance()->TriggerKey(DIK_SPACE))
			{
				snene = Scene::Title;
			}

			break;
		}


		// 描画開始
		dxCommon->PreDraw();


		switch (snene)
		{ 
		case Scene::Title:

			// 描画したいのは、必ずpreDraw()とpostDraw()の間に
			// ゲームシーンの描画
			titleScene->Draw();

			break;

		case Scene::GameSnene:

			gameScene->Draw();

			break;
		}
		
		// 描画終了
		dxCommon->PostDraw();

	}

	//タイトルシーンの削除
	delete titleScene;
	delete gameScene;
	//nulltprの代入
	titleScene = nullptr;
	gameScene = nullptr;

	// エンジンの終了処理
	KamataEngine::Finalize();

	return 0;
}
