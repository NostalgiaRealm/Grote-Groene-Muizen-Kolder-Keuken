
/* ==== FUN_1568_03e4 @ 1568:03e4 ==== 
 * signature: undefined __stdcall16far FUN_1568_03e4(void)
 * body: 1568:03e4-1568:0412;1568:0414-1568:0427
 */

void __stdcall16far FUN_1568_03e4(long param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  
  iVar1 = FUN_1568_024a();
  *(undefined1 *)(iVar1 + 0x15) = (undefined1)param_1;
  uVar2 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if (param_1 == 0) {
    FUN_1020_0ee6(1,CONCAT22(uVar2,(int)DAT_1610_29f8 + 0x12d4));
    return;
  }
  FUN_1020_0e90(1,CONCAT22(uVar2,(int)DAT_1610_29f8 + 0x12d4));
  return;
}


