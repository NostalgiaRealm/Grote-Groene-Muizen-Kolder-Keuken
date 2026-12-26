
/* ==== FUN_0042e710 @ 0042e710 ==== 
 * signature: int __stdcall FUN_0042e710(uint param_1)
 * body: 0042e710-0042e75e
 */

int FUN_0042e710(uint param_1)

{
  int iVar1;
  
  if (((param_1 & 0x8000) != 0) && ((param_1 & 0x80000000) != 0)) {
    return (param_1 & 0xff) * 0xfa;
  }
  iVar1 = FUN_004010c0(param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xe) == '\x0e')) {
    return (int)*(short *)(iVar1 + 0x34);
  }
  return 0;
}


