
/* ==== FUN_1370_104c @ 1370:104c ==== 
 * signature: undefined __stdcall16far FUN_1370_104c(void)
 * body: 1370:104c-1370:1092;1370:1094-1370:10c6;1370:10c8-1370:1276;1370:1278-1370:12ba;1370:12bc-1370:12e7
 */

void __stdcall16far
FUN_1370_104c(undefined1 *param_1,undefined2 param_2,char *param_3,char *param_4)

{
  undefined2 *puVar1;
  char cVar2;
  uint uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  int local_10;
  int local_e;
  undefined4 local_c;
  uint local_4;
  
  local_4 = (uint)(byte)((char *)param_3)[4];
  local_e = local_4 + *(int *)((char *)param_3 + 2);
  pcVar5 = (char *)param_3 + 5;
  local_c = (char *)CONCAT22(param_3._2_2_,pcVar5);
  cVar2 = *param_3;
  if (cVar2 != '\0') {
    *param_1 = 0x2d;
  }
  uVar3 = (uint)(cVar2 != '\0');
  if (*local_c == 'I') {
    param_1[uVar3] = 0x49;
    param_1[uVar3 + 1] = 0x4e;
    param_1[uVar3 + 2] = 0x46;
  }
  else {
    if (*local_c != 'N') {
      if (((0x14 < local_e) || (*(int *)((char *)param_3 + 2) < -0x13)) ||
         ((param_4 != (char *)0x0 && (*param_4 == '\0')))) {
        param_1[uVar3] = *local_c;
        iVar6 = uVar3 + 1;
        if (1 < local_4) {
          param_1[iVar6] = 0x2e;
          iVar6 = uVar3 + 2;
          pcVar5 = (char *)param_3 + 6;
          while (local_4 = local_4 - 1, 0 < (int)local_4) {
            param_1[iVar6] = *pcVar5;
            iVar6 = iVar6 + 1;
            pcVar5 = pcVar5 + 1;
          }
        }
        param_1[iVar6] = 0x65;
        if (-1 < local_e + -1) {
          iVar6 = iVar6 + 1;
          param_1[iVar6] = 0x2b;
        }
        FUN_1370_0f6e(param_1 + iVar6 + 1,param_2,local_e + -1);
        return;
      }
      if (local_e < 1) {
        param_1[uVar3] = 0x30;
        param_1[uVar3 + 1] = 0x2e;
        iVar6 = uVar3 + 2;
        while (local_e = local_e + 1, local_e < 1) {
          param_1[iVar6] = 0x30;
          iVar6 = iVar6 + 1;
        }
        while (local_4 = local_4 - 1, local_10 = uVar3 + 2, -1 < (int)local_4) {
          param_1[iVar6] = *pcVar5;
          iVar6 = iVar6 + 1;
          pcVar5 = pcVar5 + 1;
        }
      }
      else {
        if (local_4 != 0) {
          do {
            local_c = (char *)CONCAT22(local_c._2_2_,pcVar5);
            if (local_e < 1) goto LAB_1370_1198;
            pcVar7 = pcVar5 + 1;
            param_1[uVar3] = *pcVar5;
            uVar3 = uVar3 + 1;
            local_e = local_e + -1;
            local_4 = local_4 - 1;
            pcVar5 = pcVar7;
          } while (0 < (int)local_4);
          local_c = (char *)CONCAT22(local_c._2_2_,pcVar7);
        }
LAB_1370_1198:
        if ((int)local_4 < 1) {
          while (local_e = local_e + -1, -1 < local_e) {
            puVar4 = param_1 + uVar3;
            uVar3 = uVar3 + 1;
            *puVar4 = 0x30;
          }
          param_1[uVar3] = 0x2e;
          iVar6 = uVar3 + 1;
          local_10 = iVar6;
        }
        else {
          param_1[uVar3] = 0x2e;
          iVar6 = uVar3 + 1;
          pcVar5 = (char *)local_c;
          while (local_4 = local_4 - 1, local_10 = uVar3 + 1, -1 < (int)local_4) {
            param_1[iVar6] = *pcVar5;
            iVar6 = iVar6 + 1;
            pcVar5 = pcVar5 + 1;
          }
        }
      }
      if (param_4 == (char *)0x0) {
        cVar2 = param_1[iVar6 + -1];
        while (cVar2 == '0') {
          cVar2 = param_1[iVar6 + -2];
          iVar6 = iVar6 + -1;
        }
        if (param_1[iVar6 + -1] == '.') {
          iVar6 = iVar6 + -1;
        }
      }
      else {
        uVar9 = (undefined2)((ulong)param_4 >> 0x10);
        pcVar5 = (char *)param_4;
        local_4 = *(int *)(pcVar5 + 2) + local_10;
        if (0x14 < (int)local_4) {
          local_4 = 0x14;
        }
        if (iVar6 < (int)local_4) {
          local_4 = local_4 - iVar6;
          puVar8 = (undefined2 *)(param_1 + iVar6);
          for (uVar3 = local_4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
            puVar1 = puVar8;
            puVar8 = puVar8 + 1;
            *puVar1 = 0x3030;
          }
          if ((local_4 & 1) != 0) {
            *(undefined1 *)puVar8 = 0x30;
          }
          iVar6 = iVar6 + local_4;
        }
        if (*(int *)(pcVar5 + 2) < iVar6 - local_10) {
          iVar6 = *(int *)(pcVar5 + 2) + local_10;
          cVar2 = FUN_1370_0fe2(iVar6 + 1,param_1,param_2);
          if (cVar2 != '\0') {
            iVar6 = iVar6 + 1;
          }
        }
      }
      param_1[iVar6] = 0;
      return;
    }
    param_1[uVar3] = 0x4e;
    param_1[uVar3 + 1] = 0x41;
    param_1[uVar3 + 2] = 0x4e;
  }
  param_1[uVar3 + 3] = 0;
  return;
}


