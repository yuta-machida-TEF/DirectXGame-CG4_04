#pragma once

#include <KamataEngine.h>
#include <cstdint>

using namespace KamataEngine;

class DrawNumber {
public:
	// デストラクタ
	~DrawNumber();

	// 初期化
	void Initialize(uint32_t textureHandle);

	// 更新
	void Update(uint32_t number);

	// 描画
	void Draw();

private:
	// テクスチャハンドル
	uint32_t textureHandle_ = 0;

	// スプライト（5桁分）
	Sprite* sprite_[5] = {};

	// 1文字のサイズ
	Vector2 size = {64.0f, 64.0f};
};