
/* ==== FUN_00492c70 @ 00492c70 ==== 
 * signature: int __stdcall FUN_00492c70(int param_1, short param_2, short param_3)
 * body: 00492c70-00492d2f
 */

int FUN_00492c70(int param_1,short param_2,short param_3)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  BOOL BVar4;
  uint3 uVar6;
  undefined2 extraout_var;
  uint uVar5;
  
  if (DAT_0051bbd8 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_004701a0(*(byte *)(param_2 + param_1),param_3);
  }
  if (iVar3 != 0) {
    BVar4 = IsBadReadPtr((short *)(param_2 + param_1),2);
    if (BVar4 == 0) {
      sVar1 = *(short *)(param_2 + param_1);
      iVar3 = (int)sVar1;
      uVar6 = (uint3)(char)((ushort)sVar1 >> 8);
      if (((iVar3 != 0x8141) && (iVar3 != 0x8142)) && (iVar3 != 0x8148)) {
        return CONCAT31(uVar6,1);
      }
      return (uint)uVar6 << 8;
    }
  }
  iVar3 = (int)*(char *)(param_2 + param_1);
  if ((iVar3 != 0x27) && ((iVar3 < 0x2d || (0x2e < iVar3)))) {
    if (DAT_0051c294 < 2) {
      uVar5 = *(ushort *)(PTR_DAT_0051c088 + iVar3 * 2) & 0x107;
    }
    else {
      uVar2 = FUN_004fd3de(iVar3,0x107);
      uVar5 = CONCAT22(extraout_var,uVar2);
    }
    return CONCAT31((int3)(uVar5 >> 8),uVar5 == 0);
  }
  return (uint)(uint3)(int3)(char)((ushort)param_2 >> 8) << 8;
}


