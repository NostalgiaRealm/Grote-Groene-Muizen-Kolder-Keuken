
/* ==== FUN_0042afa0 @ 0042afa0 ==== 
 * signature: byte __stdcall FUN_0042afa0(uint param_1)
 * body: 0042afa0-0042afe7
 */

byte FUN_0042afa0(uint param_1)

{
  int iVar1;
  
  if (((param_1 & 0x8000) != 0) && ((param_1 & 0x80000000) != 0)) {
    return 1 - ((param_1 & 0x100) == 0);
  }
  iVar1 = FUN_004010c0(param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xe) == '\x0e')) {
    return *(byte *)(iVar1 + 0x33) & 1;
  }
  return 1;
}


