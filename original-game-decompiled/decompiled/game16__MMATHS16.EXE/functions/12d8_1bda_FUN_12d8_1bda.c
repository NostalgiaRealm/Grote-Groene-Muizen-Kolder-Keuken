
/* ==== FUN_12d8_1bda @ 12d8:1bda ==== 
 * signature: undefined __cdecl16far FUN_12d8_1bda(void)
 * body: 12d8:1bda-12d8:1c36
 */

void __cdecl16far FUN_12d8_1bda(void)

{
  int *piVar1;
  int iVar2;
  undefined2 in_DX;
  
  piVar1 = (int *)FUN_12b8_0276();
  DAT_1610_2a60 = *(undefined4 *)(*piVar1 + 2);
  DAT_1610_2a64 = *(undefined4 *)(*piVar1 + 6);
  if (0 < (int)DAT_1610_2a60) {
    iVar2 = FUN_1320_0e64();
    DAT_1610_2a60 = CONCAT22(DAT_1610_2a60._2_2_,(int)DAT_1610_2a60 - iVar2);
  }
  DAT_1610_2ac8 = 0x460046;
  DAT_1610_2ace = 0x3fff;
  DAT_1610_2acc = (undefined2)DAT_1610_2a64;
  FUN_1068_016e(0x60006,(undefined4 *)&DAT_1610_2a60,0x1610);
  return;
}


