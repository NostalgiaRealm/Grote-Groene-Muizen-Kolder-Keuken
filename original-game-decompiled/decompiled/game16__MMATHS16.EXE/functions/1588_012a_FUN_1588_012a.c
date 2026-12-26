
/* ==== FUN_1588_012a @ 1588:012a ==== 
 * signature: undefined __stdcall16far FUN_1588_012a(void)
 * body: 1588:012a-1588:015b
 */

void __stdcall16far FUN_1588_012a(undefined4 param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  
  FUN_1588_0000((int)&param_1 + 2,unaff_SS);
  iVar1 = FUN_1108_0188(0,(int)((ulong)param_1 >> 0x10));
  if (-1 < iVar1) {
    FUN_1108_01a6();
  }
  FUN_1108_0062(param_1);
  return;
}


