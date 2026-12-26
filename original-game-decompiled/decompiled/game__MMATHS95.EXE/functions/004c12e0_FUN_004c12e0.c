
/* ==== FUN_004c12e0 @ 004c12e0 ==== 
 * signature: undefined2 __stdcall FUN_004c12e0(undefined4 param_1)
 * body: 004c12e0-004c1355
 */

undefined2 FUN_004c12e0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  short sVar6;
  int aiStackY_20018 [32760];
  int local_18 [6];
  
  uVar4 = 0;
  uVar5 = 0;
  sVar6 = 0;
  iVar1 = FUN_004011d0(param_1);
  if ((iVar1 != 0) &&
     (puVar2 = (undefined4 *)FUN_004a1bd0((short)param_1), puVar2 != (undefined4 *)0x0)) {
    FUN_00421df0(iVar1,10,local_18,0);
    while (local_18[0] != 0) {
      iVar3 = FUN_004133b0(puVar2,local_18[0],*(int *)(iVar1 + 4));
      if (iVar3 != -1) {
        uVar4 = FUN_00496ff0((int)puVar2,iVar3);
        uVar4 = uVar4 & 0xffff;
      }
      uVar5 = (undefined2)uVar4;
      sVar6 = sVar6 + 1;
      local_18[0] = local_18[sVar6];
    }
  }
  return uVar5;
}


