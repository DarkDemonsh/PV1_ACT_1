#include <iostream>
#include "raylib.h"
#include "PJ.h"

Color inv = { 255,255,255,0 };

int xx = 800;
int yy = 600;

float t = 0;
float a = 0.15f;
bool frame = false;

PJ::PJ(const char* ruta, int x, int y) {

	pos = { (float)x, (float)y };
	rec = { 28,55 };

	stand = LoadTexture(ruta);

	walkizq1 = LoadTexture("assets/img/dabi4.png");
	walkizq2 = LoadTexture("assets/img/dabi7.png");

	walkder1 = LoadTexture("assets/img/dabi5.png");
	walkder2 = LoadTexture("assets/img/dabi8.png");

	jump1 = LoadTexture("assets/img/dabi2.png");
	jump2 = LoadTexture("assets/img/dabi3.png");

	cambio = stand;

	scala = fminf(60.0f / stand.width, 60.0f / stand.height);

	SetTextureFilter(stand, TEXTURE_FILTER_BILINEAR);
	SetTextureFilter(walkizq1, TEXTURE_FILTER_BILINEAR);
	SetTextureFilter(walkder1, TEXTURE_FILTER_BILINEAR);
	SetTextureFilter(walkizq2, TEXTURE_FILTER_BILINEAR);
	SetTextureFilter(walkder2, TEXTURE_FILTER_BILINEAR);
	SetTextureFilter(jump1, TEXTURE_FILTER_BILINEAR);
	SetTextureFilter(jump2, TEXTURE_FILTER_BILINEAR);

}

void PJ::Draw() {
	DrawRectangleV(pos, rec, inv);
	DrawTextureEx(cambio, pos, 0.0f, scala, WHITE);
}

void PJ::UnDraw() {
	UnloadTexture(stand);
	UnloadTexture(walkizq1);
	UnloadTexture(walkizq2);
	UnloadTexture(walkder1);
	UnloadTexture(walkder2);
	UnloadTexture(jump1);
	UnloadTexture(jump2);
}

void PJ::Mov() {

	float dt = GetFrameTime();
	t += dt;

	if (IsKeyDown(KEY_A)) {
		pos.x -= speed;
		look = false;

	if(!salto){
		if (t >= a) {
			frame = !frame;
			t = 0;
		}
		cambio = frame ? walkizq1 : walkizq2;
	}

		if (pos.x <= 0) {
			pos.x = 0;
		}
	}
		if (IsKeyDown(KEY_D)) {
			pos.x += speed;
			look = true;

			if (!salto) {
				if (t >= a) {
					frame = !frame;
					t = 0;
				}
				cambio = frame ? walkder1 : walkder2;
			}

			if (pos.x >= xx-rec.x) {
				pos.x = xx - rec.x;

			}
		}
		if (IsKeyReleased(KEY_D) || IsKeyReleased(KEY_A)) { cambio = stand; }

		if (IsKeyPressed(KEY_W) && !salto) {
			salto = true;
			s1 = s;
			if (salto && look) {
				cambio = jump1;
			}
			else if (salto && !look) {
				cambio = jump2;
			}
		}

		if (salto) {
			pos.y += s1;
			s1 += g;

			if (pos.y >= yy - rec.y * 2) {

				pos.y = yy - rec.y * 2;
				salto = false;
				s1 = 0;
				cambio = stand;
			}
		}
	}
