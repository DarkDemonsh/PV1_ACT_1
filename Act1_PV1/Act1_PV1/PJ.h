#include <iostream>
#ifndef JUGADOR_H
#define JUGADOR_H
#include "raylib.h"
#include <vector>

class PJ {
private:
	Texture2D stand;
	Texture2D walkizq1;
	Texture2D walkizq2;
	Texture2D walkder1;
	Texture2D walkder2;
	Texture2D jump1;
	Texture2D jump2;
	Texture2D cambio;

	float scala;
	float speed = 5;
	float s1;
	const float s = -10.0f;
	const float g = 0.4f;
	bool salto = false;
	bool look = false;

	Vector2 pos;
	Vector2 rec;

public:
	PJ(const char* ruta, int x, int y);

	void Draw();
	void Mov();
	void UnDraw();

	Vector2 GetPos() const { return pos; }
	Vector2 GetRec() const { return rec; }
};

#endif