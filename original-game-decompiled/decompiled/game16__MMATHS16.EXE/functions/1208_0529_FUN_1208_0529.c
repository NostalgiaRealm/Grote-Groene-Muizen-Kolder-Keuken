
/* ==== FUN_1208_0529 @ 1208:0529 ==== 
 * signature: undefined __stdcall16far FUN_1208_0529(void)
 * body: 1208:0529-1208:054b
 */

undefined2 __stdcall16far FUN_1208_0529(void)

{
  undefined2 uVar1;
  int in_AX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (in_AX == 1) {
    *(undefined2 *)(unaff_BP + -0x10) = 2;
    uVar1 = FUN_1208_054c();
    return uVar1;
  }
  if (in_AX == 2) {
    *(undefined2 *)(unaff_BP + -0x10) = 4;
    uVar1 = FUN_1208_054c();
    return uVar1;
  }
  if (in_AX == 4) {
    *(undefined2 *)(unaff_BP + -0x10) = 0x10;
    uVar1 = FUN_1208_054c();
    return uVar1;
  }
  if (in_AX == 8) {
    *(undefined2 *)(unaff_BP + -0x10) = 0x100;
    uVar1 = FUN_1208_054c();
    return uVar1;
  }
  return *(undefined2 *)(unaff_BP + -0xe);
}


