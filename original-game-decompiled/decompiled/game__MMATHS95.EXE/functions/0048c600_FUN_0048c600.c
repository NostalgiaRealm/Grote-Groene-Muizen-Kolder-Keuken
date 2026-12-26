
/* ==== FUN_0048c600 @ 0048c600 ==== 
 * signature: undefined __stdcall FUN_0048c600(int * param_1, int * param_2, int * param_3, ushort param_4)
 * body: 0048c600-0048c70c
 */

void FUN_0048c600(int *param_1,int *param_2,int *param_3,ushort param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *param_1;
  if ((((*(short *)(iVar1 + 4) == 0) && (*(short *)(iVar1 + 2) == 0)) &&
      (*(short *)(iVar1 + 8) == 0)) && (*(short *)(iVar1 + 6) == 0)) {
    switch(param_4) {
    case 1:
    case 4:
      uVar2 = *(undefined4 *)(iVar1 + 6);
      iVar3 = *param_3;
      *(undefined4 *)(iVar3 + 2) = *(undefined4 *)(iVar1 + 2);
      *(undefined4 *)(iVar3 + 6) = uVar2;
      FUN_00401840(param_3);
      return;
    case 2:
    case 3:
      param_4 = 5;
      param_1 = param_2;
    }
  }
  else {
    iVar1 = *param_2;
    if (((*(short *)(iVar1 + 4) == 0) && (*(short *)(iVar1 + 2) == 0)) &&
       ((*(short *)(iVar1 + 8) == 0 && (*(short *)(iVar1 + 6) == 0)))) {
      if (param_4 == 1) {
        uVar2 = *(undefined4 *)(iVar1 + 6);
        iVar3 = *param_3;
        *(undefined4 *)(iVar3 + 2) = *(undefined4 *)(iVar1 + 2);
        *(undefined4 *)(iVar3 + 6) = uVar2;
        FUN_00401840(param_3);
        return;
      }
      if ((1 < param_4) && (param_4 < 5)) {
        param_4 = 5;
      }
    }
  }
  if (param_4 != 5) {
    FUN_00485b90(param_1,param_2,param_3,param_4);
    return;
  }
  FUN_0040e0c0(param_1,param_3);
  return;
}


