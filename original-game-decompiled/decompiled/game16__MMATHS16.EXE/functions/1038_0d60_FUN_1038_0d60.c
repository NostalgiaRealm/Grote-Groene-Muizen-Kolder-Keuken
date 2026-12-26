
/* ==== FUN_1038_0d60 @ 1038:0d60 ==== 
 * signature: undefined __stdcall16far FUN_1038_0d60(void)
 * body: 1038:0d60-1038:0d81
 */

uint __stdcall16far FUN_1038_0d60(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)((int)param_1 + 0xc);
  if (uVar1 != 0) {
    if (uVar1 == 3) {
      return 1;
    }
    uVar1 = uVar1 - 4;
  }
  return uVar1 & 0xff00;
}


