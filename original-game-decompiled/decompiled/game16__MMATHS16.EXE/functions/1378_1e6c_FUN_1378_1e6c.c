
/* ==== FUN_1378_1e6c @ 1378:1e6c ==== 
 * signature: undefined __stdcall16far FUN_1378_1e6c(void)
 * body: 1378:1e6c-1378:1ed6;1378:1ed8-1378:1f3c;1378:1f3e-1378:1f7c;1378:1f7e-1378:1fc8;1378:1fca-1378:2097
 */

int * __stdcall16far FUN_1378_1e6c(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  int unaff_SS;
  int iVar8;
  undefined4 *puVar9;
  int local_1c;
  int local_1a;
  int *local_18;
  int *local_16;
  int iStack_14;
  undefined1 local_11;
  int *local_10;
  int *local_e;
  int local_c;
  int local_a;
  int iStack_8;
  int *local_6;
  
  if (param_1 < **(int **)param_3) {
    return (int *)0x0;
  }
  local_11 = FUN_1128_0000(param_3);
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  piVar6 = (int *)*param_3;
  iStack_14 = ((int *)param_3)[1];
  puVar9 = (undefined4 *)FUN_1090_0a3a((int *)param_3,uVar7);
  if ((piVar6[0xc] == -1) && (piVar6[0x28] == -1)) {
    piVar1 = (int *)*(undefined4 *)((int)*puVar9 + 8);
    piVar4 = (int *)*piVar1;
    iVar2 = ((int *)piVar1)[1];
  }
  else {
    local_1c = piVar6[0xc];
    local_1a = piVar6[0xd];
    piVar4 = &local_1c;
    iVar2 = unaff_SS;
  }
  local_c = piVar6[0x2f];
  local_18 = (int *)piVar6[0x1e];
  iStack_8 = *piVar6;
  local_a = 0;
  iVar8 = 0x1610;
  if (0 < local_c) {
    local_a = 0;
    iVar5 = iStack_8;
    piVar3 = piVar4;
    do {
      iVar5 = iVar5 + *piVar3;
      iVar8 = unaff_SS;
      local_16 = piVar6;
      local_6 = piVar4;
      if (param_1 <= iVar5) break;
      if ((&local_1c != piVar3) || (unaff_SS != iVar2)) {
        piVar3 = piVar3 + 2;
      }
      local_a = local_a + 1;
    } while (local_a < local_c);
  }
  if (local_c == local_a) {
    piVar4 = (int *)piVar6[0x1e];
  }
  else {
    local_e = (int *)piVar6[local_a + 0x30];
    if (local_a + 1 < local_c) {
      local_10 = (int *)piVar6[local_a + 0x31];
    }
    else {
      local_10 = (int *)piVar6[0x1e];
    }
    local_6 = local_e;
    iVar2 = FUN_10a8_0f60(local_e,param_3);
    param_2 = param_2 - iVar2;
    piVar4 = local_6;
    if (piVar6[1] < param_2) {
      piVar1 = *(int **)(piVar6 + 0x1f);
      iVar2 = *piVar1;
      iStack_8 = ((int *)piVar1)[1];
      local_16 = piVar6;
      local_a = iVar2;
      do {
        piVar6 = piVar4;
        local_c = FUN_1150_0564((int)piVar6 - (int)local_e,local_e,iVar2,iStack_8,param_3);
        local_c = local_c + local_16[1];
        if (((param_2 <= local_c) || ((int)local_18 <= (int)piVar6)) ||
           (*(char *)(iVar2 + (int)piVar6) == '\r')) break;
        if (*(int *)&DAT_1610_13f8 == 0) {
          piVar4 = (int *)*(undefined2 *)((int)*(undefined4 *)param_3 + 0x3c);
          piVar3 = (int *)((int)piVar6 + 1);
          if ((int)piVar3 < (int)piVar4) goto LAB_1378_2001;
        }
        else {
          piVar3 = (int *)FUN_10a8_0514(piVar6,param_3);
LAB_1378_2001:
          piVar4 = piVar3;
        }
      } while ((local_10 != piVar4) || (local_18 == piVar4));
      piVar4 = piVar6;
      if ((piVar6 != (int *)0x0) && (((int)local_e < (int)piVar6 && ((int)piVar6 < (int)local_10))))
      {
        iVar2 = FUN_1358_06ee();
        if (param_2 <= (local_c - iVar2) + (local_c - (local_c - iVar2)) / 2) {
          if (*(int *)&DAT_1610_13f8 == 0) {
            piVar4 = (int *)((int)piVar6 + -1);
            if ((int)piVar6 + -1 < 0) {
              piVar4 = (int *)0x0;
            }
          }
          else {
            piVar4 = (int *)FUN_10a8_0484(piVar6,param_3);
          }
        }
      }
    }
  }
  FUN_1128_0050(local_11,param_3);
  return piVar4;
}


