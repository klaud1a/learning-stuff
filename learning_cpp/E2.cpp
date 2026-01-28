#include <cstdio>
enum class Operation {
    Add,
    Subtract,
    Multiply,
    Divide
};

struct Calculator{
    Calculator(Operation operation_in){
        operation = operation_in;
    }
    int Calculate(int a, int b){
        switch (operation){
        case Operation::Add:{
            return a + b;
        } break;
        case Operation::Subtract:{
            return a - b;
        } break;
        case Operation::Multiply:{
            return a * b;
        } break;
        case Operation::Divide:{
            return a / b;
        } break;
        default:
            break;
        }
        return 0;
    }
    Operation operation;
};

int main(){
    Calculator calc{ Operation::Subtract };
    printf("%d\n", calc.Calculate(5, 3));
    return 0;
}