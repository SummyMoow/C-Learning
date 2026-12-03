int main(){



}

int function(int x){
    return x*x*x - 5*x*x + 16*x - 80;
}

int cut(int x1, int x2){
    return (x1*function(x2) - x2 *function(x1)) / (function(x2) - function(x1));
}