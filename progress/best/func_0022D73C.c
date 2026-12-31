extern volatile unsigned long long *B_016DABF8;
extern void func_002F68B0(void *, int);
extern u32 D_004CB900[];
typedef struct DListNode
{
  u32 pad;
  struct DListNode *next;
} DListNode;
typedef struct DListObj
{
  u32 *vtable;
  DListNode node;
} DListObj;
typedef struct DListContainer
{
  u8 pad[0x38];
  void *child;
} DListContainer;
void func_0022D888(void *self, u32 arg, u32 *out);
void func_0022D7EC(void *self, u32 arg, u32 *out);
void func_0022D73C(u32 *out)
{
  u32 *new_var;
  DListNode *n = *B_016DABF8;
  u32 obj;
  *out = 0;
  new_var = out;
  for (obj = (n) ? (((u32) n) - 0x10) : (0); obj != 0; obj = (((DListObj *) obj)->node.next) ? (((u32) ((DListObj *) obj)->node.next) - 0x10) : (0))
  {
    DListObj *p = (DListObj *) obj;
    ((void (*)(DListObj *, u32 *)) ((void *) p->vtable[13]))(p, new_var);
  }

}

void func_0022D6CC(void *s);
