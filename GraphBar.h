#pragma once

#include <KamataEngine.h>
#include <cstdint>

using namespace KamataEngine;

class GraphBar {
public:
	// デストラクタ
	~GraphBar();

	// 初期化
	void Initialize(uint32_t textureHandle);

	// 更新
	void Update(uint32_t hp);

	// 描画
	void Draw();

private:
	// テクスチャハンドル
	uint32_t textureHandle_ = 0;

	// 背景（赤色バー）
	Sprite* sprite_ = nullptr;

	// HPバー（緑色バー）
	Sprite* sprite2_ = nullptr;
};