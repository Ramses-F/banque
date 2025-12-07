#include <user.h>


int Users::next_id = 1;

Users::Users()
{
    this->id = next_id;

    next_id++;
}