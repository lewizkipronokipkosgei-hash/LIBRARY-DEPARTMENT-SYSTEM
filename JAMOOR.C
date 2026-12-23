#include<stdio.h>
#include<string.h>

struct Book{
    int id;
    char title[50];
    char author[50];
    int issued;
    // 0=Available, 1=Issued
};
struct Book books[100];
int count=0;
void addBook(){
    printf("Enter Book ID:");
    scanf("%d", &books[count].id);
    getchar();
    printf("Enter Title:");
    fgets(books[count].title,50,stdin);

    printf("Enter Author:");
    fgets(books[count].author,50,stdin);
    books[count].issued=0;
    count++;
    printf("Book Added successfully!\n");

}
void displayBooks(){
    if(count==0){
        printf("No Books in Library.\n");
        return;

    }
    printf("\n~~~~~~~~~~~~~~BOOK     LIST~~~~~~~~~~~~~~~~~~~\n");
    for (int i=0;i<count;i++){
        printf("ID:%d | Title :%s|Author:%s|Status:%s\n", books[i].id, books[i].title, books[i].author,books[i].issued?"Issued ":"Available");
    }
}
void searchBook(){
    int id;
    printf("Enter Book ID to search:");
    scanf("%d",&id);

    for (int i=0;i<count ;i++){
        if (books[i].id==id){
        printf("Found :%s by %s\n", books[i].title,books[i].author);
        return;
        }

    }


printf("Book not found!\n");

}
void issueBook(){
    int id;
    printf("Enter Book ID to issue:");
    scanf("%d",&id);

    for (int i=0;i<count; i++){
    if (books [i].id==id){
        books[i].issued=1;
    printf("Book issued Successfully!\n");
    return;
    }
    
}
printf("Book  Not Found!\n");
    
}
void returnBook(){
    int id;
    printf("Enter Book ID to return:");
    scanf("%d", &id);
    for (int i=0;i<count;i++){
        if (books[i].id ==id){
        books[i].issued= 0;
        printf("Book Returned Successfully!\n");
        return;
        }
    }
    printf("Book not found");
}
int main (){
    int choice ;

    while (1){
        printf("\n==========MAJIMBO LIBRARY   MAANAGEMENT SYSTEM==========\n");
        printf("1.Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Issue Book\n");
        printf("5. Return Book\n");
        printf("6. Exit\n");
        printf("Enter Choice:");
        scanf("%d", &choice);

        switch (choice){
            case 1:addBook(); break;
            case 2:displayBooks (); break;
            case 3:searchBook(); break ;
            case 4:issueBook ();break ;
            case 5:returnBook (); break;
            case 6:printf("Goodbye!\n"); 
            return 0;
            default :printf("Invalid Choice");

        }


    }
}

