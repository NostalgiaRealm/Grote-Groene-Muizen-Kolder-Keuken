
/* ==== FUN_1570_0c6a @ 1570:0c6a ==== 
 * signature: undefined __stdcall16far FUN_1570_0c6a(void)
 * body: 1570:0c6a-1570:0c8c;1570:0c8e-1570:0caa
 */

void __stdcall16far FUN_1570_0c6a(undefined4 *param_1,char param_2,int param_3,undefined2 param_4)

{
  undefined4 uVar1;
  
  if (param_2 != '\0') {
    FUN_13a8_0092(*param_1,(long)param_3,param_4);
    return;
  }
  uVar1 = FUN_13a8_0036((long)param_3,param_4);
  *(int *)param_1 = (int)uVar1;
  *(undefined2 *)((int)(undefined4 *)param_1 + 2) = (int)((ulong)uVar1 >> 0x10);
  return;
}


