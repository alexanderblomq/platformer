#include "Platform.hpp"
#include <SFML/Graphics.hpp>

Platform::Platform(float x, float y, float width, float height) : 
   Object(x, y), mWidth(width), mHeight(height), movingRight(true) {
      color = sf::Color::Yellow;
      rectangle = sf::RectangleShape( {mWidth, mHeight} );
      rectangle.setFillColor(color);
}

void Platform::update() {
   if(movingRight) {
      if(rectangle.getPosition().x > 1000) {
         movingRight = false;
      }
      rectangle.move({1,0});
   } 
   else {
      if(rectangle.getPosition().x < 0) {
         movingRight = true;
      }
      rectangle.move({-1,0});
   }
}

void Platform::render(sf::RenderTarget& target) {
   target.draw(rectangle); 
}

