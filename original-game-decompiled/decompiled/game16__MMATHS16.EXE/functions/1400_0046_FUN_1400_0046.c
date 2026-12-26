
/* ==== FUN_1400_0046 @ 1400:0046 ==== 
 * signature: undefined __stdcall16far FUN_1400_0046(void)
 * body: 1400:0046-1400:006e;1400:0070-1400:0114;1400:0116-1400:0177
 */

undefined1 __stdcall16far FUN_1400_0046(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  long lVar6;
  undefined1 local_4;
  
  if ((*(char *)((int)DAT_1610_29f0 + 0x49) != '\0') && (cVar1 = FUN_1180_0000(), cVar1 != '\0')) {
    return 0;
  }
  FUN_1070_0388();
  local_4 = 1;
  lVar5 = FUN_1010_02c0(param_1);
  uVar4 = (undefined2)((ulong)lVar5 >> 0x10);
  iVar2 = (int)lVar5;
  DAT_1610_27ce = CONCAT22(DAT_1610_27ce._2_2_,(undefined2)DAT_1610_27ce);
  if ((lVar5 == 0) ||
     (DAT_1610_27ce = CONCAT22(DAT_1610_27ce._2_2_,(undefined2)DAT_1610_27ce),
     *(char *)(iVar2 + 0xe) == '\0')) goto LAB_1400_0166;
  cVar1 = FUN_10c0_0000(param_1);
  if (cVar1 == '\0') {
    DAT_1610_2d6a = 0;
  }
  else {
    if ((*(byte *)(iVar2 + 0xd) & 8) != 0) {
      lVar5 = FUN_1040_0ab2(0,0,0x150000,param_1);
      DAT_1610_27ce = lVar5 + CONCAT22(DAT_1610_27ce._2_2_,(undefined2)DAT_1610_27ce);
    }
    iVar3 = FUN_1050_05e8();
    if (iVar3 == 0) goto LAB_1400_0166;
    cVar1 = FUN_1050_2096();
    if (cVar1 == '\0') goto LAB_1400_0166;
    lVar5 = FUN_1158_05b0(0,*(int *)(iVar2 + 0x1c) < 0,param_1);
    if (lVar5 != 0) {
      lVar6 = FUN_1018_045e(lVar5);
      DAT_1610_27ce = lVar6 + DAT_1610_27ce;
      FUN_1148_1b62(lVar5);
      goto LAB_1400_0166;
    }
    if (*(int *)(iVar2 + 0x24) - *(int *)(iVar2 + 0x20) < 2) goto LAB_1400_0166;
    FUN_1210_0268(0x20000,iVar2 + 0xf,uVar4);
  }
  local_4 = 0;
LAB_1400_0166:
  FUN_1070_0388();
  return local_4;
}


