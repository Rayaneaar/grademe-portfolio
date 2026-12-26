typedef struct Point
{
	int x;
	int y;
} Point;

void flood(char **tab , Point size , int x , int y , char target)
{
		if (x < 0 || y < 0 || x >= size.x || y >= size.y || tab[y][x] != target)
			return ;
		
		tab[y][x] = 'F';
		flood(tab , size , x + 1 , y , target);
		flood(tab , size , x - 1 , y , target);
		flood(tab , size , x , y + 1, target);
		flood(tab , size , x , y - 1 , target);
}
void	flood_fill(char **tab, Point size, Point begin)
{
	if (begin.x < 0 || begin.y < 0 || begin.x >= size.x || begin.y >= size.y)
		return ;
	char target = tab[begin.y][begin.x];
	flood(tab , size , begin.x , begin.y , target);
}
