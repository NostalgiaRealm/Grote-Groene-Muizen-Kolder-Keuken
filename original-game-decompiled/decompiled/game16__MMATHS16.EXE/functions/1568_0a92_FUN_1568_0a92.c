
/* ==== FUN_1568_0a92 @ 1568:0a92 ==== 
 * signature: undefined __stdcall16far FUN_1568_0a92(void)
 * body: 1568:0a92-1568:0af4
 */

void __stdcall16far FUN_1568_0a92(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  
  lVar3 = FUN_1568_0af6(param_1);
  if (lVar3 != 0) {
    FUN_1068_0546(0,(int)DAT_1610_29f8 + 8);
    uVar2 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    iVar1 = (int)DAT_1610_29f8;
    *(undefined2 *)(iVar1 + 8) = (int)lVar3;
    *(undefined2 *)(iVar1 + 10) = (int)((ulong)lVar3 >> 0x10);
    FUN_1068_0546(1,CONCAT22((int)((ulong)DAT_1610_29f8 >> 0x10),(int)DAT_1610_29f8 + 0x148c));
    FUN_1198_06ae(DAT_1610_29f0);
    FUN_11b8_25a4((int)DAT_1610_29f8 + 0x648);
  }
  return;
}


