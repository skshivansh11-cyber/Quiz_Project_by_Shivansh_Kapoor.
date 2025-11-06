#include <stdio.h>

int main()
{
    int level, a, b, c, d, e, count = 0, k;

    printf("====== Welcome To Quiz ======\n\n");
    printf("Select your difficulty level:\n");
    printf("1. Easy\n2. Medium\n3. Hard\n");
    printf("Enter your choice (1/2/3): ");
    scanf("%d", &level);

    if (level == 1)
        goto easy;
    else if (level == 2)
        goto medium;
    else if (level == 3)
        goto hard;
    else
    {
        printf("Invalid level! Exiting program.\n");
        return 0;
    }

easy:
    printf("\n\n==== EASY LEVEL ====\n\n");

    printf("Q1: What is the process by which plants make their own food?\n1. Respiration\n2. Photosynthesis\n3. Transpiration\n4. Germination\n");
    printf("Enter option: ");
    scanf("%d", &a);
    if (a == 2) { printf("Correct!\n"); count++; } else { printf(" Wrong!\n"); }

    printf("\nQ2: Which organ absorbs most nutrients from food?\n1. Stomach\n2. Liver\n3. Large Intestine\n4. Small Intestine\n");
    printf("Enter option: ");
    scanf("%d", &b);
    if (b == 4) { printf(" Correct!\n"); count++; } else { printf(" Wrong!\n"); }

    printf("\nQ3: Which is the only mammal capable of true flight?\n1. Flying Squirrel\n2. Bat\n3. Flying Fish\n4. Ostrich\n");
    printf("Enter option: ");
    scanf("%d", &c);
    if (c == 2) { printf(" Correct!\n"); count++; } else { printf(" Wrong!\n"); }

    printf("\nQ4: How many hearts does an octopus have?\n1. One\n2. Two\n3. Three\n4. Four\n");
    printf("Enter option: ");
    scanf("%d", &d);
    if (d == 3) { printf(" Correct!\n"); count++; } else { printf(" Wrong!\n"); }

    printf("\nQ5: Which planet rotates on its side?\n1. Mars\n2. Saturn\n3. Uranus\n4. Neptune\n");
    printf("Enter option: ");
    scanf("%d", &e);
    if (e == 3) { printf(" Correct!\n"); count++; } else { printf(" Wrong!\n"); }

    printf("\nYou completed the Easy Level!\n");
    goto score;

medium:
    printf("\n\n==== MEDIUM LEVEL ====\n\n");

    printf("Q1: What is the chemical symbol for gold?\n1. Au\n2. Ag\n3. Go\n4. Gd\n");
    printf("Enter option: ");
    scanf("%d", &a);
    if (a == 1) { printf(" Correct!\n"); count++; } else { printf(" Wrong!\n"); }

    printf("\nQ2: What is the hardest natural substance on Earth?\n1. Graphite\n2. Diamond\n3. Iron\n4. Quartz\n");
    printf("Enter option: ");
    scanf("%d", &b);
    if (b == 2) { printf(" Correct!\n"); count++; } else { printf(" Wrong!\n"); }

    printf("\nQ3: What is the capital city of Canada?\n1. Toronto\n2. Ottawa\n3. Vancouver\n4. Montreal\n");
    printf("Enter option: ");
    scanf("%d", &c);
    if (c == 2) { printf(" Correct!\n"); count++; } else { printf(" Wrong!\n"); }

    printf("\nQ4: Which gas is most abundant in the Earth's atmosphere?\n1. Oxygen\n2. Nitrogen\n3. Carbon dioxide\n4. Argon\n");
    printf("Enter option: ");
    scanf("%d", &d);
    if (d == 2) { printf(" Correct!\n"); count++; } else { printf(" Wrong!\n"); }

    printf("\nQ5: Who invented the light bulb?\n1. Alexander Graham Bell\n2. Thomas Edison\n3. Isaac Newton\n4. Nikola Tesla\n");
    printf("Enter option: ");
    scanf("%d", &e);
    if (e == 2) { printf(" Correct!\n"); count++; } else { printf(" Wrong!\n"); }

    printf("\nYou completed the Medium Level!\n");
    goto score;

hard:
    printf("\n\n==== HARD LEVEL ====\n\n");

    printf("Q1: Which element has the highest electrical conductivity?\n1. Gold\n2. Silver\n3. Copper\n4. Platinum\n");
    printf("Enter option: ");
    scanf("%d", &a);
    if (a == 2) { printf(" Correct!\n"); count++; } else { printf(" Wrong!\n"); }

    printf("\nQ2: What is the powerhouse of the cell?\n1. Ribosome\n2. Mitochondria\n3. Nucleus\n4. Cytoplasm\n");
    printf("Enter option: ");
    scanf("%d", &b);
    if (b == 2) { printf("Correct!\n"); count++; } else { printf(" Wrong!\n"); }

    printf("\nQ3: Who developed the theory of relativity?\n1. Isaac Newton\n2. Albert Einstein\n3. Galileo Galilei\n4. Niels Bohr\n");
    printf("Enter option: ");
    scanf("%d", &c);
    if (c == 2) { printf(" Correct!\n"); count++; } else { printf(" Wrong!\n"); }

    printf("\nQ4: What is the derivative of sin(x)?\n1. cos(x)\n2. -cos(x)\n3. tan(x)\n4. sec(x)\n");
    printf("Enter option: ");
    scanf("%d", &d);
    if (d == 1) { printf(" Correct!\n"); count++; } else { printf(" Wrong!\n"); }

    printf("\nQ5: Which planet has the most moons?\n1. Earth\n2. Jupiter\n3. Saturn\n4. Neptune\n");
    printf("Enter option: ");
    scanf("%d", &e);
    if (e == 3) { printf(" Correct!\n"); count++; } else { printf("Wrong!\n"); }

    printf("\nYou completed the Hard Level!\n");

score:
    printf("\n=====================================\n");
    printf("Enter 1 to show score or 2 to exit: ");
    scanf("%d", &k);

    if (k == 1)
        printf("\nYour Score: %d/5\n", count);

    printf("\nQUIZ ENDED! Thanks for playing.\n");

    return 0;
}
