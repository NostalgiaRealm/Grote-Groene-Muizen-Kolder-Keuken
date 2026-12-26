
/* ==== FUN_1000_26b9 @ 1000:26b9 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_26b9(undefined2 param_1, undefined2 param_2, undefined2 param_3, uint param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:26b9-1000:26b9
 */

undefined2
FUN_1000_26b9(undefined2 param_1,undefined2 param_2,undefined2 param_3,uint param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (param_4 < 0x105) {
    if ((param_4 < 0x101) || (0x102 < param_4)) goto LAB_1000_26fa;
  }
  else if ((0x105 < param_4) && ((param_4 < 0x201 || ((0x201 < param_4 && (param_4 != 0x203))))))
  goto LAB_1000_26fa;
  FUN_1000_2250();
LAB_1000_26fa:
  uVar1 = WINHELP(unaff_CS,param_2,param_3,param_4,param_5,param_6);
  FUN_1000_22a4();
  return uVar1;
}


