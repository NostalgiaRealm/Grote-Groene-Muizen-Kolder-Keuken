
/* ==== FUN_1458_0f66 @ 1458:0f66 ==== 
 * signature: undefined __stdcall16far FUN_1458_0f66(void)
 * body: 1458:0f66-1458:102c
 */

long __stdcall16far FUN_1458_0f66(long *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined4 *local_a;
  long local_6;
  
  local_a = (undefined4 *)0x0;
  *(undefined2 *)((int)param_1 + 2) = 0;
  *(undefined2 *)param_1 = 0;
  uVar2 = FUN_12d0_0d0a();
  local_6 = FUN_15b8_12e6(param_1,param_2,0x3320,0x1608,0x33f0,0x1608,uVar2,in_DX);
  if (local_6 == 0) {
    local_6 = (*(code *)*(undefined2 *)*(undefined2 **)*param_1)
                        (0x15b8,*param_1,0x3400,0x1608,&local_a);
    if (local_6 == 0) {
      puVar1 = (undefined2 *)((int)*local_a + 0x10);
      local_6 = (*(code *)*puVar1)();
      puVar1 = (undefined2 *)((int)*local_a + 8);
      (*(code *)*puVar1)(0x15b8,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10));
    }
  }
  if ((local_6 != 0) && (*param_1 != 0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*param_1 + 8);
    (*(code *)*puVar1)(0x15b8,*param_1);
    *param_1 = 0;
  }
  return local_6;
}


