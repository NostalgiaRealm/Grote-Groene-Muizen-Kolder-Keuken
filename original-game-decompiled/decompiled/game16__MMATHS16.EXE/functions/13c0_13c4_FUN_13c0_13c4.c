
/* ==== FUN_13c0_13c4 @ 13c0:13c4 ==== 
 * signature: undefined __stdcall16far FUN_13c0_13c4(void)
 * body: 13c0:13c4-13c0:13f9
 */

void __stdcall16far FUN_13c0_13c4(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  if (param_1 == 0) {
    uVar2 = 0x83;
    uVar1 = 1;
  }
  else {
    uVar2 = 0x53;
    uVar1 = FUN_13c0_136c(param_2);
  }
  SETWINDOWPOS(unaff_CS,uVar2,0,0,uVar1);
  return;
}


