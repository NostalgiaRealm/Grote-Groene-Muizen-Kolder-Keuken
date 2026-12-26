
/* ==== FUN_1600_50aa @ 1600:50aa ==== 
 * signature: undefined __stdcall16far FUN_1600_50aa(void)
 * body: 1600:50aa-1600:50ca
 */

undefined2 __stdcall16far FUN_1600_50aa(int param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (param_1 == 2) {
    uVar1 = 0x42;
  }
  else {
    uVar1 = 0x43;
  }
  EXITWINDOWS(unaff_CS,0,uVar1);
  return 0;
}


