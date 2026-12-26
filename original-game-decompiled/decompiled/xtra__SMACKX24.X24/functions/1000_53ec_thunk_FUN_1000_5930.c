
/* ==== thunk_FUN_1000_5930 @ 1000:53ec ==== 
 * signature: undefined __stdcall16near thunk_FUN_1000_5930(void)
 * body: 1000:53ec-1000:53ee
 * thunk to: FUN_1000_5930
 */

void thunk_FUN_1000_5930(void)

{
  code *pcVar1;
  long lVar2;
  int in_AX;
  int iVar3;
  long lVar4;
  
  if (in_AX == 0) {
    return;
  }
  FUN_1000_5830();
  lVar4 = FUN_1000_5214();
  if (lVar4 == 0) {
    lVar4 = 1;
  }
  do {
    iVar3 = (int)lVar4;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    lVar2 = lVar4 + -1;
    lVar4 = lVar4 + -1;
  } while (iVar3 != 1 || (int)((ulong)lVar2 >> 0x10) != 0);
  FUN_1000_592a();
  return;
}


