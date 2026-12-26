
/* ==== FUN_004c9920 @ 004c9920 ==== 
 * signature: uint __stdcall FUN_004c9920(void)
 * body: 004c9920-004c9957
 */

uint FUN_004c9920(void)

{
  int iVar1;
  int iVar2;
  
  DAT_0051a718 = 1;
  iVar1 = FUN_004f4bb9();
  do {
    iVar2 = ShowCursor(0);
  } while (-1 < iVar2);
  do {
    iVar2 = ShowCursor(1);
  } while (iVar2 < 0);
  DAT_0051a71c = iVar1 == 0;
  return CONCAT22((short)((uint)iVar2 >> 0x10),(short)iVar1);
}


