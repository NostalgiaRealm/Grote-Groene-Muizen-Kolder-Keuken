
/* ==== FUN_12d8_14fa @ 12d8:14fa ==== 
 * signature: undefined __cdecl16far FUN_12d8_14fa(void)
 * body: 12d8:14fa-12d8:1520
 */

int __cdecl16far FUN_12d8_14fa(void)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_1610_0cc8 = FUN_1158_0000(1,0x17a0166);
  iVar2 = DAT_1610_143e;
  uVar1 = DAT_1610_0cc8;
  if (DAT_1610_143e == 0) {
    FUN_10f8_0000();
    uVar1 = DAT_1610_0cc8;
  }
  DAT_1610_0cc8._2_2_ = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1610_0cc8._0_2_ = (undefined2)uVar1;
  return iVar2;
}


