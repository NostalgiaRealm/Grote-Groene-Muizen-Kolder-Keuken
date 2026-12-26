
/* ==== FUN_11d8_1102 @ 11d8:1102 ==== 
 * signature: undefined __stdcall16far FUN_11d8_1102(void)
 * body: 11d8:1102-11d8:1211
 */

void __stdcall16far FUN_11d8_1102(char param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  int local_14;
  int local_e;
  
  bVar7 = false;
  uVar11 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
  iVar9 = (int)*(undefined4 *)param_2;
  piVar5 = (int *)*(undefined4 *)0x87a4;
  iVar10 = *(int *)(iVar9 + 0x14) * 0x16 + *piVar5;
  piVar3 = (int *)*(undefined4 *)(iVar10 + 0x1a);
  puVar4 = (undefined4 *)*(undefined4 *)(iVar10 + 0x1e);
  local_e = *(int *)(iVar9 + 0x4a);
  local_14 = *(int *)(iVar9 + 0x48);
  iVar10 = *(int *)(iVar9 + 0x2c);
  if (0 < *(int *)(iVar9 + 0x48)) {
    do {
      iVar9 = *param_2;
      iVar1 = ((int *)param_2)[1];
      iVar8 = *(int *)(iVar9 + local_e) * 0xe + *piVar3;
      iVar2 = ((int *)piVar3)[1];
      if (*(int *)(iVar8 + 0x20) == iVar10) {
        *(undefined2 *)(iVar8 + 0x14) = 0x85a;
        *(undefined2 *)(iVar8 + 0x16) = 0x1090;
        *(undefined2 *)(iVar8 + 0x1c) = 0xffff;
        *(undefined2 *)(iVar8 + 0x1e) = 0;
        *(undefined2 *)(iVar8 + 0x20) = 0;
        iVar9 = ((int *)(iVar9 + local_e))[1];
        if (-1 < iVar9) {
          uVar6 = *puVar4;
          *(undefined2 *)((int)uVar6 + iVar9 * 2 + 0x2e) = 0xffff;
          bVar7 = true;
        }
      }
      local_e = local_e + 0x2a;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  if ((param_1 != '\0') && (bVar7)) {
    FUN_1500_6cf2(puVar4);
  }
  return;
}


