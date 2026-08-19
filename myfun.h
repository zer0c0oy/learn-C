int b(int num)
{
	int a = num;
	if (a >= 0)
	{
		e = 0;
	}
	else
	{
		e = 1;
		a = -a;
	}
	g[0] = e;
	while ((k > 1))
	{
		if (a % 2 == 1)
		{
			a = (a - 1) / 2;
			g[k - 1] = 1;
			k--;
		}
		else
		{
			a = a / 2;
			g[k - 1] = 0;
			k--;
		}
	};
	return 0;
}

int c(int a)
{
	if (a > 127)
	{
		return 1;
	}
	else if (a < -128)
	{
		return 2;
	}
	else
	{
		return 0;
	}
}

int f(int a)
{
	if (a == 0)
	{
		return a + 1;
	}
	else
	{
		return 0;
	}
}

int d(int a)
{
	if (e == 0)
	{
		return 0;
	}
	else
	{
		k = 8;
		while (k > 1)
		{
			g[k - 1] = f(g[k - 1]);
			k--;
		};
	}
	return 0;
}

int h(int a)
{
	if (e == 0)
	{
		printf("机器码为正\n");
	}
	else if (e == 1)
	{
		printf("机器码为负\n");
		g[7] = g[7] + 1;
		k = 8;
		while (k > 1)
		{
			k--;
			if (g[k] == 2)
			{
				g[k] = 0;
				g[k - 1] = g[k - 1] + 1;
			};
			if (g[0] == 2)
			{
				g[0] = 1;
			}
		};
	};
	return 0;
}

int i(int a)
{
	if (g[0] == 1)
	{
		g[0] = 0;
		return 0;
	}
	else if (g[0] == 0)
	{
		g[0] = 1;
	}
};