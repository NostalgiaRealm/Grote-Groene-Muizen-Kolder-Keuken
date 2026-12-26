
/* ==== FUN_004a7ad0 @ 004a7ad0 ==== 
 * signature: undefined __stdcall FUN_004a7ad0(undefined4 param_1)
 * body: 004a7ad0-004a7b62
 */

void FUN_004a7ad0(undefined4 param_1)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  short sVar6;
  int aiStackY_20018 [32760];
  int local_18 [6];
  
  bVar1 = true;
  iVar3 = FUN_004011d0(param_1);
  if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0xd) & 8) == 0)) {
    puVar4 = (undefined4 *)FUN_004a1bd0((short)param_1);
    sVar6 = 0;
    FUN_00421df0(iVar3,10,local_18,0);
    while (local_18[0] != 0) {
      iVar5 = FUN_004133b0(puVar4,local_18[0],*(int *)(iVar3 + 4));
      if (iVar5 != -1) {
        sVar2 = FUN_00497090((int)puVar4,iVar5,DAT_00511fd0);
        bVar1 = false;
        if (sVar2 != 0) {
          return;
        }
      }
      sVar6 = sVar6 + 1;
      local_18[0] = local_18[sVar6];
    }
    if (!bVar1) {
      FUN_004a8300(param_1);
    }
  }
  return;
}


