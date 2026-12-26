
/* ==== FUN_00473760 @ 00473760 ==== 
 * signature: uint __stdcall FUN_00473760(undefined2 * param_1, undefined * param_2, short * param_3)
 * body: 00473760-0047384c
 */

uint FUN_00473760(undefined2 *param_1,undefined *param_2,short *param_3)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  uint uVar3;
  uint local_4;
  
  uVar3 = 0;
  piVar1 = *(int **)(param_2 + 0x9c);
  switch(*param_1) {
  case 1:
    local_4 = *(uint *)(param_1 + 5);
    FUN_00404f10((short *)&local_4);
    bVar2 = FUN_00473500(0,param_2,piVar1,local_4,(uint)((param_1[7] & 0x200) != 0),param_3);
    uVar3 = CONCAT31(extraout_var,bVar2);
    break;
  default:
    if ((-1 < *(short *)(param_2 + 0xa4)) && (*(int **)(param_2 + 0xa0) != (int *)0x0)) {
      FUN_00491820(*(int **)(param_2 + 0xa0));
    }
    break;
  case 3:
  case 5:
    uVar3 = FUN_004734d0((int)param_2,param_1,param_3);
    break;
  case 6:
    if (*(undefined **)(param_1 + 1) == param_2) {
      FUN_00456690(param_2);
      FUN_00451f20((int)param_2,*(int **)(param_2 + 0x18));
      FUN_004571d0((int)param_2);
    }
    break;
  case 8:
    if (((*(undefined **)(param_1 + 1) == param_2) && (-1 < *(short *)(param_2 + 0xa4))) &&
       (piVar1 = *(int **)(param_2 + 0xa0), piVar1 != (int *)0x0)) {
      if ((*(byte *)(param_1 + 7) & 1) == 0) {
        FUN_00491b90(piVar1);
      }
      else {
        FUN_00491b80(piVar1);
      }
    }
  }
  return uVar3;
}


