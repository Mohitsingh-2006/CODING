#include <SFML/Graphics.hpp>

int main() {
    sf::RenderWindow window(sf::VideoMode(800, 600), "Pong Game");
    window.setFramerateLimit(60);

    sf::RectangleShape paddle1(sf::Vector2f(10.f, 100.f));
    sf::RectangleShape paddle2(sf::Vector2f(10.f, 100.f));
    sf::CircleShape ball(10.f);

    paddle1.setPosition(50.f, 250.f);
    paddle2.setPosition(740.f, 250.f);
    ball.setPosition(390.f, 290.f);

    sf::Vector2f ballVelocity(5.f, 5.f);

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        // Paddle 1 (W / S)
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::W) && paddle1.getPosition().y > 0)
            paddle1.move(0.f, -6.f);
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::S) &&
            paddle1.getPosition().y + paddle1.getSize().y < 600)
            paddle1.move(0.f, 6.f);

        // Paddle 2 (Up / Down)
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up) && paddle2.getPosition().y > 0)
            paddle2.move(0.f, -6.f);
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down) &&
            paddle2.getPosition().y + paddle2.getSize().y < 600)
            paddle2.move(0.f, 6.f);

        // Ball movement
        ball.move(ballVelocity);

        // Top & bottom collision
        if (ball.getPosition().y <= 0 ||
            ball.getPosition().y + ball.getRadius() * 2 >= 600)
            ballVelocity.y = -ballVelocity.y;

        // Paddle collision
        if (ball.getGlobalBounds().intersects(paddle1.getGlobalBounds()) ||
            ball.getGlobalBounds().intersects(paddle2.getGlobalBounds()))
            ballVelocity.x = -ballVelocity.x;

        // Reset ball if out of screen
        if (ball.getPosition().x < 0 || ball.getPosition().x > 800) {
            ball.setPosition(390.f, 290.f);
            ballVelocity.x = -ballVelocity.x;
        }

        window.clear(sf::Color::Black);
        window.draw(paddle1);
        window.draw(paddle2);
        window.draw(ball);
        window.display();
    }

    return 0;
}