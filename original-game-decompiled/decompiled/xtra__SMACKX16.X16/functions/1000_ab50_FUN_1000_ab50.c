
/* ==== FUN_1000_ab50 @ 1000:ab50 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_ab50(void)
 * body: 1000:ab50-1000:ab8e
 */

undefined2 __cdecl16far FUN_1000_ab50(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  iVar3 = 0;
  while( true ) {
    iVar4 = *(int *)((int)(undefined2 *)&DAT_1018_1a32 + iVar3);
    iVar1 = *(int *)((int)(undefined2 *)&DAT_1018_1a30 + iVar3);
    if (((iVar4 != 0) || (iVar1 != 0)) &&
       ((uVar2 = *(undefined4 *)(iVar1 + 4), uVar5 = (undefined2)((ulong)uVar2 >> 0x10),
        iVar4 = (int)uVar2, *(int *)(iVar4 + 0x4a) != 0 || (*(int *)(iVar4 + 0x48) != 0)))) break;
    iVar3 = iVar3 + 8;
    if (0x7f < iVar3) {
      return 1;
    }
  }
  return 0;
}


