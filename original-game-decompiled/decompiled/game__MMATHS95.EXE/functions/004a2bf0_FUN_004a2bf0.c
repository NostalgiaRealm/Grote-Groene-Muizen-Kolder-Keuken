
/* ==== FUN_004a2bf0 @ 004a2bf0 ==== 
 * signature: undefined __stdcall FUN_004a2bf0(short param_1, byte * param_2)
 * body: 004a2bf0-004a2cd1
 */

void FUN_004a2bf0(short param_1,byte *param_2)

{
  uint *puVar1;
  uint uVar2;
  byte *pbVar3;
  
  if (*param_2 == 0xff) {
    uVar2 = 0xffffffff;
    pbVar3 = param_2;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_2;
  }
  if ((int)uVar2 < 1) {
    puVar1 = (uint *)0x0;
  }
  else {
    if (*param_2 == 0xff) {
      uVar2 = 0xffffffff;
      pbVar3 = param_2;
      do {
        pbVar3 = pbVar3 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar3 != 0);
      uVar2 = ~uVar2 - 1;
    }
    else {
      uVar2 = (uint)*param_2;
    }
    puVar1 = (uint *)FUN_00410fa0(uVar2 + 2,1);
    if (puVar1 != (uint *)0x0) {
      FUN_00401360(puVar1);
      if (*param_2 == 0xff) {
        uVar2 = 0xffffffff;
        pbVar3 = param_2;
        do {
          pbVar3 = pbVar3 + 1;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
        } while (*pbVar3 != 0);
        uVar2 = ~uVar2 - 1;
      }
      else {
        uVar2 = (uint)*param_2;
      }
      FID_conflict__memcpy((void *)*puVar1,param_2,uVar2 + 2);
      FUN_00401390(puVar1);
    }
  }
  FUN_00410cf0((undefined4 *)(*(int *)*DAT_005125f0 + param_1 * 0x18 + -4));
  *(uint **)(*(int *)*DAT_005125f0 + -4 + param_1 * 0x18) = puVar1;
  FUN_0042d2d0((int)DAT_005125f0);
  return;
}


