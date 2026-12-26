
/* ==== FUN_1010_0562 @ 1010:0562 ==== 
 * signature: undefined __cdecl16far FUN_1010_0562(void)
 * body: 1010:0562-1010:0588;1010:058a-1010:0590
 */

void __cdecl16far FUN_1010_0562(void)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  iVar1 = (int)DAT_1610_2944;
  if (*(int *)(iVar1 + 6) < 0) {
    DAT_1610_07fe = DAT_1610_2d2e;
    if (*(long *)(iVar1 + 2) != 0) {
      DAT_1610_07fe = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 2) + 0x20);
    }
    return;
  }
  DAT_1610_07fe = 1;
  return;
}


