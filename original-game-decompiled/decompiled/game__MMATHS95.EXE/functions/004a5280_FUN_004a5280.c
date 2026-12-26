
/* ==== FUN_004a5280 @ 004a5280 ==== 
 * signature: undefined __stdcall FUN_004a5280(int * param_1)
 * body: 004a5280-004a5324
 */

void FUN_004a5280(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *param_1;
  iVar3 = FUN_00434230(*(int *)((int)param_1 + 10));
  if (iVar3 < 0x4bf) {
    DAT_005125be = 0;
  }
  else {
    uVar4 = FUN_00413310(*(int **)((int)param_1 + 10),(char *)(iVar1 + 0x10),0x22);
    DAT_005125be = (undefined2)uVar4;
  }
  iVar3 = FUN_00434230(*(int *)((int)param_1 + 10));
  if ((iVar3 < 0x4c1) &&
     (*(short *)(*DAT_0051a670 + 0x10 +
                *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1[1] * 0x18) * 0x166) != 1)) {
    uVar2 = FUN_00421b20(*(undefined2 *)(iVar1 + 0x26));
    *(undefined2 *)(iVar1 + 0x26) = uVar2;
  }
  FUN_004a4f70(param_1);
  if (*(short *)(iVar1 + 0x26) < 1) {
    *(short *)(iVar1 + 0x26) = *(short *)(iVar1 + 0x1c) - *(short *)(iVar1 + 0x18);
  }
  return;
}


