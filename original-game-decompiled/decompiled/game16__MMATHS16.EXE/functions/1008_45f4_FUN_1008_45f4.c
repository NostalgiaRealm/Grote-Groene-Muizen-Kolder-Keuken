
/* ==== FUN_1008_45f4 @ 1008:45f4 ==== 
 * signature: undefined __cdecl16near FUN_1008_45f4(void)
 * body: 1008:45f4-1008:4620
 */

void __cdecl16near FUN_1008_45f4(void)

{
  undefined2 uVar1;
  int iVar2;
  int in_DX;
  
  uVar1 = DAT_1610_1af0;
  LOCK();
  DAT_1610_1af0 = 0x1000;
  UNLOCK();
  iVar2 = FUN_1008_70b7();
  DAT_1610_1af0 = uVar1;
  if (in_DX != 0 || iVar2 != 0) {
    return;
  }
  FUN_1008_2042();
  return;
}


