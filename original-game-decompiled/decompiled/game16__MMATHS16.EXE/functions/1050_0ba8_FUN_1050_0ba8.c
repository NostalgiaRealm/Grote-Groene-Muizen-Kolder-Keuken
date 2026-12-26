
/* ==== FUN_1050_0ba8 @ 1050:0ba8 ==== 
 * signature: undefined __cdecl16far FUN_1050_0ba8(void)
 * body: 1050:0ba8-1050:0c42;1050:0c44-1050:0cac
 */

void __cdecl16far FUN_1050_0ba8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_1a;
  ulong uStack_16;
  int local_a;
  undefined4 local_6;
  
  iVar3 = DAT_1610_2986 - DAT_1610_2982;
  iVar2 = DAT_1610_298e - DAT_1610_298a;
  DAT_1610_06a2 = 0;
  if (DAT_1610_2980 < DAT_1610_26bc) {
    iVar1 = DAT_1610_26bc - DAT_1610_2980;
    do {
      for (DAT_1610_06a2 = DAT_1610_06a2 + (DAT_1610_298c - DAT_1610_2988);
          DAT_1610_2984 - DAT_1610_2980 <= DAT_1610_06a2;
          DAT_1610_06a2 = DAT_1610_06a2 - (DAT_1610_2984 - DAT_1610_2980)) {
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (DAT_1610_2d24 < DAT_1610_2d22) {
    uStack_16 = (ulong)iVar2;
    uStack_1a = CONCAT22((iVar2 + -1 >> 0xf) + iVar3,iVar2 + -1);
    local_6 = uStack_1a / uStack_16;
    iVar2 = DAT_1610_26b6 - DAT_1610_298a;
  }
  else {
    if (DAT_1610_2d24 <= DAT_1610_2d22) {
      DAT_1610_2938._2_2_ = 1;
      local_6 = 0x10000;
      local_a = 0;
      goto LAB_1050_0c90;
    }
    uStack_16 = (ulong)iVar3;
    uStack_1a = CONCAT22((iVar3 + -1 >> 0xf) + iVar2,iVar3 + -1);
    local_6 = uStack_1a / uStack_16;
    iVar2 = DAT_1610_26be - DAT_1610_2982;
  }
  iVar2 = (int)local_6 * iVar2;
  local_a = -iVar2;
  DAT_1610_2938._2_2_ = (uint)(iVar2 == 0);
LAB_1050_0c90:
  DAT_1610_293c._0_2_ = (undefined2)local_6;
  DAT_1610_293c._2_2_ = local_6._2_2_;
  DAT_1610_2938._0_2_ = local_a;
  return;
}


