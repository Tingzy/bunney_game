#include "game/game.hpp"

namespace thao
{

Game::Game():m_nativeWindow(800,600,"MyWindow")
{
    // Probably not here.
    m_nativeWindow.render();
}

}