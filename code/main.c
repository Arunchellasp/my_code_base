#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;

typedef int8_t i8;
typedef int16_t i16;
typedef int32_t i32;
typedef int64_t i64;


typedef float f32;
typedef double f64;

typedef struct SllNode SllNode;
typedef struct List List;
typedef enum NodeState NodeState;

struct SllNode
{
    u32 data;
    SllNode *next;
};

struct List
{
    SllNode *head;
    SllNode *tail;
    u32 node_counder;
};

enum NodeState
{
    NODE_CREATION_FAIL,
    LIST_FRONT_PUSH_PASS,
    LIST_FRONT_PUSH_FAIL,
    LIST_BACK_PUSH_PASS,
    LIST_BACK_PUSH_FAIL,
    
};

void list_init(List *list)
{
    list->head = NULL;
    list->tail = NULL;
    list->node_counder = 0;
};


SllNode *creat_node(u32 data)
{
    SllNode *node = (SllNode*) malloc(sizeof(SllNode));
    if(!node) return NODE_CREATION_FAIL;
    node->data = data;
    node->next = NULL;
    return node;
}

NodeState list_front_push(List *list,u32 data)
{
    SllNode *node = creat_node(data);
    if(!node) return LIST_FRONT_PUSH_FAIL;
    
    node->next = list->head;
    list->head = node;
    
    if(list->tail == NULL)
    {
        list->tail = node;
    }
    
    list->node_counder += 1;
    
    return LIST_FRONT_PUSH_PASS;
    
}

NodeState list_back_push(List *list,u32 data)
{
    SllNode *node = creat_node(data);
    if(!node) return LIST_BACK_PUSH_FAIL;
    if(list->tail)
    {
        list->tail->next = node;
    }
    else
    {
        list->head = node;
    }
    list->tail = node;
    list->node_counder += 1;
    return LIST_BACK_PUSH_FAIL;
}


int main ()
{
    
    List list;
    
    u32 data_1 = 1;
    u32 data_2 = 2;
    u32 data_3 = 3;
    u32 data_4 = 4;
    u32 data_5 = 5;
    u32 data_6 = 6;
    u32 data_7 = 7;
    
    list_init(&list);
    
    list_front_push(&list,data_1);
    list_front_push(&list,data_2);
    list_front_push(&list,data_3);
    list_front_push(&list,data_4);
    
    list_back_push(&list,data_5);
    list_back_push(&list,data_6);
    list_back_push(&list,data_7);
    
    
    return 0;
}