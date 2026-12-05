#include "EventHandler.hpp"

EventHandler::EventHandler() {}
void EventHandler::registerEvent(string name, sf::Keyboard::Key) 
{
   
}
void EventHandler::subscribeToEvent(string name, Callback callback);
void EventHandler::triggerEvent(string name);

