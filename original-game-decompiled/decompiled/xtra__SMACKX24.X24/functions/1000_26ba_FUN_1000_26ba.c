
/* ==== FUN_1000_26ba @ 1000:26ba ==== 
 * signature: undefined2 __stdcall16far FUN_1000_26ba(undefined2 param_1, undefined2 param_2, uint param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:26ba-1000:2726
 */

undefined2 __stdcall16far
FUN_1000_26ba(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (param_3 < 0x105) {
    if ((param_3 < 0x101) || (0x102 < param_3)) goto LAB_1000_26fa;
  }
  else if ((0x105 < param_3) && ((param_3 < 0x201 || ((0x201 < param_3 && (param_3 != 0x203))))))
  goto LAB_1000_26fa;
  FUN_1000_2250();
LAB_1000_26fa:
  uVar1 = WINHELP(unaff_CS,param_1,param_2,param_3,param_4,param_5);
  FUN_1000_22a4();
  return uVar1;
}


