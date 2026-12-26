
/* ==== FUN_15a0_06d0 @ 15a0:06d0 ==== 
 * signature: undefined __stdcall16far FUN_15a0_06d0(void)
 * body: 15a0:06d0-15a0:06e8
 */

uint __stdcall16far FUN_15a0_06d0(int param_1)

{
  uint uVar1;
  undefined2 unaff_CS;
  
  uVar1 = GETMENUSTATE(unaff_CS,0x400,param_1 + -1);
  return uVar1 & 0xff08;
}


