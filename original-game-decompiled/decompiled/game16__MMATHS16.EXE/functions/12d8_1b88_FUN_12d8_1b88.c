
/* ==== FUN_12d8_1b88 @ 12d8:1b88 ==== 
 * signature: undefined __cdecl16far FUN_12d8_1b88(void)
 * body: 12d8:1b88-12d8:1bd8
 */

void __cdecl16far FUN_12d8_1b88(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  long lVar2;
  
  DAT_1610_2dd2 = 0xffff;
  DAT_1610_2bd4 = FUN_10b0_082a();
  lVar2 = 4;
  DAT_1610_2bd6 = in_DX;
  uVar1 = FUN_1018_045e(DAT_1610_2bd4,in_DX);
  DAT_1610_2dd0 = (undefined2)(CONCAT22(in_DX,uVar1) / lVar2);
  DAT_1610_29f0._0_2_ = 0x70e4;
  DAT_1610_29f0._2_2_ = 0x1608;
  FUN_1258_0412(0,0x70e4,0x1608);
  return;
}


