#ifndef EVENT_HANDLER_H
#define EVENT_HANDLER_H

class EventHandler {
   public:
      using Callback = std::function<void()>;
      EventHandler();
      void registerEvent(string name, sf::Keyboard::Key);
      void subscribeToEvent(string name, Callback callback);
      void triggerEvent(string name);

   private:
      unordered_map<string, vector<Callback>>;
}

// I want to be able to define events, which should
// have arbitrary names, and an object should be able
// to subscribe the calling of their specific function
// with a specific type of event. I want to be able to
// define events in a file, and then have that be
// parsed, and then a map should link all event names
// with a list of the functions that neec to be called
