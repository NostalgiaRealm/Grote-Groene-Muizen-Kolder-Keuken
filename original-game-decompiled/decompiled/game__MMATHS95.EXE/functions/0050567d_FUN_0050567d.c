
/* ==== FUN_0050567d @ 0050567d ==== 
 * signature: int __cdecl FUN_0050567d(byte * param_1, byte * param_2, size_t param_3)
 * body: 0050567d-0050584a
 */

int __cdecl FUN_0050567d(byte *param_1,byte *param_2,size_t param_3)

{
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  short local_8 [2];
  short local_4 [2];
  
  if (param_3 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00506869(DAT_0051cda0,1,param_1,param_3,param_2,param_3,DAT_0051cd9c);
    if (iVar5 == 0) {
      iVar5 = 0x7fffffff;
    }
    else {
      if ((DAT_0051d5ac == 0) && (uVar4 = 0, iVar5 == 2)) {
joined_r0x005056e6:
        while( true ) {
          DAT_0051d5ac = uVar4;
          sVar3 = param_3;
          if (sVar3 == 0) {
            return 0;
          }
          param_3 = sVar3 - 1;
          bVar1 = *param_1;
          if ((bVar1 == 0) || (bVar2 = *param_2, bVar2 == 0)) {
            iVar5 = (uint)*param_1 - (uint)*param_2;
            if (iVar5 < 0) {
              iVar5 = -1;
            }
            if (iVar5 < 1) {
              return iVar5;
            }
            return 1;
          }
          if (bVar2 != bVar1) goto LAB_00505732;
          if ((*(byte *)((int)&DAT_0051cc98 + bVar1 + 1) & 4) != 0) break;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
          uVar4 = DAT_0051d5ac;
        }
        if (param_2[1] != param_1[1]) goto LAB_00505732;
        if (param_1[1] == 0) {
          return 0;
        }
        param_1 = param_1 + 2;
        param_2 = param_2 + 2;
        goto LAB_005057ca;
      }
      iVar5 = iVar5 + -2;
    }
  }
  return iVar5;
LAB_00505732:
  iVar8 = 2 - (uint)((*(byte *)((int)&DAT_0051cc98 + bVar1 + 1) & 4) == 0);
  iVar9 = 2 - (uint)((*(byte *)((int)&DAT_0051cc98 + bVar2 + 1) & 4) == 0);
  iVar5 = FUN_00500a5f(1,(LPCSTR)param_1,iVar8,local_4,DAT_0051cd9c,DAT_0051cda0);
  if (iVar5 == 0) {
    return 0x7fffffff;
  }
  iVar5 = FUN_00500a5f(1,(LPCSTR)param_2,iVar9,local_8,DAT_0051cd9c,DAT_0051cda0);
  if (iVar5 == 0) {
    return 0x7fffffff;
  }
  if ((local_4[0] == 0x20) || (local_8[0] == 0x20)) {
    uVar7 = (uint)*param_1;
    if (iVar8 != 1) {
      uVar7 = (uint)CONCAT11(*param_1,param_1[1]);
    }
    uVar6 = (uint)*param_2;
    if (iVar9 != 1) {
      uVar6 = (uint)CONCAT11(*param_2,param_2[1]);
    }
    if (-1 < (int)(uVar7 - uVar6)) {
      return 1;
    }
    return -1;
  }
  param_1 = param_1 + iVar8;
  param_2 = param_2 + iVar9;
  uVar4 = DAT_0051d5ac;
  if (1 < iVar9 || 1 < iVar8) {
LAB_005057ca:
    param_3 = sVar3 - 2;
    uVar4 = DAT_0051d5ac;
  }
  goto joined_r0x005056e6;
}


