#include <iostream>

int getSum(int num1, int num2){
    return num1 + num2;
}

int main(int argc, const char * argv[]) {
    std::cout << "Enter a two number(separated by a space): ";
    
    int user_num1{}, user_num2{};
    std::cin >> user_num1 >> user_num2;
    
    int sum = getSum(user_num1, user_num2);
    int diff = user_num1 - user_num2;
    int multi = user_num1 * user_num2;
    int divi = user_num1 / user_num2;
    
    std::cout << "sum: " << sum << std::endl;
    std::cout << "difference: " << diff << std::endl;
    std::cout << "multiplication: " << multi << std::endl;
    std::cout << "division: " << divi << std::endl;
    
    return 0;
}
