
/* ==== FUN_1090_08ea @ 1090:08ea ==== 
 * signature: undefined __stdcall16far FUN_1090_08ea(void)
 * body: 1090:08ea-1090:0968;1090:096a-1090:0a06
 */

void __stdcall16far FUN_1090_08ea(int param_1,uint *param_2,uint *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  uint *puVar5;
  uint uVar6;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  undefined2 uVar14;
  undefined4 local_a;
  undefined4 local_6;
  byte bVar7;
  
  puVar5 = (uint *)param_3;
  bVar7 = (byte)((uint)param_1 >> 8);
  uVar6 = CONCAT11(bVar7 + 2,(char)param_1);
  iVar9 = (param_1 >> 0xf) + (uint)(0xfd < bVar7);
  if (((iVar9 + (uint)CARRY2(uVar6,*param_3)) * 0x1000 + puVar5[1] == puVar5[1]) &&
     (uVar13 = (undefined2)((ulong)param_2 >> 0x10),
     (iVar9 + (uint)CARRY2(uVar6,*param_2)) * 0x1000 + ((uint *)param_2)[1] == ((uint *)param_2)[1])
     ) {
    pcVar4 = (char *)*(undefined2 *)0x2790;
    uVar14 = (undefined2)((ulong)*(char **)param_3 >> 0x10);
    uVar13 = (undefined2)((ulong)*(char **)param_2 >> 0x10);
    pcVar12 = (char *)*(char **)param_2;
    pcVar11 = (char *)*(char **)param_3;
    while ((pcVar10 = pcVar11, 0 < param_1 && (pcVar11 < pcVar4))) {
      pcVar10 = pcVar11 + 1;
      iVar9 = (int)*pcVar11;
      if (iVar9 < 0) {
        iVar8 = 1 - iVar9;
        if (param_1 < 1 - iVar9) {
          iVar8 = param_1;
        }
        param_1 = param_1 - iVar8;
        cVar3 = *pcVar10;
        pcVar11 = pcVar11 + 2;
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          pcVar1 = pcVar12;
          pcVar12 = pcVar12 + 1;
          *pcVar1 = cVar3;
        }
      }
      else {
        iVar8 = iVar9 + 1;
        if (param_1 < iVar9 + 1) {
          iVar8 = param_1;
        }
        param_1 = param_1 - iVar8;
        if (pcVar4 < pcVar10 + iVar8 + -1) break;
        for (; pcVar11 = pcVar10, iVar8 != 0; iVar8 = iVar8 + -1) {
          pcVar2 = pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar1 = pcVar10;
          pcVar10 = pcVar10 + 1;
          *pcVar2 = *pcVar1;
        }
      }
    }
    local_6 = (char *)CONCAT22(uVar14,pcVar10);
    local_a = (char *)CONCAT22(uVar13,pcVar12);
    *(char **)param_3 = local_6;
    *(char **)param_2 = local_a;
  }
  else {
    FUN_1600_19fc(param_1,param_2,puVar5,param_3._2_2_);
  }
  return;
}


