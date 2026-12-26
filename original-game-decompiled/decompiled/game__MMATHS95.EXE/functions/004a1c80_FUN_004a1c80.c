
/* ==== FUN_004a1c80 @ 004a1c80 ==== 
 * signature: int __stdcall FUN_004a1c80(int param_1, short param_2)
 * body: 004a1c80-004a1d08
 */

int FUN_004a1c80(int param_1,short param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int aiStackY_20018 [32760];
  int local_18 [6];
  
  iVar5 = 0;
  if (param_1 == 0) {
    return 0;
  }
  FUN_00421df0(param_1,10,local_18,0);
  puVar2 = (undefined4 *)FUN_004a1bd0(param_2);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 < 1) {
      return 0;
    }
    sVar4 = 0;
    while (local_18[0] != 0) {
      sVar4 = sVar4 + 1;
      iVar3 = FUN_004c1190(puVar2,local_18[0],iVar1);
      iVar5 = iVar5 + iVar3;
      local_18[0] = local_18[sVar4];
    }
    return iVar5;
  }
  return 0;
}


