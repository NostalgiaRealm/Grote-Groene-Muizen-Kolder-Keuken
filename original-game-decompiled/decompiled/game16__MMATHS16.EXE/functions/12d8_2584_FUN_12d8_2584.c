
/* ==== FUN_12d8_2584 @ 12d8:2584 ==== 
 * signature: undefined __cdecl16far FUN_12d8_2584(void)
 * body: 12d8:2584-12d8:25d2
 */

void __cdecl16far FUN_12d8_2584(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar1 = *(int *)((int)DAT_1610_29f0 + 0x8a);
  iVar2 = *(int *)((int)DAT_1610_29f0 + 0x8c);
  if (iVar2 != 0 || iVar1 != 0) {
    FUN_11d8_15ba(iVar1,iVar2);
    *(undefined4 *)((int)DAT_1610_29f0 + 0x8a) = 0;
  }
  FUN_12e0_4728(DAT_1610_2b44);
  FUN_12e0_4716(DAT_1610_29fc);
  FUN_10c0_10be((undefined2 *)&DAT_1610_2884,0x1610);
  return;
}


