
/* ==== FUN_00428ee0 @ 00428ee0 ==== 
 * signature: byte __stdcall FUN_00428ee0(uint param_1)
 * body: 00428ee0-00428f1f
 */

byte FUN_00428ee0(uint param_1)

{
  int iVar1;
  
  if (((param_1 & 0x8000) != 0) && ((param_1 & 0x80000000) != 0)) {
    return 1;
  }
  iVar1 = FUN_004011d0(param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xe) == '\x0e')) {
    return (*(byte *)(iVar1 + 0x33) & 2) >> 1;
  }
  return 0;
}


