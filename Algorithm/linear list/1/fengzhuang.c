/* #include <stdio.h>
#define MAX 10

int arr[MAX];
int tail = 0;

void add_head(int num)
{
    for (int i = tail + 1; i > 1; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[1] = num;
    tail++;
}

void add_tail(int num)
{
    arr[tail+1] = num;
    tail++;
}

void add_select(int pos, int num)
{
    for (int i = tail + 1; i > pos; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[pos] = num;
    tail++;
}

void pop_head(void)
{
    for (int i = 1; i < tail; i++)
    {
        arr[i] = arr[i + 1];
    }
    tail--;
}

void pop_tail(void)
{
    tail--;
}

void pop_select(int pos)
{
    for (int i = pos; i < tail; i++)
    {
        arr[i] = arr[i + 1];
    }
    tail--;
}

int search_pos(int num)
{
    for (int i = 1; i <= tail; i++)
    {
        if (num == arr[i])
            return i;
    }

    return 0;
}

int search_num(int pos)
{
    return arr[pos];
}

void print_list(void)
{
    for (int i = 1; i <= tail; i++)
    {
        printf("%d ", arr[i]);
    }
    putchar('\n');
}

int main()
{
    add_head(1);
    print_list();

    add_head(3);
    print_list();
    
    add_tail(10);
    print_list();
    
    add_select(3, 4);
    print_list();

    for(int i = 1; i <= 10; i++){
        printf("%d\n", search_pos(i));
    }
    
    pop_head();
    print_list();
    
    pop_tail();
    print_list();
    
    pop_select(2);
    print_list(); 
} */
#include <stdio.h>
#define MAX 10

int arr[MAX];
int *tail = &arr[0];

void add_head(int num){
    for(int *p = tail; p >= &arr[1]; p--){
        *(p+1) = *p;
    }
    arr[1] = num;
    tail++;
}

void add_tail(int num){
    *(++tail) = num;
}

void add_pos(int num, int pos){
    for(int *p = tail; p >= &arr[pos]; p--){
        *(p+1) = *p;
    }
    arr[pos] = num;
    tail++;
} 

void pop_head(void){
    for(int *p = &arr[1]; p < tail; p++){
        *p = *(p+1);
    }
    tail--;
}

void pop_tail(void){
    tail--;
}

void pop_pos(int pos){
    for(int *p = tail; p < tail; p++){
        *p = *(p+1);
    }
    tail--;
}

int search_pos(int num){
    for(int *p = &arr[1]; p <= tail; p++){
        if(*p == num) return (int)(p - &arr[0]);
    }
    return 0;
}

int search_num(int pos){
    return arr[pos];
}

void print_list(void){
    for(int *p = &arr[1]; p <= tail; p++){
        printf("%d ", *p);
    }
    printf("\n");
}

int main(){
    printf("测试添加数据：\n");
    add_head(1);
    print_list();

    add_tail(5);
    print_list();

    add_head(3);
    print_list();

    add_tail(10);
    print_list();

    add_pos(7, 3);
    print_list();

    printf("测试查找数据：\n");
    for (int i = 1; i <= 10; i++){
        printf("%d\n", search_pos(i));
    }

    printf("测试删除数据：\n");
    pop_head();
    print_list();

    pop_tail();
    print_list();

    pop_pos(2);
    print_list();
}
