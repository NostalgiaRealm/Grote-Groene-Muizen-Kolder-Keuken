
/* ==== FUN_0042bc20 @ 0042bc20 ==== 
 * signature: short __stdcall FUN_0042bc20(int param_1, int param_2)
 * body: 0042bc20-0042bc74
 */

short FUN_0042bc20(int param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  undefined **ppuVar3;
  
  sVar1 = 0;
  piVar2 = (int *)FUN_00412990(param_1,param_2);
  if ((piVar2[4] != 0) && ((*(byte *)(piVar2 + 3) & 8) == 0)) {
    ppuVar3 = FUN_00426a90(*piVar2);
    sVar1 = (*(code *)ppuVar3[1])(param_1,piVar2[4],*piVar2);
    if ((sVar1 == 0) && (param_2 != 2)) {
      piVar2[4] = 0;
    }
  }
  return sVar1;
}


