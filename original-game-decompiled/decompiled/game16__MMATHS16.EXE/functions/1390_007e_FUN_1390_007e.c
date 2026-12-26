
/* ==== FUN_1390_007e @ 1390:007e ==== 
 * signature: undefined __stdcall16far FUN_1390_007e(void)
 * body: 1390:007e-1390:00d0;1390:00d2-1390:0158;1390:015a-1390:01b5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __stdcall16far
FUN_1390_007e(char param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined2 uVar7;
  uint local_10;
  int iStack_e;
  
  uVar1 = *(undefined4 *)*(undefined4 *)(param_2 + 0x10);
  if ((*(byte *)(param_2 + 0xc) & 0x20) == 0) {
    return 0;
  }
  iVar5 = (int)param_5;
  uVar7 = (undefined2)((ulong)param_5 >> 0x10);
  if (*(long *)(param_2 + 4) != _DAT_1610_279e) {
    if (param_1 == '\0') {
      uVar6 = *(long *)(param_2 + 4) - _DAT_1610_279e;
      iVar4 = (int)(uVar6 >> 0x10);
      if ((long)_DAT_1610_0966 < (long)uVar6) {
        uVar6 = _DAT_1610_0966 & 0xffff;
        iVar4 = DAT_1610_0968;
      }
    }
    else {
      uVar6 = (ulong)(*(uint *)(param_2 + 4) - DAT_1610_279e);
      iVar4 = (*(int *)(param_2 + 6) - DAT_1610_27a0) -
              (uint)(*(uint *)(param_2 + 4) < DAT_1610_279e);
    }
    lVar2 = CONCAT22(iVar4,(int)uVar6);
    uVar3 = *(uint *)(param_2 + 8) + DAT_1610_279e;
    iVar4 = FUN_1078_1ce4(uVar3 + 8,
                          *(int *)(param_2 + 10) + DAT_1610_27a0 +
                          (uint)CARRY2(*(uint *)(param_2 + 8),DAT_1610_279e) +
                          (uint)(0xfff7 < uVar3),*(undefined4 *)(iVar5 + 0xe));
    if (iVar4 != 0) {
      return iVar4;
    }
    local_10 = (uint)uVar1;
    iStack_e = (int)((ulong)uVar1 >> 0x10);
    iVar4 = FUN_1390_0642(lVar2,DAT_1610_279e + local_10,
                          (DAT_1610_27a0 + (uint)CARRY2(DAT_1610_279e,local_10)) * 0x1000 + iStack_e
                          ,*(undefined4 *)(iVar5 + 0xe));
    if (iVar4 != 0) {
      return iVar4;
    }
    _DAT_1610_279e = _DAT_1610_279e + lVar2;
    if (param_1 == '\0') {
      return 0;
    }
  }
  iVar5 = FUN_1390_071c(*(undefined4 *)(iVar5 + 0xe));
  FUN_1010_0474(0,*(undefined4 *)(param_2 + 0x10));
  *(byte *)(param_2 + 0xc) = *(byte *)(param_2 + 0xc) | 0x40;
  *(byte *)(param_2 + 0xc) = *(byte *)(param_2 + 0xc) & 0xdf;
  _DAT_1610_279e = 0;
  FUN_10c8_1118(param_4,param_5);
  return iVar5;
}


