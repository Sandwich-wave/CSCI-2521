#include "CatsAndCougars.h"

/**
 * @brief Calls the reset() function
 */
CatsAndCougars::CatsAndCougars()
{
    reset();
}

/**
 * @brief Returns the value of the cats class member variable.
 */
int CatsAndCougars::getCats()
{
	return this->cats;
}

/**
 * @brief Returns the value of the cougars class member variable.
 */
int CatsAndCougars::getCougars()
{
    return this->cougars;
}

/**
 * @brief Iterates through input and answer. If correct character is found: it diserns if it was at its correct
 *        location.
 * @param lword Answer word.
 * @param rword User guess of answer word.
 */
void CatsAndCougars::count(string lword, string rword)
{
    reset();

    int i = 0;

    for (char c: lword)
    {
        int count = 0;

        for (char d: rword)
        {
            if (c == d)
            {
                if (i == count)
                {
                    this->cats++;
                }
                else
                {
                    this->cougars++;
                }
            }
            count++;
        }
        i++;
    }

}


/**
 * @brief Sets the cats and cougars class member variables to 0.
 */
void CatsAndCougars::reset()
{
    this->cats = 0;
    this->cougars = 0;
}