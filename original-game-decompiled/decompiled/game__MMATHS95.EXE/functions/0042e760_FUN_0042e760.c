
/* ==== FUN_0042e760 @ 0042e760 ==== 
 * signature: ushort __stdcall FUN_0042e760(uint param_1)
 * body: 0042e760-0042e7a8
 */

ushort FUN_0042e760(uint param_1)

{
  int iVar1;
  
  if (((param_1 & 0x8000) != 0) && ((param_1 & 0x80000000) != 0)) {
    return (param_1._2_2_ & 0x7f00) >> 8;
  }
  iVar1 = FUN_004010c0(param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xe) == '\x0e')) {
    return (short)*(char *)(iVar1 + 0x32);
  }
  return 0;
}


