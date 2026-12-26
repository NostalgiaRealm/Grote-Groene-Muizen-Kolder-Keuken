
/* ==== FUN_1438_08dc @ 1438:08dc ==== 
 * signature: undefined __cdecl16far FUN_1438_08dc(void)
 * body: 1438:08dc-1438:091a
 */

void __cdecl16far FUN_1438_08dc(void)

{
  int *piVar1;
  undefined2 uVar2;
  
  piVar1 = (int *)((int)DAT_1610_2a68 + 0x8a6);
  *piVar1 = *piVar1 + -1;
  uVar2 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  if (*(int *)((int)DAT_1610_2a68 + 0x8a6) == 0) {
    FUN_1058_0a5e(*(undefined4 *)((int)DAT_1610_2a68 + 0x8ac));
    *(undefined4 *)((int)DAT_1610_2a68 + 0x8ac) = 0;
    uVar2 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
    *(undefined4 *)((int)DAT_1610_2a68 + 0x8a8) = *(undefined4 *)((int)DAT_1610_2a68 + 0x8ac);
  }
  return;
}


