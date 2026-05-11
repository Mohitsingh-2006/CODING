#include <stdio.h>
#include <stdlib.h>

struct set
{
  int key;
  int data;
};
struct set *array;
int *flag;             // 0 = empty, 1 = occupied, 2 = deleted (tombstone)
int capacity = 10;
int size = 0;

int hashFunction(int key)
{
  return (key % capacity);
}
int checkPrime(int n)
{
  int i;
  if (n == 1 || n == 0)
  {
    return 0;
  }
  for (i = 2; i <= n / 2; i++)
  {
    if (n % i == 0)
    {
      return 0;
    }
  }
  return 1;
}
int getPrime(int n)
{
  if (n % 2 == 0)
  {
    n++;
  }
  while (!checkPrime(n))
  {
    n += 2;
  }
  return n;
}
void init_array()
{
  capacity = getPrime(capacity);
  array = (struct set *)malloc(capacity * sizeof(struct set));
  flag = (int *)malloc(capacity * sizeof(int));
  for (int i = 0; i < capacity; i++)
  {
    array[i].key = 0;
    array[i].data = 0;
    flag[i] = 0; // mark empty
  }
}

/* Quadratic probing insert:
   index = (hash + i*i) % capacity
*/
void insert(int key, int data)
{
  int hashIndex = hashFunction(key);
  int index;
  int i;
  int firstDeletedIndex = -1; // remember first tombstone to reuse

  for (i = 0; i < capacity; i++)
  {
    index = (hashIndex + i * i) % capacity;

    if (flag[index] == 1 && array[index].key == key)
    {
      // Key already present --> update
      array[index].data = data;
      printf("\n Key (%d) already exists, data updated \n", key);
      return;
    }

    if (flag[index] == 2 && firstDeletedIndex == -1)
    {
      // remember first deleted slot to reuse if no exact key found
      firstDeletedIndex = index;
    }

    if (flag[index] == 0)
    {
      // empty slot found: if we saw a deleted slot earlier use it
      int useIndex = (firstDeletedIndex != -1) ? firstDeletedIndex : index;
      array[useIndex].key = key;
      array[useIndex].data = data;
      flag[useIndex] = 1;
      size++;
      printf("\n Key (%d) has been inserted \n", key);
      return;
    }
    // otherwise occupied and different key -> continue probing
  }

  // table full or no empty spot found; try to place in first deleted if found
  if (firstDeletedIndex != -1)
  {
    array[firstDeletedIndex].key = key;
    array[firstDeletedIndex].data = data;
    flag[firstDeletedIndex] = 1;
    size++;
    printf("\n Key (%d) has been inserted in previously deleted slot \n", key);
    return;
  }

  printf("\n Hash Table is full, cannot insert key (%d) \n", key);
}

void remove_element(int key)
{
  int hashIndex = hashFunction(key);
  int index;
  int i;
  for (i = 0; i < capacity; i++)
  {
    index = (hashIndex + i * i) % capacity;
    if (flag[index] == 0)
    {
      // empty slot -> key not present (probe would have stopped earlier if key existed)
      printf("\n This key does not exist \n");
      return;
    }
    if (flag[index] == 1 && array[index].key == key)
    {
      // found key -> mark deleted (tombstone)
      array[index].key = 0;
      array[index].data = 0;
      flag[index] = 2; // deleted
      size--;
      printf("\n Key (%d) has been removed \n", key);
      return;
    }
    // else continue probing
  }
  printf("\n This key does not exist \n");
}
void display()
{
  int i;
  for (i = 0; i < capacity; i++)
  {
    if (flag[i] == 0)
    {
      printf("\n array[%d]: / ", i);
    }
    else if (flag[i] == 2)
    {
      printf("\n array[%d]: <deleted> ", i);
    }
    else
    {
      printf("\n key: %d array[%d]: %d \t", array[i].key, i, array[i].data);
    }
  }
}

int size_of_hashtable()
{
  return size;
}

int main()
{
  int choice, key, data, n;
  int c = 0;
  init_array();

  do
  {
    printf("1.Insert item in the Hash Table"
           "\n2.Remove item from the Hash Table"
           "\n3.Check the size of Hash Table"
           "\n4.Display a Hash Table"
           "\n\n Please enter your choice: ");

    scanf("%d", &choice);
    switch (choice)
    {
    case 1:

      printf("Enter key -:\t");
      scanf("%d", &key);
      printf("Enter data -:\t");
      scanf("%d", &data);
      insert(key, data);

      break;

    case 2:

      printf("Enter the key to delete-:");
      scanf("%d", &key);
      remove_element(key);

      break;

    case 3:

      n = size_of_hashtable();
      printf("Size of Hash Table is-:%d\n", n);

      break;

    case 4:

      display();

      break;

    default:

      printf("Invalid Input\n");
    }

    printf("\nDo you want to continue (press 1 for yes): ");
    scanf("%d", &c);

  } while (c == 1);

  // free memory
  free(array);
  free(flag);

  return 0;
}
