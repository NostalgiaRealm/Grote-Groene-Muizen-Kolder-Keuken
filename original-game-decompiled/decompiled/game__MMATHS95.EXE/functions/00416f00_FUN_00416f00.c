
/* ==== FUN_00416f00 @ 00416f00 ==== 
 * signature: short __stdcall FUN_00416f00(short param_1, byte * param_2, LPSIZE param_3)
 * body: 00416f00-004170bc
 */

short FUN_00416f00(short param_1,byte *param_2,LPSIZE param_3)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (DAT_005193a0 < param_1) {
    FUN_00463ae0(param_1 + 0x20);
  }
  param_3->cx = 0;
  param_3->cy = 0;
  if ((param_1 == 1) && (*param_2 == 0x12)) {
    DAT_0050f048 = 1;
  }
  else {
    DAT_0050f048 = 0;
  }
  if (DAT_0050f048 != 0) {
    iVar3 = *(int *)(DAT_005193e0 + 0x150);
    if (DAT_005196a8 <= *(int *)(DAT_005193e0 + 0x150)) {
      iVar3 = DAT_005196a8;
    }
    param_3->cx = iVar3;
    param_3->cy = *(LONG *)(DAT_005193e0 + 0x138);
    *DAT_00519398 = 0xbb;
    DAT_00519398[1] = 0;
    return param_1;
  }
  iVar3 = FUN_00414b90(param_2,DAT_00519398,param_1);
  sVar2 = (short)iVar3;
  DAT_00519398[sVar2] = 0;
  if (sVar2 != 0) {
    uVar1 = *(uint *)(DAT_00512fec + 0x4c);
    if (((uVar1 != 0) && (DAT_00513c86 != 0)) && ((*DAT_005193e0 & 0x40) == 0)) {
      if ((*(int *)(DAT_005193e0 + 0x12) == 0) && (DAT_00518338 == 0)) {
        uVar4 = FUN_00493b30(uVar1,(uint)DAT_00513c86 << 0x10);
        uVar4 = FUN_00493b60(uVar4);
      }
      else {
        uVar4 = FUN_00493b30(uVar1,(uint)DAT_00513c86 << 0x10);
        uVar4 = FUN_0048e770(uVar4);
      }
      uVar4 = uVar4 & 0xffff;
      SetTextJustification(DAT_005193e4,uVar4,(uint)DAT_00513c86);
    }
    if ((*DAT_005193e0 & 0x40) != 0) {
      param_3->cx = uVar4 + DAT_00513c88;
      param_3->cy = *(LONG *)(DAT_005193e0 + 0x138);
      return sVar2;
    }
    GetTextExtentPointA(DAT_005193e4,(LPCSTR)DAT_00519398,(int)sVar2,param_3);
    param_3->cx = param_3->cx - *(int *)(DAT_005193e0 + 0x158);
  }
  return sVar2;
}


