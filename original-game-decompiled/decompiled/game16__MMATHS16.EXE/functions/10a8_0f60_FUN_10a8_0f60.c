
/* ==== FUN_10a8_0f60 @ 10a8:0f60 ==== 
 * signature: undefined __stdcall16far FUN_10a8_0f60(void)
 * body: 10a8:0f60-10a8:101e;10a8:1020-10a8:10ac;10a8:10ae-10a8:10c4;10a8:10c6-10a8:110e;10a8:1110-10a8:112a
 */

int __stdcall16far FUN_10a8_0f60(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined2 uVar12;
  undefined4 local_12;
  int local_a;
  
  uVar12 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = *param_2;
  iVar8 = ((int *)param_2)[1];
  iVar1 = *(int *)(iVar3 + 0x3a);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar3 + 0x3c) != 0) {
    iVar5 = (int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x3e);
    uVar11 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar3 + 0x3e) >> 0x10);
    if ((param_1 + 1 < *(int *)(iVar3 + 0x3c)) || (*(char *)(iVar5 + param_1) != '\r')) {
      piVar2 = (int *)(iVar3 + 0x60);
      local_a = 1;
      if (1 < *(int *)(iVar3 + 0x5e)) {
        local_a = 1;
        do {
          if ((*piVar2 <= param_1) && (param_1 < piVar2[1])) break;
          piVar2 = piVar2 + 1;
          local_a = local_a + 1;
        } while (local_a < *(int *)(iVar3 + 0x5e));
      }
      iVar10 = *(int *)(local_a * 2 + iVar3 + 0x5e);
      if (local_a < *(int *)(iVar3 + 0x5e)) {
        iVar9 = *(int *)(iVar3 + 0x60 + local_a * 2);
      }
      else {
        iVar9 = *(int *)(iVar3 + 0x3c);
      }
      if (iVar1 == -1) {
        if (*(int *)(iVar3 + 0x48) < 0) {
          iVar4 = 0;
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(iVar3 + 0x26);
          iVar4 = *(int *)(iVar3 + 0x28);
        }
        local_12 = CONCAT22(iVar8,iVar3);
        if (iVar4 == 0 && iVar6 == 0) {
          for (; ((uVar7 = (uint)*(byte *)(iVar5 + iVar9 + -1), uVar7 < 0x80 &&
                  ((*(byte *)(uVar7 + 0x1529) & 8) != 0)) && (iVar10 < iVar9)); iVar9 = iVar9 + -1)
          {
          }
        }
        else {
          while ((iVar10 < iVar9 && (*(byte *)(iVar5 + iVar9 + -1) < 0x21))) {
            iVar9 = iVar9 + -1;
          }
          local_12 = *(undefined4 *)param_2;
        }
      }
      else {
        local_12 = CONCAT22(iVar8,iVar3);
        if ((*(char *)(iVar5 + iVar9 + -1) == '\r') && (iVar10 < iVar9)) {
          iVar9 = iVar9 + -1;
        }
      }
      goto LAB_10a8_10cf;
    }
  }
  local_12 = CONCAT22(iVar8,iVar3);
  iVar10 = 0;
  iVar9 = 0;
LAB_10a8_10cf:
  uVar11 = (undefined2)((ulong)local_12 >> 0x10);
  iVar8 = (int)local_12;
  iVar3 = *(int *)(iVar8 + 6) - *(int *)(iVar8 + 2);
  if (iVar10 < iVar9) {
    FUN_1128_0000(*(undefined4 *)(iVar8 + 0x3e));
    iVar8 = FUN_1150_0564(iVar9 - iVar10,iVar10,
                          *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_2 + 0x3e),
                          (int *)param_2,uVar12);
    iVar3 = -(iVar8 - iVar3);
  }
  else {
    iVar3 = iVar3 + -1;
  }
  if (iVar1 == 1) {
    iVar3 = iVar3 / 2;
  }
  return iVar3;
}


