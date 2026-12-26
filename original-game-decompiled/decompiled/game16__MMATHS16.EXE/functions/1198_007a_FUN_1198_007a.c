
/* ==== FUN_1198_007a @ 1198:007a ==== 
 * signature: undefined __cdecl16far FUN_1198_007a(void)
 * body: 1198:007a-1198:00b3
 */

void __cdecl16far FUN_1198_007a(void)

{
  undefined4 uVar1;
  ulong uVar2;
  int iVar3;
  undefined2 uVar4;
  
  DAT_1610_2a20 = FUN_1068_082c(1,0x1706);
  uVar2 = (ulong)DAT_1610_2a20 >> 0x10;
  uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar3 = (int)DAT_1610_29f0;
  *(undefined2 *)(iVar3 + 0x66) = (int)DAT_1610_2a20;
  *(undefined2 *)(iVar3 + 0x68) = (int)uVar2;
  DAT_1610_2d6a = DAT_1610_143e;
  uVar1 = DAT_1610_2a20;
  if (DAT_1610_143e == 0) {
    FUN_1198_1312();
    FUN_1198_0068(DAT_1610_29f8);
    uVar1 = DAT_1610_2a20;
  }
  DAT_1610_2a20._2_2_ = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1610_2a20._0_2_ = (undefined2)uVar1;
  return;
}


