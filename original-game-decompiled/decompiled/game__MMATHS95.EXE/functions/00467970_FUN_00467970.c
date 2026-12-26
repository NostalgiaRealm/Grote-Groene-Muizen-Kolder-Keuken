
/* ==== FUN_00467970 @ 00467970 ==== 
 * signature: undefined __stdcall FUN_00467970(int param_1, int * param_2, char param_3)
 * body: 00467970-00467a73
 */

void FUN_00467970(int param_1,int *param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 local_a;
  
  cVar4 = FUN_00404720(param_1,(int)param_2);
  if (cVar4 != '\0') {
    iVar6 = 0;
    uVar5 = FUN_00402550();
    FUN_0043a860(param_1,param_2);
    piVar1 = *(int **)(param_1 + 4);
    local_a = 1;
    DAT_0051a630 = 1;
    iVar2 = *param_2;
    if (0 < *(short *)(*piVar1 + 0x4e)) {
      do {
        piVar3 = *(int **)(*piVar1 + 0x32 + local_a * 4);
        if (piVar3 != (int *)0x0) {
          FUN_00402530(piVar3);
          if (iVar6 == 0) {
            iVar6 = *(int *)**(undefined4 **)(**(int **)(*piVar3 + 0x16) + 0x2a);
          }
          FUN_0043a770(0,*(short *)(iVar2 + 6),(short *)(iVar2 + 8),*(undefined4 *)(param_1 + 8));
          FUN_0043a940(iVar6,param_1);
          if (param_3 != '\0') {
            if (*(char *)(*piVar1 + 0x19) != '\0') {
              FUN_0045d310(*(undefined4 **)(**(int **)(*piVar3 + 0x16) + 0x2a));
              FUN_0045dc50();
            }
            FUN_0042d500((int *)0x0,(int *)0x0);
          }
        }
        local_a = local_a + 1;
      } while (local_a <= *(short *)(*piVar1 + 0x4e));
    }
    *(undefined1 *)(param_1 + 0x12) = 0;
    *(undefined1 *)(param_1 + 0xd) = 1;
    FUN_00402530(uVar5);
  }
  return;
}


