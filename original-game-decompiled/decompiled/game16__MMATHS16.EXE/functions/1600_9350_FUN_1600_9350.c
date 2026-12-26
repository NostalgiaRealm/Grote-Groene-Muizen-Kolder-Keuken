
/* ==== FUN_1600_9350 @ 1600:9350 ==== 
 * signature: undefined __cdecl16far FUN_1600_9350(void)
 * body: 1600:9350-1600:93f8;1600:93fa-1600:941f
 */

void __cdecl16far FUN_1600_9350(char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  
  iVar9 = (int)((ulong)param_1 >> 0x10);
  pcVar6 = (char *)param_1;
  if (iVar9 == 0 && pcVar6 == (char *)0x0) {
    if (param_3._2_2_ != 0 || (char *)param_3 != (char *)0x0) {
      *param_3 = '\0';
    }
    if (param_2._2_2_ != 0 || (char *)param_2 != (char *)0x0) {
      *param_2 = '\0';
    }
  }
  else {
    uVar4 = 0xffff;
    pcVar7 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar1 != '\0');
    pcVar7 = pcVar6 + (~uVar4 - 1);
    cVar3 = *pcVar7;
    while ((cVar3 != '\\' && (pcVar6 < pcVar7))) {
      pcVar7 = pcVar7 + -1;
      cVar3 = *pcVar7;
    }
    if (param_3._2_2_ != 0 || (char *)param_3 != (char *)0x0) {
      pcVar8 = pcVar7 + 1;
      uVar4 = 0xffff;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        pcVar2 = (char *)param_3;
        param_3._0_2_ = (char *)param_3 + 2;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 2;
        *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        pcVar2 = (char *)param_3;
        param_3._0_2_ = (char *)param_3 + 1;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 1;
        *pcVar2 = *pcVar1;
      }
    }
    if (param_2._2_2_ != 0 || (char *)param_2 != (char *)0x0) {
      pcVar7 = pcVar7 + (1 - (int)pcVar6);
      pcVar8 = (char *)param_2;
      for (uVar4 = (uint)pcVar7 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        pcVar2 = pcVar8;
        pcVar8 = pcVar8 + 2;
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 2;
        *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
      }
      for (uVar4 = (uint)(((uint)pcVar7 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        pcVar2 = pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 1;
        *pcVar2 = *pcVar1;
      }
      ((char *)param_2)[(int)pcVar7] = '\0';
      return;
    }
  }
  return;
}


