void func_0029186C(void);
void func_0029181C(void);

volatile int stub_var;
__attribute__((noinline)) void func_00271FAC(void) { stub_var++; }

void func_00272144(void) {
    func_0029186C();
    func_00271FAC();
    func_0029181C();
}
