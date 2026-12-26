
/* ==== FUN_00508d10 @ 00508d10 ==== 
 * signature: undefined __stdcall FUN_00508d10(int * param_1)
 * body: 00508d10-00508d7a
 */

void FUN_00508d10(int *param_1)

{
  short sVar1;
  
  sVar1 = (short)param_1[0x52d];
  if ((((sVar1 != 2) || (param_1[0x545] != 0)) && (sVar1 != 0)) &&
     ((sVar1 != 3 && (*(int *)((int)param_1 + 0x14fa) == 0)))) {
    *(undefined4 *)((int)param_1 + 0x14fa) = 1;
    FUN_0050a500(param_1);
    *(undefined4 *)((int)param_1 + 0x14fa) = 0;
  }
  sVar1 = (short)param_1[0x52d];
  if (((sVar1 == 0) || (sVar1 == 3)) || (sVar1 == 2)) {
    FUN_00508ca0((int)param_1);
  }
  return;
}


