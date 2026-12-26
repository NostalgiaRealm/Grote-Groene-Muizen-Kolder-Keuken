
/* ==== FUN_15a0_0680 @ 15a0:0680 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0680(void)
 * body: 15a0:0680-15a0:06a0
 */

bool __stdcall16far FUN_15a0_0680(int param_1)

{
  uint uVar1;
  undefined2 unaff_CS;
  
  uVar1 = GETMENUSTATE(unaff_CS,0x400,param_1 + -1);
  return (uVar1 & 2) == 0;
}


