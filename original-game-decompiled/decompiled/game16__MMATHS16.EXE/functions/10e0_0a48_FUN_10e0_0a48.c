
/* ==== FUN_10e0_0a48 @ 10e0:0a48 ==== 
 * signature: undefined __stdcall16far FUN_10e0_0a48(void)
 * body: 10e0:0a48-10e0:0a6a;10e0:0a6c-10e0:0a75
 */

uint __stdcall16far FUN_10e0_0a48(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0 && param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(uint *)(param_1 + 6) & 0xfc0) >> 6;
  }
  return uVar1;
}


