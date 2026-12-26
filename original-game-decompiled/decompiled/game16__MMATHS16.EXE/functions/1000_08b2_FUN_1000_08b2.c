
/* ==== FUN_1000_08b2 @ 1000:08b2 ==== 
 * signature: undefined __cdecl16near FUN_1000_08b2(void)
 * body: 1000:08b2-1000:08c6
 */

void __cdecl16near FUN_1000_08b2(void)

{
  int iVar1;
  int in_DX;
  int iVar2;
  int unaff_DI;
  int iVar3;
  undefined2 unaff_ES;
  
  iVar2 = 0;
  iVar3 = unaff_DI + 1;
  do {
    LOCK();
    iVar1 = *(int *)(iVar3 + -1);
    *(int *)(iVar3 + -1) = in_DX;
    UNLOCK();
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      FUN_1000_082a();
      return;
    }
    iVar3 = iVar1 + 1;
  } while (iVar3 != 0);
  return;
}


