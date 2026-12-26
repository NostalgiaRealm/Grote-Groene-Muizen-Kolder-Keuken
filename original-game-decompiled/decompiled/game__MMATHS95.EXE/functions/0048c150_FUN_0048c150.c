
/* ==== FUN_0048c150 @ 0048c150 ==== 
 * signature: undefined __stdcall FUN_0048c150(byte param_1, int * param_2)
 * body: 0048c150-0048c257
 */

void FUN_0048c150(byte param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  
  if (((*(int *)(DAT_00512fec + 0x68) != 0) &&
      (pcVar1 = *(code **)(*(int *)(DAT_00512fec + 0x68) + 0x18), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_0048c270)) {
    (*pcVar1)(param_1,param_2);
    return;
  }
  if ((((-1 < *(short *)(DAT_00512fec + 0x42)) && (*(int *)(DAT_005193e0 + 0x126) != 0)) &&
      ((*(int *)(DAT_005193e0 + 0x102) == 0 && (*(int *)(DAT_005193e0 + 0x106) == 0)))) ||
     (param_1 == 0)) {
    switch(param_1) {
    case 0:
      FUN_0048bf20(param_2);
      break;
    case 1:
      FUN_0048be20(*(short *)(DAT_005193e0 + 0x3e),0,param_2);
      break;
    case 2:
      FUN_0048be20(0xd,1,param_2);
      break;
    case 3:
      FUN_0048be20(6,-1,param_2);
      break;
    case 4:
      FUN_0048be20(0xd,2,param_2);
    }
  }
  if (((*(int *)(DAT_00512fec + 0x5c) != 0) && (*(int *)(DAT_00512fec + 0x60) == 0)) &&
     (iVar2 = FUN_0048ad60(), iVar2 != 0)) {
    FUN_0048af40((ushort)param_1);
    FUN_0048ac80((ushort)(param_1 | 0x70),param_2);
  }
  return;
}


