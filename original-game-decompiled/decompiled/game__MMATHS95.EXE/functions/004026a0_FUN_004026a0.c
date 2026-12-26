
/* ==== FUN_004026a0 @ 004026a0 ==== 
 * signature: undefined4 __stdcall FUN_004026a0(int * param_1)
 * body: 004026a0-00402702
 */

undefined4 FUN_004026a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = 0;
  if (DAT_0051bbc8 != 0) {
    FUN_004f2710(&DAT_0051bbc8,(uint *)&DAT_0051bbcc);
    piVar3 = DAT_0051bbcc;
    for (iVar1 = 7; piVar3 = piVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *piVar3;
      param_1 = param_1 + 1;
    }
    iVar1 = *DAT_0051bbcc;
    FUN_004f27a0(&DAT_0051bbc8,(int *)&DAT_0051bbcc);
    if (iVar1 == 0) {
      DAT_0051bbd0 = 0;
    }
    uVar2 = 1;
    DAT_0051bbc8 = iVar1;
  }
  return uVar2;
}


