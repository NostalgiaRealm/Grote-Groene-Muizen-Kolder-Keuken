
/* ==== FUN_1038_0118 @ 1038:0118 ==== 
 * signature: undefined __stdcall16far FUN_1038_0118(void)
 * body: 1038:0118-1038:020c
 */

uint __stdcall16far FUN_1038_0118(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  uint local_c;
  
  local_c = 0;
  if (param_3 != 0 || param_2 != 0) {
    piVar2 = (int *)*(undefined4 *)0x87a4;
    iVar1 = ((int *)piVar2)[1];
    iVar4 = *piVar2 + param_2 * 0x16;
    local_c = *(uint *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 8) + param_1 * 2 + 0x2c);
    if (-1 < (int)local_c) {
LAB_1038_01b1:
      uVar7 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar4 + 4) >> 0x10);
      iVar5 = (int)*(undefined4 *)*(undefined4 *)(iVar4 + 4) + local_c * 0xe;
      uVar6 = FUN_1060_0a6c(*(undefined2 *)(iVar5 + 0x1e),
                            *(undefined4 *)
                             (*(int *)(iVar5 + 0x1c) * 0xc +
                              (int)*(undefined4 *)*(undefined4 *)(iVar4 + 8) + 0x60),
                            (int)DAT_1610_138c);
      return uVar6;
    }
    iVar4 = *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 8) + 0x2c);
    if (-1 < iVar4) {
      iVar5 = *piVar2 + iVar4 * 0x16;
      iVar4 = iVar5 + 0x16;
      uVar3 = *(undefined4 *)*(undefined4 *)(iVar5 + 0x1e);
      local_c = *(uint *)(param_1 * 2 + (int)uVar3 + 0x2c);
      if (-1 < (int)local_c) goto LAB_1038_01b1;
    }
  }
  return local_c & 0xff00;
}


