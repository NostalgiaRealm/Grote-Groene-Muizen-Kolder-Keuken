
/* ==== FUN_004cf8e0 @ 004cf8e0 ==== 
 * signature: undefined __stdcall FUN_004cf8e0(undefined4 param_1, undefined4 param_2, char param_3)
 * body: 004cf8e0-004cfa04
 */

void FUN_004cf8e0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  undefined *local_4;
  
  iVar3 = FUN_004010c0(param_2);
  if (iVar3 != 0) {
    uVar2 = FUN_0040ec10((short)*(char *)(iVar3 + 0xe));
    if (((char)uVar2 != '\0') && (piVar1 = *(int **)(iVar3 + 0x10), piVar1 != (int *)0x0)) {
      if ((*(char *)(DAT_005125d4 + 0x16ec) == '\0') ||
         (((*(short *)(DAT_005125d4 + 0x16e8) != (short)param_2 ||
           (*(short *)(DAT_005125d4 + 0x16ea) != param_2._2_2_)) ||
          (cVar5 = '\x01', *(char *)(iVar3 + 0x1b) != '\x01')))) {
        cVar5 = '\0';
      }
      FUN_00492940(cVar5,piVar1);
      if (DAT_00512580 != '\0') {
        FUN_00401700(&local_4);
        FUN_00401750(*(undefined **)(*piVar1 + 0x52));
        FUN_004021b0((uint *)(iVar3 + 0x1e));
      }
      uVar4 = FUN_004ab7d0();
      if ((char)uVar4 == '\0') {
        DAT_0050ffec = 0;
      }
      else {
        DAT_0050ffec = DAT_0050ffec + 1;
      }
      if (DAT_0050ffec < 2) {
        FUN_004abc30(param_1,param_3,piVar1);
      }
      else {
        FUN_0041aac0(0,(int)*(short *)(*piVar1 + 0x3c),piVar1);
        DAT_0050ffec = 0;
      }
      DAT_005125c0 = 0;
      if (DAT_00512580 != '\0') {
        FUN_00408070();
        FUN_00401750(local_4);
      }
      if (cVar5 != '\0') {
        FUN_00492940('\0',piVar1);
        FUN_004d0f00((undefined4 *)0x0);
      }
    }
  }
  return;
}


