
/* ==== FUN_00497fd0 @ 00497fd0 ==== 
 * signature: undefined __stdcall FUN_00497fd0(short param_1, char param_2, int param_3, int param_4, uint * param_5)
 * body: 00497fd0-00498031
 */

void FUN_00497fd0(short param_1,char param_2,int param_3,int param_4,uint *param_5)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402eb0(DAT_005125d4,param_1,'\n');
  if (piVar1 != (int *)0x0) {
    if (*(short *)*piVar1 == 0) {
      FUN_004b1230(piVar1,param_2,param_3,param_4,param_5);
      return;
    }
    if (*(short *)*piVar1 != 1) {
      return;
    }
    FUN_004b0460(piVar1,param_2,param_3,param_4,param_5);
  }
  return;
}


