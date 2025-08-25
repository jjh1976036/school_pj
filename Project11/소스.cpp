#include <istream>
using namespace std;

#define ROWSIZE 20
#define COLSIZE 70

class Field {
	int t, w;
public:
	static char gamefield[ROWSIZE][COLSIZE];

};

char Field::gamefield[ROWSIZE][COLSIZE]
{
"	    1   2   3  4   5  6   7   8",
"1 l___l___l___l___l___l___l___l___l",
"2 l___l___l___l___l___l___l___l___l",
"3 l___l___l___l___l___l___l___l___l",
"4 l___l___l___l_o_l_x_l___l___l___l",
"5 l___l___l___l_x_l_o_l___l___l___l",
"6 l___l___l___l___l___l___l___l___l",
"7 l___l___l___l___l___l___l___l___l",
"8 l___l___l___l___l___l___l___l___l"
};

class OthelloGame {

public:

};
class AiPlaying {

public:

};
int main() {

}
