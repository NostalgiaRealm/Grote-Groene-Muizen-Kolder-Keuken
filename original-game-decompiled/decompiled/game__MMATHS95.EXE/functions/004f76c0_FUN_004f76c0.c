
/* ==== FUN_004f76c0 @ 004f76c0 ==== 
 * signature: int * __cdecl FUN_004f76c0(int param_1, int * param_2)
 * body: 004f76c0-004f7740
 */

int * __cdecl FUN_004f76c0(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  int **ppiVar3;
  int *piStack_18;
  int local_4;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    piStack_18 = (int *)0x4f76dd;
    pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),(byte *)s__rt_XtraDictList_0051bd68);
    *(byte **)(param_1 + 0x38) = pbVar1;
  }
  piStack_18 = &local_4;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,2);
  if (iVar2 != 0) {
    piStack_18 = FUN_004fa9b0(*(int **)(param_1 + 4));
    if (piStack_18 == (int *)0x0) {
      return (int *)0x0;
    }
    ppiVar3 = &piStack_18;
    (**(code **)(*param_2 + 0x18))(param_2,2,ppiVar3,4,*(undefined4 *)(param_1 + 0x38));
    (*(code *)(*ppiVar3)[2])(ppiVar3);
  }
  return piStack_18;
}


