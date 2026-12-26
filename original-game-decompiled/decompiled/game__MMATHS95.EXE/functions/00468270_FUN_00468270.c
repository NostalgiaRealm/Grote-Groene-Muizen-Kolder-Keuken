
/* ==== FUN_00468270 @ 00468270 ==== 
 * signature: undefined __stdcall FUN_00468270(int param_1, int * param_2, int param_3)
 * body: 00468270-004682f3
 */

void FUN_00468270(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  FUN_00467970(param_1,param_2,(char)param_3);
  if (DAT_00512bd8 == DAT_00512518) {
    iVar1 = *param_2;
    iVar6 = 0;
    iVar4 = 0;
    piVar2 = *(int **)(**(int **)(*DAT_00512518 + 0x16) + 0x2a);
    if (-1 < *(short *)(iVar1 + 6)) {
      puVar5 = (undefined4 *)(iVar1 + 10);
      do {
        iVar3 = *piVar2 + iVar4;
        iVar4 = iVar4 + 8;
        iVar6 = iVar6 + 1;
        *(undefined4 *)(iVar3 + 10) = *puVar5;
        *(undefined2 *)(iVar3 + 0xe) = *(undefined2 *)(puVar5 + 1);
        puVar5 = puVar5 + 2;
      } while (iVar6 <= *(short *)(iVar1 + 6));
    }
    if (param_3 != 0) {
      FUN_0042d500(piVar2,*(int **)(*DAT_00512518 + 6));
    }
  }
  return;
}


