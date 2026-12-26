
/* ==== FUN_004cfe90 @ 004cfe90 ==== 
 * signature: undefined __stdcall FUN_004cfe90(char param_1)
 * body: 004cfe90-004cffbe
 */

void FUN_004cfe90(char param_1)

{
  short sVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  local_6 = 0;
  sVar1 = *(short *)(DAT_005125d4 + 0x16e8);
  if ((((0 < sVar1) && (sVar1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
      (0 < *(short *)(DAT_005125d4 + 0x16ea))) &&
     (*(short *)(DAT_005125d4 + 0x16ea) <=
      *(short *)(*DAT_0051a670 + 0xe + *(short *)(*(int *)*DAT_005125f0 + 8 + sVar1 * 0x18) * 0x166)
     )) {
    iVar4 = FUN_004010c0(*(undefined4 *)(DAT_005125d4 + 0x16e8));
    if (iVar4 != 0) {
      bVar3 = FUN_00407fb0(*(undefined4 *)(DAT_005125d4 + 0x16e8),&local_6);
      if (bVar3) {
        piVar2 = *(int **)(iVar4 + 0x10);
        if ((*(short *)(DAT_005125d4 + 0x16ea) != 0) && (piVar2 != (int *)0x0)) {
          FUN_00401700((undefined4 *)&uStack_4);
          FUN_00401750(*(undefined **)(*piVar2 + 0x52));
          if (DAT_00512580 != '\0') {
            FUN_004021b0((uint *)(iVar4 + 0x1e));
          }
          if (param_1 == '\0') {
            FUN_004abc60(piVar2);
          }
          else {
            FUN_004abc10(piVar2);
          }
          if (DAT_00512580 != '\0') {
            FUN_00408070();
          }
          FUN_00401750((undefined *)CONCAT22(uStack_2,uStack_4));
        }
        FUN_00407db0(*(undefined4 *)(DAT_005125d4 + 0x16e8),local_6);
      }
    }
  }
  return;
}


