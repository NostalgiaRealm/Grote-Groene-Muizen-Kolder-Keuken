
/* ==== FUN_004fa500 @ 004fa500 ==== 
 * signature: undefined4 __stdcall FUN_004fa500(int param_1, int * param_2)
 * body: 004fa500-004fa55d
 */

undefined4 FUN_004fa500(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x30);
  if (piVar4 != (int *)0x0) {
    iVar3 = 0x28;
    iVar1 = FUN_004f5590(piVar4,&DAT_00516f48);
    while (iVar1 == 0) {
      iVar3 = iVar3 + 0x28;
      piVar4 = piVar4 + 10;
      iVar1 = FUN_004f5590(piVar4,&DAT_00516f48);
    }
    uVar2 = (**(code **)(*param_2 + 0x18))
                      (param_2,8,*(undefined4 *)(param_1 + 0x30),iVar3,s_XtraClassInfo_0051be8c);
    return uVar2;
  }
  return 0x80040002;
}


