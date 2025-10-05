int main() {
    int marks;
    char grade;
    printf("enter the marks under(0 to 100)=");
    scanf("%d",&marks);
    if(marks>90){
        printf("A GRADE");
    }
    else if(marks>80){
        printf("B GRADE");
    }
    else if(marks>70){
        printf("C GRADE");
    }
    else if(marks>55){
        printf("D GRADE");
    }
    else{
        printf("you have failed this exam you can repeat class");
    }

    return 0;
}