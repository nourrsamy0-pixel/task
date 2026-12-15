#include <SFML/Graphics.hpp>
#include <iostream>
#include <vector>
#include <sstream>
#include <string>
#include <fstream>
#include <SFML/Audio.hpp>
#include <sstream>
#include <iomanip>
using namespace std;
using namespace sf;
void set_animation(float& timer, float deltaTime, int& counter,
	Sprite& sprite, int frameCount, int frameWidth, int frameHeight, int yOffset)
{
	timer += deltaTime;
	if (timer >= 0.17f)
	{
		timer = 0.f;
		counter = (counter + 1) % frameCount;
		sprite.setTextureRect(IntRect(counter * frameWidth, yOffset, frameWidth, frameHeight));
	}
}

int main()
{


	float v = 0.0f, gravity = 1000.0f, jumpspeed = -500.0f, ground = 870.0f; bool isgrounded = true;
	float walkTimer = 0.0f;
	int walkCounter = 0;


	RenderWindow window = { VideoMode(1600,900),"sfml works" };
	Event event;
	Texture T1, T2, T3, T4, T5, T6, T7, T8;
	T1.loadFromFile("background.jpg");
	T2.loadFromFile("stage_elemnts.png");
	T3.loadFromFile("mario_victory(i think).png");
	T4.loadFromFile("coin animation.png");
	T5.loadFromFile("gomba.png");
	T6.loadFromFile("mario jump.png");
	T7.loadFromFile("mario walk animation.png");
	T8.loadFromFile("mario_death(i think).png");
	Sprite S1, S2, S3, S4, S5, S6, S7, S8;
	S1.setTexture(T1);
	S2.setTexture(T2);
	S3.setTexture(T3);
	S4.setTexture(T4);
	S5.setTexture(T5);
	S6.setTexture(T6);
	S7.setTexture(T7);
	S8.setTexture(T8);
	S1.setPosition(0, 0); S1.setScale(6, 6);
	S2.setPosition(0, 670);
	float goombaTimer = 0.f;
	int goombaIndex = 0;
	float goombaSpeed = 60.f;
	int goombaDir = -1;
	S7.setPosition(150, 803); S7.setScale(-0.75, 0.75); S7.setOrigin(55, 50);   int i = 0;
	S5.setTextureRect(IntRect(0, 0, 160, 160)); S5.setPosition(800,790); S5.setScale(-0.5, 0.5);
	RectangleShape box1(Vector2f(1080.f, 35.f));
	box1.setPosition(0.f, 877.f);
	box1.setFillColor(Color(255, 0, 0, 60));

	RectangleShape box2(Vector2f(225.f, 35.f));
	box2.setPosition(1137.f, 878.f);
	box2.setFillColor(Color(255, 0, 0, 60));

	RectangleShape box3(Vector2f(1018.f, 35.f));
	box3.setPosition(1425.f, 878.f);
	box3.setFillColor(Color(255, 0, 0, 60));

	RectangleShape box4(Vector2f(940.f, 35.f));
	box4.setPosition(2480.f, 878.f);
	box4.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box5(Vector2f(79.f, 15.f));
	box5.setPosition(320.f, 813.f);
	box5.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box6(Vector2f(60.f, 15.f));
	box6.setPosition(182.f, 864.f);
	box6.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box7(Vector2f(16.f, 16.f));
	box7.setPosition(255.f, 813.f);
	box7.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box8(Vector2f(16.f, 16.f)); 
	box8.setPosition(353.f, 751.f);
	box8.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box9(Vector2f(32.f, 14.f));
	box9.setPosition(373.f, 864.f);
	box9.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box10(Vector2f(32.f, 32.f));
	box10.setPosition(448.f, 846.f);
	box10.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box11(Vector2f(33.f, 49.f));
	box11.setPosition(605.f, 830.f);
	box11.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box12(Vector2f(47.f, 17.f));
	box12.setPosition(665.f, 863.f);
	box12.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box13(Vector2f(32.f, 65.f));
	box13.setPosition(736.f, 813.f);
	box13.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box14(Vector2f(32.f, 64.f));
	box14.setPosition(911.f, 815.f);
	box14.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box15(Vector2f(66.f, 14.f));
	box15.setPosition(955.f, 865.f);
	box15.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box16(Vector2f(31.f, 16.f));
	box16.setPosition(1145.f, 865.f);
	box16.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box17(Vector2f(48.f, 16.f));
	box17.setPosition(1230.f, 815.f);
	box17.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box18(Vector2f(129.f, 18.f));
	box18.setPosition(1280.f, 750.f);
	box18.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box19(Vector2f(50.f, 17.f));
	box19.setPosition(1430.f, 865.f);
	box19.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box20(Vector2f(65.f, 16.f));
	box20.setPosition(1455.f, 750.f);
	box20.setFillColor(Color(255, 0, 0, 60));
	RectangleShape box21(Vector2f(35.f, 45.f));
	box21.setOrigin(18.5f, 23.f);
	box21.setFillColor(Color(255, 0, 0, 60));
	vector<RectangleShape> hitboxes = { box1, box2, box3, box4, box5, box6, box7 ,box8, box9, box10, box11, box12, box13, box14, box15, box16, box17, box18, box19, box20};
	bool isWin = false;
	float finishX = 3300.f;
	bool isDead = false;
	S8.setPosition(150.f, 400.f);
	struct Coin {
		Sprite sprite;
		float timer = 0.f;
		int index = 0;
		bool collected = false;
	};

	vector<Coin> coins(5);
	Vector2f coinPos[5] = {
		{ 353.f, 710.f },
		{ 605.f, 790.f },
		{ 1280.f, 710.f },
		{ 900.f, 800.f },
		{ 1400.f, 750.f }
	};

	for (int k = 0; k < 5; k++) {
		coins[k].sprite.setTexture(T4);
		coins[k].sprite.setTextureRect(IntRect(0, 0, 25, 24));
		coins[k].sprite.setPosition(coinPos[k]);
	}
	int score = 0;
	View camera(FloatRect(0, 0, 1600, 900));
	Clock clock;
	float deltaTime = 0.0f; S7.setTextureRect(IntRect(0, 0, 110, 100));
	while (window.isOpen()) {
		deltaTime = clock.restart().asSeconds();float viewcenterX = S7.getPosition().x; camera.setCenter(viewcenterX, 450); window.setView(camera);
		while (window.pollEvent(event))
		{
			if (event.type == Event::Closed)
				window.close();
		}
		box21.setPosition(S7.getPosition().x, S7.getPosition().y);
		if ((Keyboard::isKeyPressed(Keyboard::Up) || Keyboard::isKeyPressed(Keyboard::Space)) && isgrounded) {
			v = jumpspeed; isgrounded = false;
		}	float prevbottom = S7.getGlobalBounds().top + S7.getGlobalBounds().height;
		float prevFootBottom = S7.getPosition().y + 37.5f;
		v += gravity * deltaTime;
		S7.move(0, v * deltaTime);
		box21.setPosition(S7.getPosition().x, S7.getPosition().y);
		if (!isDead && !isWin && S7.getPosition().x >= finishX) {
			isWin = true;
			v = 0.f;
		}
		if (!isDead) {
			S5.move(goombaDir * goombaSpeed * deltaTime, 0.f);
			goombaTimer += deltaTime;
			if (goombaTimer >= 0.17f) {
				goombaTimer = 0.f;
				goombaIndex++;
				if (goombaIndex >= 2) {			goombaIndex = 0;
				}
				S5.setTextureRect(IntRect(goombaIndex * 160, 0, 160, 160));
			}
			if (box21.getGlobalBounds().intersects(S5.getGlobalBounds())) {
				isDead = true;
				v = 0.f; 
			}
		}



		for (int k = 0; k < 5; k++) {
			if (coins[k].collected) continue;

			coins[k].timer += deltaTime;
			if (coins[k].timer >= 0.17f) {
				coins[k].timer = 0.f;
				coins[k].index++;
				if (coins[k].index >= 4) {
					coins[k].index = 0;
				}
				coins[k].sprite.setTextureRect(IntRect(coins[k].index * 32, 0, 32, 32));
			}

			if (box21.getGlobalBounds().intersects(coins[k].sprite.getGlobalBounds())) {
				coins[k].collected = true;
				score++;
				cout << "Coins: " << score << endl;
			}
		}

		bool land = false;
		for (RectangleShape& hb : hitboxes)
		{
			FloatRect rect = hb.getGlobalBounds();
			if (box21.getGlobalBounds().intersects(rect)) {
				if (v >= 0.f && box21.getGlobalBounds().intersects(rect) && prevbottom <= rect.top + 20.f)
				{
					S7.setPosition(S7.getPosition().x, rect.top - 37.5f);
					v = 0.f;
					isgrounded = true;
					land = true;
				}
				else if (box21.getGlobalBounds().left < rect.left && box21.getGlobalBounds().left + box21.getGlobalBounds().width > rect.left) {
					S7.move(-200 * deltaTime, 0);
				}
				else if (box21.getGlobalBounds().left < rect.left + rect.width && box21.getGlobalBounds().left + box21.getGlobalBounds().width > rect.left + rect.width)
				{
					S7.move(200 * deltaTime, 0);
				}
			}
		}
		if (!land)
		{
			isgrounded = false;
		}
	
		if (Keyboard::isKeyPressed(Keyboard::Right))
		{
			S7.move(200 * deltaTime, 0);
			set_animation(walkTimer, deltaTime, walkCounter, S7, 3, 110, 100, 0);
		}
		else if (Keyboard::isKeyPressed(Keyboard::Left))
		{
			S7.move(-200 * deltaTime, 0);
			set_animation(walkTimer, deltaTime, walkCounter, S7, 3, 110, 100, 0);
		} 

		else
		{
			walkCounter = 0;
			S7.setTextureRect(IntRect(0, 0, 110, 100));
		}
		if (!isDead &&(S7.getPosition().y - 37.5f) > 900.f) {
			isDead = true; v = 0.f;
		}

		

		window.clear();
		window.setView(camera);
		window.draw(S1);
		window.draw(S2);
		if (isWin) {
			S3.setPosition(camera.getCenter().x - S3.getGlobalBounds().width / 2.f, 350.f);
			window.draw(S3);
		}
		window.draw(S5);
		window.draw(S7);
		for (const RectangleShape& hb : hitboxes)
		{
			window.draw(hb);
		}
		if (isDead)
		{
			S8.setPosition(camera.getCenter().x - S8.getGlobalBounds().width / 2.f, 350.f);
			window.draw(S8);
		}
		for (const RectangleShape& hb : hitboxes)
		{
			window.draw(hb);
		}
		for (int k = 0; k < 5; k++) {
			if (!coins[k].collected) {
				window.draw(coins[k].sprite);
			}
		}
		window.draw(box21);
		window.display();
	}
		return 0;
	}