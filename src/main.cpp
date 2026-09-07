#include <SFML/Graphics.hpp>
#include <iostream>
#include <string>
//The main goal of including vector is to have unlimited, theoretically, children for a BTNode
#include <vector>
using namespace std;

//This class will be the nodes of the behaviour tree
class BTNode {
	private:
	
};

//The main part of the game. The guppy class.
class Guppy {
	private:
	int health;
	string name;
	//The pointer to the head of a behviour tree
	BTNode* head;

	public:
};

int main()
{
	sf::RenderWindow window( sf::VideoMode( { 200, 200 } ), "SFML works!" );
	sf::CircleShape shape( 100.f );
	shape.setFillColor( sf::Color::Green );

	while ( window.isOpen() )
	{
		while ( const std::optional event = window.pollEvent() )
		{
			if ( event->is<sf::Event::Closed>() )
				window.close();
		}

		window.clear();
		window.draw( shape );
		window.display();
	}
}
