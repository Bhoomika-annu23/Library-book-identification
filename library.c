#include <stdio.h>

#define SIZE 10

int hash_table[SIZE];

// Function to insert book ID
void insert(int book_id)
{
    int index = book_id % SIZE;

    while (hash_table[index] != 0)
    {
        index = (index + 1) % SIZE;
    }

    hash_table[index] = book_id;

    printf("Book ID inserted successfully!\n");
}

// Function to display hash table
void display()
{
    int i;

    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++)
    {
        printf("%d : %d\n", i, hash_table[i]);
    }
}

// Main function
int main()
{
    insert(101);
    insert(111);
    insert(121);
    insert(102);
    insert(112);

    display();

    return 0;
}
