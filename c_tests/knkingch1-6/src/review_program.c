#include <stdio.h>
#include <limits.h>
#include <float.h>
#include <math.h>
#include <stdbool.h>

// Function prototypes
void demo_signed_unsigned(void);
void demo_float_precision(void);
void demo_input_buffer(void);
bool is_prime_correct(int n);
void analyze_complexity(void);

int main(void) {
    int choice;
    
    while (1) {
        printf("\n=== C Concepts Review ===\n");
        printf("1. Signed/Unsigned Mixing\n");
        printf("2. Floating-Point Precision\n");
        printf("3. Input Buffer Issues\n");
        printf("4. Prime Number (Edge Cases)\n");
        printf("5. Time Complexity Examples\n");
        printf("0. Exit\n");
        printf("Choose a demo: ");
        
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                demo_signed_unsigned();
                break;
            case 2:
                demo_float_precision();
                break;
            case 3:
                demo_input_buffer();
                break;
            case 4:
                printf("Enter a number to test: ");
                int n;
                scanf("%d", &n);
                printf("%d is %s\n", n, is_prime_correct(n) ? "prime" : "not prime");
                break;
            case 5:
                analyze_complexity();
                break;
            case 0:
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
    
    return 0;
}

void demo_signed_unsigned(void) {
    printf("\n--- Signed/Unsigned Demo ---\n");
    
    int signed_val = -5;
    unsigned int unsigned_val = 5;
    
    printf("signed_val = %d\n", signed_val);
    printf("unsigned_val = %u\n", unsigned_val);
    
    // The dangerous operation
    unsigned int result = signed_val + unsigned_val;
    
    printf("\nWhen added:\n");
    printf("Result as unsigned: %u\n", result);
    printf("Result as signed: %d\n", (int)result);
    
    printf("\nComparison (signed_val + unsigned_val > 0):\n");
    if (signed_val + unsigned_val > 0)
        printf("TRUE (unexpected!)\n");
    else
        printf("FALSE\n");
        
    printf("\nSafe comparison ((int)signed_val + (int)unsigned_val > 0):\n");
    if ((int)signed_val + (int)unsigned_val > 0)
        printf("TRUE\n");
    else
        printf("FALSE (expected!)\n");
}

void demo_float_precision(void) {
    printf("\n--- Floating-Point Precision Demo ---\n");
    
    // Test 1: Simple addition
    float a = 0.1f + 0.2f;
    float b = 0.3f;
    
    printf("0.1 + 0.2 = %.20f\n", a);
    printf("0.3       = %.20f\n", b);
    printf("Are they equal? %s\n", (a == b) ? "Yes" : "No");
    printf("Difference: %.20e\n", fabs(a - b));
    
    // Test 2: Accumulation
    printf("\nAccumulating 0.1 ten thousand times:\n");
    float sum = 0.0f;
    for (int i = 0; i < 10000; i++) {
        sum += 0.1f;
    }
    printf("Expected: 1000.0\n");
    printf("Actual:   %.10f\n", sum);
    printf("Error:    %.10f\n", sum - 1000.0f);
}

void demo_input_buffer(void) {
    printf("\n--- Input Buffer Demo ---\n");
    
    int age;
    char initial;
    
    printf("Enter your age: ");
    scanf("%d", &age);
    
    printf("Enter your initial: ");
    scanf(" %c", &initial);  // Note the space!
    
    printf("\nYou entered:\n");
    printf("Age: %d\n", age);
    printf("Initial: %c\n", initial);
}

bool is_prime_correct(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0)
            return false;
    }
    
    return true;
}

void analyze_complexity(void) {
    printf("\n--- Time Complexity Examples ---\n");
    
    int n = 1000;
    
    printf("O(1) - Constant: 1 operation\n");
    printf("O(log n) - Logarithmic: ~%d operations\n", (int)(log2(n)));
    printf("O(n) - Linear: %d operations\n", n);
    printf("O(n log n) - Linearithmic: ~%d operations\n", (int)(n * log2(n)));
    printf("O(n²) - Quadratic: %d operations\n", n * n);
    
    printf("\nFor prime checking n=%d:\n", n);
    printf("O(n) method: %d iterations\n", n - 2);
    printf("O(√n) method: ~%d iterations\n", (int)sqrt(n) - 2);
}