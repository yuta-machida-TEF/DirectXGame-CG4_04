#include <Windows.h>
#include"TitleScene.h"
#include<KamataEngine.h>

using namespace KamataEngine;

// Windowsアプリでのエントリーポイント(main関数)
int WINAPI WinMain(_In_ HINSTANCE, _In_opt_ HINSTANCE, _In_ LPSTR, _In_ int) {
	
	//エンジンの更新
	KamataEngine::Initialize(L"CG4_LE3D_23_マチダ_ユウタ");

	//DirectXCommonインスタンスの取得
	DirectXCommon* dxCommon = DirectXCommon::GetInstance();

	//タイトルシーンのインスタンスの生成
	TitleScene* titleScene = new TitleScene;

	//タイトルシーンの初期化
	titleScene->Initialize();

	//メインループ
	while (true)
	{
		//エンジンの更新
		if (KamataEngine::Update())
		{
			break;
		}

		//タイトルシーンの更新
		titleScene->Update();


		// 描画開始
		dxCommon->PreDraw();

		//描画したいのは、必ずpreDraw()とpostDraw()の間に
		// ゲームシーンの描画
		titleScene->Draw();

		// 描画終了
		dxCommon->PostDraw();

	}

	//タイトルシーンの削除
	delete titleScene;
	//nulltprの代入
	titleScene = nullptr;

	// エンジンの終了処理
	KamataEngine::Finalize();

	return 0;
}
