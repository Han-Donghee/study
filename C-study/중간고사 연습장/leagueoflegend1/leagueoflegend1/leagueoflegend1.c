#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Forward declaration
struct Champion;

// Skill function pointer type
typedef void (*SkillFunc)(struct Champion*, struct Champion*);

// Champion "base class"
typedef struct Champion {
    char name[20];
    int health;
    int attackDamage;
    SkillFunc useSkill;
} Champion;

// Take damage function (공통 함수)
void takeDamage(Champion* target, int damage) {
    target->health -= damage;
    printf("%s takes %d damage. Remaining HP: %d\n", target->name, damage, target->health);
}

// Garen skill function
void garenSkill(Champion* self, Champion* target) {
    printf("%s uses Judgement!\n", self->name);
    int damage = 120;
    takeDamage(target, damage);
}

// Darius skill function
void dariusSkill(Champion* self, Champion* target) {
    printf("%s uses Decimate!\n", self->name);
    int damage = 100;
    takeDamage(target, damage);
}

// "Constructor" for Garen
Champion* createGaren() {
    Champion* garen = (Champion*)malloc(sizeof(Champion));
    strcpy(garen->name, "Garen");
    garen->health = 1000;
    garen->attackDamage = 70;
    garen->useSkill = garenSkill;
    return garen;
}

// "Constructor" for Darius
Champion* createDarius() {
    Champion* darius = (Champion*)malloc(sizeof(Champion));
    strcpy(darius->name, "Darius");
    darius->health = 950;
    darius->attackDamage = 80;
    darius->useSkill = dariusSkill;
    return darius;
}

// Main simulation
int main() {
    Champion* garen = createGaren();
    Champion* darius = createDarius();

    garen->useSkill(garen, darius);
    darius->useSkill(darius, garen);

    // Clean up
    free(garen);
    free(darius);

    return 0;
}