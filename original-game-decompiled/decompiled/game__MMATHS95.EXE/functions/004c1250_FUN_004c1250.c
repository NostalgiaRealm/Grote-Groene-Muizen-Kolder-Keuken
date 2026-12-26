
/* ==== FUN_004c1250 @ 004c1250 ==== 
 * signature: bool __stdcall FUN_004c1250(undefined4 param_1)
 * body: 004c1250-004c12d2
 */

bool FUN_004c1250(undefined4 param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  short sVar6;
  int aiStackY_20018 [32760];
  int local_18 [6];
  
  bVar1 = true;
  iVar3 = FUN_004011d0(param_1);
  if ((iVar3 != 0) &&
     (puVar4 = (undefined4 *)FUN_004a1bd0((short)param_1), puVar4 != (undefined4 *)0x0)) {
    sVar6 = 0;
    FUN_00421df0(iVar3,10,local_18,0);
    while (local_18[0] != 0) {
      iVar5 = FUN_004133b0(puVar4,local_18[0],*(int *)(iVar3 + 4));
      if (iVar5 != -1) {
        if (bVar1) {
          bVar1 = true;
          bVar2 = FUN_00497050((int)puVar4,iVar5);
          if (bVar2 == 0) goto LAB_004c12b4;
        }
        else {
LAB_004c12b4:
          bVar1 = false;
        }
        if (bVar1 == false) {
          return false;
        }
      }
      sVar6 = sVar6 + 1;
      local_18[0] = local_18[sVar6];
    }
  }
  return bVar1;
}


