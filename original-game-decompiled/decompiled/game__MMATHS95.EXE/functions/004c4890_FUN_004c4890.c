
/* ==== FUN_004c4890 @ 004c4890 ==== 
 * signature: uint * __stdcall FUN_004c4890(uint * param_1, short param_2)
 * body: 004c4890-004c4934
 */

uint * FUN_004c4890(uint *param_1,short param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  iVar6 = FUN_00410d10(param_1);
  if (iVar6 == 0) {
    return (uint *)0x0;
  }
  if (param_2 == 0) {
    return param_1;
  }
  uVar10 = iVar6 + 2;
  if (param_2 == 2) {
    iVar7 = FUN_004c4870(param_1,iVar6);
    uVar10 = uVar10 + iVar7;
  }
  puVar8 = (uint *)FUN_00410fa0(uVar10,1);
  puVar9 = (uint *)0x0;
  if (puVar8 != (uint *)0x0) {
    pcVar11 = (char *)*param_1;
    iVar7 = 0;
    pcVar12 = (char *)*puVar8;
    while (iVar5 = iVar6, pcVar4 = pcVar12, iVar3 = iVar7, pcVar2 = pcVar11, iVar6 = iVar5 + -1,
          -1 < iVar6) {
      cVar1 = *pcVar2;
      pcVar11 = pcVar2 + 1;
      *pcVar4 = cVar1;
      pcVar12 = pcVar4 + 1;
      iVar7 = iVar3 + 1;
      if (cVar1 == '\r') {
        if (param_2 == 1) {
          if (*pcVar11 == '\n') {
            pcVar11 = pcVar2 + 2;
            iVar6 = iVar5 + -2;
          }
        }
        else if ((param_2 == 2) && (*pcVar11 != '\n')) {
          *pcVar12 = '\n';
          iVar7 = iVar3 + 2;
          pcVar12 = pcVar4 + 2;
        }
      }
    }
    puVar9 = FUN_00412590(puVar8,iVar3);
  }
  return puVar9;
}


