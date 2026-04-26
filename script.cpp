#include "trae.h"

bool switch_down = false;

void EventMain(GameTracker* gameTracker, StreamUnit* unit, GlobalData* gd)
{
    auto lever = gd->INSTANCE_Find(3367);
    auto door = gd->INSTANCE_Find(3349);

    if (switch_down)
    {
        gd->FONT_Print("The door has opened!");
    }

    if (lever && door)
    {
        // Query the switch state
        if (!switch_down && gd->INSTANCE_Query(lever, 233) == 1)
        {
            switch_down = true;

            // Post the door to open
            gd->INSTANCE_Post(door, 8388753, 1);
        }
    }
}

void EventRelocate(int offset)
{
}