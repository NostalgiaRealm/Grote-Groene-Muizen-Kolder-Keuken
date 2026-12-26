
/* ==== FUN_1180_090a @ 1180:090a ==== 
 * signature: undefined __stdcall16far FUN_1180_090a(void)
 * body: 1180:090a-1180:0981
 */

void __stdcall16far
FUN_1180_090a(undefined1 *param_1,int param_2,undefined2 param_3,undefined4 *param_4,
             undefined2 param_5)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  undefined2 uVar4;
  long local_6;
  
  uVar4 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar3 = (int)*param_4;
  piVar1 = (int *)*(undefined4 *)(iVar3 + 0x14);
  plVar2 = (long *)(*(int *)(param_2 * 8 + iVar3 + 0x1c) + *piVar1);
  local_6 = *plVar2;
  if (0x104 < local_6) {
    local_6 = 0x104;
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1120_0d42(local_6,(undefined1 *)CONCAT22(uVar4,(undefined1 *)param_1 + 1),plVar2 + 1,
                ((int *)piVar1)[1]);
  ((undefined1 *)param_1)[(int)local_6 + 1] = 0;
  if (0xff < local_6) {
    local_6 = 0xff;
  }
  *param_1 = (char)local_6;
  return;
}


