
/* ==== FUN_00440580 @ 00440580 ==== 
 * signature: undefined __stdcall FUN_00440580(undefined4 param_1, char param_2, char param_3)
 * body: 00440580-0044060e
 */

void FUN_00440580(undefined4 param_1,char param_2,char param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  short sVar4;
  int *piVar5;
  
  piVar5 = (int *)FUN_004010c0(param_1);
  cVar2 = FUN_00414b80(piVar5);
  if (((cVar2 == '\0') && (piVar1 = (int *)piVar5[5], piVar1 != (int *)0x0)) && (*piVar1 != 0)) {
    bVar3 = FUN_00440d80(piVar1);
    if (param_2 != '\0') {
      if (param_3 != '\0') {
        FUN_004a1e30(piVar5,4,!bVar3);
      }
      FUN_004cb650(piVar1,1);
      return;
    }
    if (!bVar3) {
      sVar4 = FUN_00440d20((short)param_1);
      if (sVar4 < 0x45c) {
        FUN_004a1e30(piVar5,4,'\x01');
      }
    }
    sVar4 = FUN_00440d20((short)param_1);
    if (sVar4 < 0x45d) {
      FUN_004cb650(piVar1,1);
    }
  }
  return;
}


