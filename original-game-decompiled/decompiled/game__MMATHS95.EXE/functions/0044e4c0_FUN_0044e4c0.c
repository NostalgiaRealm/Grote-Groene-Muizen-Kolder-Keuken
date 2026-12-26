
/* ==== FUN_0044e4c0 @ 0044e4c0 ==== 
 * signature: undefined4 __stdcall FUN_0044e4c0(int * param_1)
 * body: 0044e4c0-0044e59b
 */

undefined4 FUN_0044e4c0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != (int *)&DAT_0050e398) {
    piVar3 = (int *)(DAT_005145c4 + 2);
    do {
      piVar2 = piVar3;
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      piVar3 = (int *)*piVar2;
    } while (param_1 != (int *)*piVar2);
    DAT_0050e3b0 = DAT_0050e3b0 + -1;
    iVar1 = *param_1;
    *piVar2 = iVar1;
    if (iVar1 == 0) {
      *(int **)(DAT_005145c4 + 6) = piVar2;
    }
    if (*(int *)(DAT_005145c4 + 2) == 0) {
      *(undefined4 *)(DAT_005145c4 + 6) = 0;
      DAT_0050e3b0 = 0;
    }
    *(undefined2 *)(param_1 + 1) = 0xffff;
    if (DAT_0050e3b0 == 0) {
      DAT_0051401e = DAT_0051401e & 0x140;
    }
    return 1;
  }
  if (DAT_0050e39e == 8) {
    if (*DAT_00514380 == DAT_0050e3a0) {
      *DAT_00514380 = 0;
      if (*DAT_005143ac == 0) {
        DAT_0051401e = DAT_0051401e & 0xfeff;
        return 1;
      }
    }
    else if ((*DAT_005143ac == DAT_0050e3a0) && (*DAT_005143ac = 0, *DAT_00514380 == 0)) {
      DAT_0051401e = DAT_0051401e & 0xfeff;
    }
  }
  return 1;
}


