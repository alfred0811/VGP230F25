#include <XEngine.h>

X::TextureId imageId = 0;
X::Math::Vector2 imagePosition = { 0.0f, 0.0f };
float imageRotation = 0.0f;

void GameInit()
{
	XLOG("Game Init");
	imageId = X::LoadTexture("mario.png");
	imagePosition.x = X::GetScreenWidth() * 0.5f;
	imagePosition.y = X::GetScreenHeight() * 0.5f;
}

void GameRender()
{
	X::DrawSprite(imageId, imagePosition, imageRotation);
}

bool GameLoop(float deltatime)
{
	// do inputs and effects
	const float moveSpeed = 250.0f;
	const float rotationSpeed = 1.0f;
	if (X::IsKeyDown(X::Keys::UP))
	{
		imagePosition.y -= moveSpeed * deltatime;
	}
	else if (X::IsKeyDown(X::Keys::DOWN))
	{
		imagePosition.y += moveSpeed * deltatime;
	}
	if (X::IsKeyDown(X::Keys::LEFT))
	{
		imagePosition.x -= moveSpeed * deltatime;
	}
	else if (X::IsKeyDown(X::Keys::RIGHT))
	{
		imagePosition.x += moveSpeed * deltatime;
	}
	if (X::IsKeyDown(X::Keys::N))
	{
		imageRotation -= rotationSpeed * deltatime;
	}
	else if (X::IsKeyDown(X::Keys::M))
	{
		imageRotation += rotationSpeed * deltatime;
	}

	// do physics and physics results
	// render final positions
	XLOG("Game Loop");
	GameRender();
	return X::IsKeyPressed(X::Keys::ESCAPE);
}

void GameCleanup()
{
	XLOG("Game Cleanup");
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
