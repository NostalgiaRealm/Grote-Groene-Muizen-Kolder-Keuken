
/* ==== FUN_1180_0d02 @ 1180:0d02 ==== 
 * signature: undefined __stdcall16far FUN_1180_0d02(void)
 * body: 1180:0d02-1180:0d14;1180:0d16-1180:0d33
 */

undefined2 __stdcall16far FUN_1180_0d02(ulong *param_1,uint param_2,undefined4 param_3)

{
  ulong uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  if (*(int *)(iVar2 + 0x5c) == 0 && *(int *)(iVar2 + 0x5a) == 0) {
    uVar3 = 0;
  }
  else {
    uVar1 = (ulong)(param_2 | (uint)param_1);
    if ((param_2 | (uint)param_1) != 0) {
      uVar1 = *(ulong *)(iVar2 + 0x6c);
      *param_1 = uVar1;
    }
    uVar3 = (undefined2)CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar3;
}


