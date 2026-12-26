
/* ==== FUN_00412d20 @ 00412d20 ==== 
 * signature: undefined4 __stdcall FUN_00412d20(int * param_1, int param_2, int param_3, int * param_4)
 * body: 00412d20-00412db1
 */

undefined4 FUN_00412d20(int *param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar5 = 0;
  iVar2 = 1;
  iVar3 = -1;
  iVar4 = *(int *)(*param_1 + 8) + -1;
  if (-1 < iVar4) {
    do {
      iVar3 = (iVar4 - iVar5 >> 1) + iVar5;
      puVar1 = (undefined4 *)(iVar3 * 0x10 + 0x10 + *param_1);
      iVar2 = param_2 - puVar1[1];
      if (iVar2 == 0) {
        iVar2 = param_3 - puVar1[2];
      }
      if (iVar2 == 0) {
        if (param_4 != (int *)0x0) {
          *param_4 = iVar3;
        }
        return *puVar1;
      }
      if (iVar2 < 1) {
        iVar4 = iVar3 + -1;
      }
      else {
        iVar5 = iVar3 + 1;
      }
    } while (iVar5 <= iVar4);
  }
  if (0 < iVar2) {
    iVar3 = iVar3 + 1;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar3;
  }
  return 0xffffffff;
}


