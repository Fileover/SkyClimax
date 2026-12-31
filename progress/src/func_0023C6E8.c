typedef struct Node23 {
    u32 f0, f4, f8, f0c, f10, f14;
} Node23;

void func_0023C6E8(u32 head, Node23 *q) {
    u32 prev;
    do {
        prev = head;
        head = ((Node23 *)head)->f14;
    } while (head);
    if (((Node23 *)prev)->f0c)
        q->f8 = ((Node23 *)prev)->f0c;
    ((Node23 *)prev)->f0c = (u32)q;
    q->f0 = prev;
}
