
/* ==== FUN_1438_06d6 @ 1438:06d6 ==== 
 * signature: undefined __cdecl16far FUN_1438_06d6(void)
 * body: 1438:06d6-1438:0718;1438:071a-1438:0722
 */

void __cdecl16far FUN_1438_06d6(void)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar2 = 0;
  uVar4 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  iVar3 = (int)DAT_1610_2a68;
  if (*(int *)(iVar3 + 4) != 0) {
    plVar1 = (long *)(iVar3 + 0xc);
    iVar3 = *(int *)(iVar3 + 4);
    do {
      if (*plVar1 != 0) {
        iVar2 = iVar2 + 1;
      }
      plVar1 = (long *)((int)plVar1 + 0xee);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (iVar2 == 0) {
    FUN_12c8_0dee();
    return;
  }
  FUN_1438_069c();
  return;
}


