
/* ==== FUN_1048_0266 @ 1048:0266 ==== 
 * signature: undefined __stdcall16far FUN_1048_0266(void)
 * body: 1048:0266-1048:02b0;1048:02b2-1048:02cc
 */

void __stdcall16far FUN_1048_0266(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  if (((*(int *)0xc6 != 0) && ((int)param_2 < 0x10)) && ((param_2 & 8) != 0)) {
    param_2 = param_2 + 0xf0;
  }
  uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar1 = (int)*param_3;
  if (*(int *)(iVar1 + 6) < (int)param_2) {
    *(undefined2 *)param_1 = 0;
    *(undefined2 *)((int)(undefined4 *)param_1 + 2) = 0;
    *(undefined2 *)((undefined4 *)param_1 + 1) = 0;
  }
  else {
    iVar1 = iVar1 + param_2 * 8;
    *param_1 = *(undefined4 *)(iVar1 + 10);
    *(undefined2 *)((undefined4 *)param_1 + 1) = *(undefined2 *)(iVar1 + 0xe);
  }
  return;
}


