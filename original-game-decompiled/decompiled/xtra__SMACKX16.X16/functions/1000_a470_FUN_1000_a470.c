
/* ==== FUN_1000_a470 @ 1000:a470 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_a470(void)
 * body: 1000:a470-1000:a4cd
 */

undefined2 __cdecl16far FUN_1000_a470(void)

{
  int in_AX;
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (in_AX != 0) {
    iVar1 = 0;
    iVar3 = 0;
    do {
      if ((*(int *)((int)(undefined2 *)&DAT_1018_1a34 + iVar3) == in_AX) &&
         ((((DAT_1018_0096 == 0 && (DAT_1018_0094 == 0)) || (DAT_1018_0086 == -1)) ||
          (DAT_1018_0086 == iVar1)))) {
        uVar2 = *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a30 + iVar3);
      }
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 8;
    } while (iVar1 < 0x10);
  }
  return uVar2;
}


