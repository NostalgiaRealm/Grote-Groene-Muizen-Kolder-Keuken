
/* ==== FUN_1008_52a9 @ 1008:52a9 ==== 
 * signature: undefined __cdecl16near FUN_1008_52a9(void)
 * body: 1008:52a9-1008:530e
 */

void __cdecl16near FUN_1008_52a9(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    iVar4 = iVar3;
    iVar1 = GLOBALREALLOC(0x1008,0x20,in_AX,in_AX == 0);
    if (iVar1 != 0) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE((uint *)&UINT_1610_1740,iVar3,iVar4), lVar2 == 0))
      goto LAB_1008_5304;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1008_5304:
  FUN_1008_2042();
  return;
}


