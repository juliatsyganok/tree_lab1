#include "tree.h"

int main() {
    Bin_tree tree;
    initTree(&tree);
    
    int choice, value, width;
    
    do {
        printf("\n========== МЕНЮ ==========\n");
        printf("Текущая высота дерева: %d\n", tree.height);
        printf("1. Добавить новый узел\n");
        printf("2. Визуализировать дерево\n");
        printf("3. Удалить узел\n");
        printf("4. Определить ширину дерева\n");
        printf("0. Выход\n");
        printf("Выберите действие: ");
        
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                printf("Введите значение: ");
                scanf("%d", &value);
                tree.root = insert(tree.root, value);
                tree.height = calculateHeight(tree.root);
                break;
                
            case 2:
                printf("\nДерево:\n");
                printTree(tree.root);
                break;
                
            case 3:
                printf("Введите значение для удаления: ");
                scanf("%d", &value);
                tree.root = deleteNode(tree.root, value);
                tree.height = calculateHeight(tree.root);
                break;

            case 4:
                width = getTreeWidth(tree.root);
                printf("Ширина дерева: %d\n", width);
                break;
                
            case 0:
                printf("Выход из программы\n");
                freeTree(&tree);
                break;
                
            default:
                printf("Неверный выбор\n");
        }
    } while (choice != 0);
    
    return 0;
}