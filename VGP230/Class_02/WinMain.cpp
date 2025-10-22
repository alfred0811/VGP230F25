#include <XEngine.h>
#include "Ship.h"

Ship mShip;
void GameInit()
{
	mShip.Load();
}

bool GameLoop(float deltatime)
{
	mShip.Update(deltatime);
	mShip.Render();

	return X::IsKeyPressed(X::Keys::ESCAPE);
}

void GameCleanup()
{

}

int CALLBACK WinMain(HINSTANCE, HINSTANCE, LPSTR, int)
{
	X::Start("xconfig.json");
	GameInit();

	X::Run(GameLoop);

	GameCleanup();
	X::Stop();

	return 0;
}
