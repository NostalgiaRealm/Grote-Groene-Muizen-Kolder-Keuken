
/* ==== FUN_1000_1200 @ 1000:1200 ==== 
 * signature: undefined __cdecl16near FUN_1000_1200(void)
 * body: 1000:1200-1000:122c
 */

void __cdecl16near FUN_1000_1200(void)

{
  undefined2 uVar1;
  int iVar2;
  int in_DX;
  
  uVar1 = DAT_1018_034c;
  LOCK();
  DAT_1018_034c = 0x1000;
  UNLOCK();
  iVar2 = FUN_1000_0e4d();
  DAT_1018_034c = uVar1;
  if (in_DX != 0 || iVar2 != 0) {
    return;
  }
  FUN_1000_12c6();
  return;
}


