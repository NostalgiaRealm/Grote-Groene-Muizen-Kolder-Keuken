
/* ==== FUN_004e84c0 @ 004e84c0 ==== 
 * signature: undefined4 __stdcall FUN_004e84c0(void)
 * body: 004e84c0-004e85d7
 */

undefined4 FUN_004e84c0(void)

{
  short sVar1;
  undefined4 in_EAX;
  undefined3 uVar4;
  uint uVar2;
  undefined4 uVar3;
  byte local_210 [264];
  byte local_108 [264];
  
  sVar1 = DAT_005108fc;
  if (DAT_005108fc == 0) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if (DAT_005108fe == 0) {
    FUN_0042b030(&DAT_00518014,local_210);
  }
  else {
    FUN_004de320(&DAT_005108fe,local_210);
  }
  uVar4 = (undefined3)((uint)DAT_005108e0 >> 8);
  if ((*(byte *)(*DAT_005108e0 + 0x27) & 8) != 0) {
    DAT_005108fc = 0;
    return CONCAT31(uVar4,1);
  }
  if ((sVar1 != 2) && (sVar1 != 1)) {
    DAT_005108fc = 0;
    if (DAT_005108e0 == (int *)0x0) {
      return 0;
    }
    FUN_0042b030(&DAT_00518014,local_108);
    if (sVar1 != 1) {
      FUN_0040eb40(DAT_005108fe,DAT_00510902);
      DAT_005108fe = 0;
      uVar2 = FUN_004de020(DAT_005108e0,0x103,sVar1,local_108,-1,local_210);
      if ((short)uVar2 == 0) {
        return uVar2 & 0xffffff00;
      }
    }
    FUN_004690f0(0x103,sVar1);
    uVar3 = FUN_004ec420();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return CONCAT31(uVar4,1);
}


