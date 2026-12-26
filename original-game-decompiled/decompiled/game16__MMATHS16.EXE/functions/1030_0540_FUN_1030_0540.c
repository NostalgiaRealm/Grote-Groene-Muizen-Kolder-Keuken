
/* ==== FUN_1030_0540 @ 1030:0540 ==== 
 * signature: undefined __cdecl16far FUN_1030_0540(void)
 * body: 1030:0540-1030:056f
 */

void __cdecl16far FUN_1030_0540(void)

{
  uint uVar1;
  uint in_DX;
  uint uVar2;
  
  uVar1 = FUN_1010_0410();
  uVar2 = DAT_1610_0a58 + (0xfed3 < DAT_1610_0a56);
  if ((uVar2 <= in_DX) && ((uVar2 < in_DX || (DAT_1610_0a56 + 300 < uVar1)))) {
    FUN_1138_0000();
    DAT_1610_0a56 = FUN_1010_0410();
    DAT_1610_0a58 = in_DX;
  }
  return;
}


