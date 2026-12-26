
/* ==== FUN_10a0_0e80 @ 10a0:0e80 ==== 
 * signature: undefined __stdcall16far FUN_10a0_0e80(void)
 * body: 10a0:0e80-10a0:0e9e;10a0:0ea0-10a0:0ee6
 */

void __stdcall16far FUN_10a0_0e80(int *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined1 local_a [6];
  int iStack_4;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  if (*param_1 == 0) {
    puVar2 = (undefined4 *)FUN_10a0_0cfe(local_a,param_2,(int)param_3,uVar3);
  }
  else {
    puVar2 = (undefined4 *)FUN_10a0_0bc2(local_a,param_2,(int)param_3,uVar3,*param_1);
  }
  uVar1 = *puVar2;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)puVar2 + 2) == 0) {
    *param_1 = 0;
    ((int *)param_1)[1] = -1;
    return;
  }
  *param_1 = (int)uVar1;
  iStack_4 = (int)((ulong)uVar1 >> 0x10);
  ((int *)param_1)[1] = iStack_4;
  return;
}


