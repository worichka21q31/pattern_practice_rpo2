#ifndef SCREEN_HPP

#define SCREEN_HPP
// frames.hpp toys hpp
// объявления класса только как заглушка до реализации
// после реализации данных классов нужно заменить подключениями
// заголовочников
class Player;
class Panel;

class Sceen
{
public:
	struct Action
	{
		// чем является действие мы можем определить
		// на этапе определения логики игры
	};
	Sceen() = default;
	Sceen(); // конструктр с параметрами на совести у разраба если он нужен creator классу то делаем если нет то нет

	void Start();
	void GameCicle();

	Player& GetPlayer();
	Panel& GetPanel();

private:
	Player player_;
	Panel panel_;
	// поле schore - либо в классе сцены либо в классе игрока
	// в зависимости от дальнейших решений

};

#endif