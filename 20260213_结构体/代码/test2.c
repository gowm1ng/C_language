#include <stdio.h>
#include <string.h>

struct book
{
	char id[15];
	char bookName[25];
	double price;
};

int main(int argc, char const *argv[])
{
	struct book b1;
	strcpy(b1.id, "ISBN567435");
	strcpy(b1.bookName, "基督山伯爵");
	b1.price = 50;

	struct book b2 = {"ISBN7856765", "走向世界", 120};
	struct book b3 = {"ISBN7685675", "零年", 70};
	struct book b4 = {"ISBN9805675", "庄子", 300};
	struct book b5 = {"ISBN3215643", "三生万物", 69};

	//创建一个长度为5的book类型数组
	struct book books[5] = {b1, b2, b3, b4, b5};
	for (int i = 0; i < 5; i++)
	{
		printf("%s\t%s\t\t%lf\n", books[i].id, books[i].bookName, books[i].price);
	}

	return 0;
}