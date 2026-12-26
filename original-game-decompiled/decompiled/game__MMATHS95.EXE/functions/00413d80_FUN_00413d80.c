
/* ==== FUN_00413d80 @ 00413d80 ==== 
 * signature: int __stdcall FUN_00413d80(int param_1, int param_2)
 * body: 00413d80-00413de8
 */

int FUN_00413d80(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  undefined **ppuVar4;
  int local_4;
  
  FUN_004129d0(param_1);
  sVar2 = FUN_00412dc0(param_1,param_2,4);
  if (sVar2 == 0) {
    piVar3 = (int *)FUN_00412990(param_1,param_2);
    if ((*(byte *)(piVar3 + 3) & 1) == 0) {
      local_4 = piVar3[1];
    }
    else {
      iVar1 = *piVar3;
      ppuVar4 = FUN_00426a90(iVar1);
      if (piVar3[4] == 0) {
        local_4 = piVar3[1];
      }
      else {
        local_4 = (*(code *)ppuVar4[2])(param_1,piVar3[4],iVar1);
      }
    }
  }
  FUN_00412a00(param_1);
  return local_4;
}


