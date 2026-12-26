
/* ==== FUN_13c0_0672 @ 13c0:0672 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0672(void)
 * body: 13c0:0672-13c0:0697
 */

void __stdcall16far FUN_13c0_0672(undefined2 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  
  if (*(int *)((int)*param_2 + 0x38) != 0) {
    SETWINDOWWORD(unaff_CS,param_1,0);
  }
  return;
}


