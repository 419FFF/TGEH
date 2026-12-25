/* _func_00028F60: the closest attempt so far, 96.8% match, by claude-sonnet-5-6-medium-3; it belongs in src/auto/text_00028DB0.cpp */

void func_00028F60(int param_1)
{
    struct __declspec(align(16)) Vec { float x, y, z, w; };
    struct __declspec(align(16)) Matrix { Vec row[3]; Vec pos; };
    struct Vec2 { float x, y; };
    struct Vec3 { float x, y, z; };
    struct Object {
        char pad0[0x2c];
        int model;
        float minX;
        char pad34[4];
        float minY;
        char pad3c[4];
        float maxX;
        char pad44[4];
        float maxY;
        char pad4c[0x114 - 0x4c];
        int type;
        int kind;
        float angle;
        float lastTime;
        char pad124[0x160 - 0x124];
        char box[0x28];
        float timer;
    };
    struct Node { Node *next; int unk4; Object *object; };
    extern float D_0032923C, D_001D27AC, D_001D2888, D_001D27B8;
    extern float D_00329320, D_00329310;
    extern char D_0000FFFF;
    extern char D_00325314[];
    extern unsigned int D_003268B0;
    int func_0012F120(...);
    int func_0011FED0(...);
    int func_00027620(...);
    int func_00027950(...);
    int func_0012E6D0(...);
    float func_0012E8C0(...);
    int func_001364D0(...);
    int func_0007E420(char *, Vec2 *, Vec2 *, float);
    int func_0007E5C0(...);
    Node *node;
    Object *object;
    int *child;
    int model;
    float dt;
    Vec2 min, max;
    Vec3 offset;
    Matrix matrix;

    func_0012F120(&matrix);
    for (node = *(Node **)(param_1 + 0x2a0); node != 0; node = node->next) {
        object = node->object;
        if ((double)D_001D27B8 == (double)object->lastTime) {
            object->lastTime = D_0032923C;
            dt = 0.0f;
        } else {
            dt = D_0032923C - object->lastTime;
            object->lastTime = D_0032923C;
        }
        if (object->type != (int)&D_0000FFFF) {
            func_0011FED0(object->model, &matrix);
            switch (object->type) {
            case 0:
                object->angle += dt * 4.0f;
                if (object->angle > D_001D27AC) {
                    float angle = *(volatile float *)&object->angle;
                    do {
                        angle -= D_001D27AC;
                    } while (angle > D_001D27AC);
                    object->angle = angle;
                }
                if (object->kind != 0x15) {
                    func_00027620(object, &matrix);
                }
                break;
            case 1:
            case 2:
            case 3:
            case 5:
                func_00027950(object, &matrix);
                break;
            }
            func_0012E6D0(&offset, &matrix.pos, &D_00329320);
            if (func_0012E8C0(&offset, &D_00329310) > 0.5f) {
                func_001364D0(&matrix);
                if (object->type == 2 || object->type == 3) {
                    model = object->model;
                    if (*(unsigned char *)(model + 0x22) != D_003268B0 &&
                        *(void **)(D_00325314 + *(unsigned char *)(model + 0x22) * 0x1c) != 0) {
                        (*(void (**)(int, Matrix *, int))(D_00325314 + *(unsigned char *)(model + 0x22) * 0x1c))(model, &matrix, 0);
                    }
                    for (child = *(int **)(model + 0x28); child != 0; child = (int *)child[3]) {
                        func_00028EF0(*child, (unsigned int)&matrix, 0, 0);
                    }
                } else {
                    func_00028EF0(object->model, (unsigned int)&matrix, 1, 0);
                    if ((double)D_001D27B8 == (double)object->timer) {
                        if (object->minX < D_001D2888) {
                            min.x = object->minX;
                            min.y = object->minY;
                            max.x = object->maxX;
                            max.y = object->maxY;
                            func_0007E420(object->box, &max, &min, 50.0f);
                        }
                    } else {
                        func_0007E5C0(object->box, param_1, &matrix.pos);
                    }
                }
            }
        }
    }
}
