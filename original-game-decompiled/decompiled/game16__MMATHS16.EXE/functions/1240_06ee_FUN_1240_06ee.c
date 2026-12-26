
/* ==== FUN_1240_06ee @ 1240:06ee ==== 
 * signature: undefined __stdcall16far FUN_1240_06ee(void)
 * body: 1240:06ee-1240:0716;1240:0718-1240:0746
 */

undefined2 __stdcall16far FUN_1240_06ee(long *param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined2 unaff_BP;
  undefined2 unaff_SI;
  undefined4 uVar2;
  
  if (*(int *)((int)param_1 + 2) == 0) {
    if ((int)*param_1 == 1) {
      FUN_1500_0000();
    }
    else if ((int)*param_1 == 4) {
      uVar2 = (undefined4)((qword)(double)param_1[1] >> 0x20);
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
      FUN_10e8_1690(param_1,CONCAT42(uVar2,param_2),unaff_SI,unaff_BP);
    }
  }
  if (*param_1 != 9) {
    return 0;
  }
  return 1;
}


