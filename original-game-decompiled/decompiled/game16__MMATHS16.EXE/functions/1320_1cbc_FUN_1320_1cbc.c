
/* ==== FUN_1320_1cbc @ 1320:1cbc ==== 
 * signature: undefined __stdcall16far FUN_1320_1cbc(void)
 * body: 1320:1cbc-1320:1cfc;1320:1cfe-1320:1e32;1320:1e34-1320:1e92;1320:1e94-1320:1eb0
 */

undefined2 __stdcall16far FUN_1320_1cbc(uint param_1,int param_2,uint param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  uint *unaff_CS;
  uint *puVar5;
  undefined2 unaff_SS;
  bool bVar6;
  undefined4 *puVar7;
  undefined4 local_e;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_6._2_2_ = param_3;
  local_6._0_2_ = (code *)param_2;
  if (*(int *)&DAT_1610_0814 != 0) {
    unaff_CS = (uint *)0x12a8;
    FUN_12a8_1af0(0x1610);
  }
  if (((local_6._2_2_ == 0) && ((code *)local_6 == (code *)0x0)) && (param_1 == 0xffff)) {
    *(undefined2 *)0x52c = 0xffff;
    return 1;
  }
  iVar2 = FUN_1320_07d4();
  if (((param_1 & 0x100) == 0) || (iVar2 == 0)) {
    if (*(int *)0x532 != 0) {
      return 0;
    }
    if (param_4 != 0x11f) {
      return 0;
    }
    *(undefined2 *)0x52c = 0xffff;
    return 0;
  }
  if (*(int *)0x52c == -1) {
    *(undefined2 *)0x532 = 0;
  }
  *(int *)0x52c = (local_6._2_2_ >> 8) - 1;
  puVar7 = (undefined4 *)FUN_1320_05a2();
  if (puVar7 == (undefined4 *)0x0) {
    return 0;
  }
  local_6 = (code *)FUN_1320_0000(*puVar7);
  *(undefined2 *)0x530 = 0;
  if (local_6 == (code *)0x0) {
    return 0;
  }
  uVar3 = FUN_1320_066c(puVar7);
  *(undefined2 *)0x530 = uVar3;
  puVar5 = unaff_CS;
  if (*(int *)0x534 == 0) {
LAB_1320_1da2:
    iVar2 = 0;
    *(undefined2 *)0x534 = 0;
  }
  else {
    puVar5 = (uint *)&UINT_1610_1740;
    iVar2 = ISWINDOW(unaff_CS,*(undefined2 *)0x534);
    if (iVar2 == 0) goto LAB_1320_1da2;
    iVar2 = GETDC((uint *)&UINT_1610_1740,*(undefined2 *)0x534);
    puVar5 = (uint *)0x1368;
    FUN_1368_0a2a(0x524,unaff_SS,iVar2,*(undefined2 *)0x534,1);
  }
  GETCURSORPOS(puVar5,&local_a);
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_28f0 + 2) = local_a;
  *(undefined2 *)(undefined4 *)&DAT_1610_28f0 = local_8;
  local_e = CONCAT22(*(undefined2 *)((int)(undefined4 *)&DAT_1610_28f0 + 2),local_8);
  FUN_1320_1c92();
  puVar5 = (uint *)&UINT_1610_1740;
  uVar4 = GETASYNCKEYSTATE((uint *)&UINT_1610_1740,1);
  if (*(int *)0x532 == 0) {
    if ((uVar4 & 0x8000) == 0) goto LAB_1320_1e75;
    puVar5 = (uint *)0x1028;
    cVar1 = FUN_1028_0e18(0x524,unaff_SS,local_e);
    if (cVar1 == '\0') goto LAB_1320_1e75;
  }
  GETCURSORPOS(puVar5,&local_a);
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_28f0 + 2) = local_a;
  *(undefined2 *)(undefined4 *)&DAT_1610_28f0 = local_8;
  uVar4 = GETASYNCKEYSTATE((uint *)&UINT_1610_1740,1);
  bVar6 = (uVar4 & 0x8000) == 0;
  if (bVar6) {
    *(byte *)&DAT_1610_2d08 = *(byte *)&DAT_1610_2d08 | 0x80;
  }
  else {
    *(byte *)&DAT_1610_2d08 = *(byte *)&DAT_1610_2d08 & 0x7f;
  }
  local_e = *(undefined4 *)&DAT_1610_28f0;
  FUN_1320_1c92(&local_e,unaff_SS,*(undefined2 *)&DAT_1610_07f6);
  if ((*(int *)0x532 != 0) || (!bVar6)) {
    (*(code *)local_6)((uint *)&UINT_1610_1740,0x532);
    *(undefined2 *)0x51a = 1;
  }
LAB_1320_1e75:
  if (iVar2 != 0) {
    FUN_1368_0a2a(0x524,unaff_SS,0,0,0);
    RELEASEDC(0x1368,iVar2);
  }
  return 0;
}


