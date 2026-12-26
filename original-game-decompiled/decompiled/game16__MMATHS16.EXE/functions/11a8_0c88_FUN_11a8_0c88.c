
/* ==== FUN_11a8_0c88 @ 11a8:0c88 ==== 
 * signature: undefined __stdcall16far FUN_11a8_0c88(void)
 * body: 11a8:0c88-11a8:0dea
 */

void __stdcall16far FUN_11a8_0c88(int param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined1 local_8 [4];
  int local_4;
  
  iVar7 = param_2 * 0x18;
  FUN_1158_0098(param_1,param_1 >> 0xf,
                *(undefined4 *)
                 (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar7 + 8) * 0x166 + *DAT_1610_0cc8
                 + -0x14a));
  local_4 = DAT_1610_143e;
  if (DAT_1610_143e != 0) {
    DAT_1610_2d6a = DAT_1610_143e;
  }
  if (DAT_1610_2d6a == 0) {
    iVar2 = *(int *)(*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar7 + 8) * 0x166 +
                     *DAT_1610_0cc8 + 0xe);
    iVar10 = iVar2;
    iVar6 = iVar2;
    iVar5 = DAT_1610_143e;
    if (param_1 < iVar2) {
      for (; local_4 = iVar6, param_1 < iVar10; iVar10 = iVar10 + -1) {
        puVar8 = (undefined4 *)FUN_1010_0000(local_8,iVar10,param_2);
        FUN_1188_0390(*puVar8);
        iVar6 = local_4;
        iVar5 = local_4;
      }
      uVar3 = *(undefined4 *)
               *(undefined4 *)
                ((int)*(undefined4 *)DAT_1610_0cc8 +
                 *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar7 + 8) * 0x166 + -0x14a);
      uVar11 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar10 = (int)uVar3;
      *(int *)(iVar10 + 8) = param_1 + 1;
      *(int *)(iVar10 + 10) = param_1 + 1 >> 0xf;
      local_4 = iVar5;
      FUN_1120_0a74(*(undefined4 *)
                     ((int)*(undefined4 *)DAT_1610_0cc8 +
                      *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar7 + 8) * 0x166 + -0x14a));
    }
    FUN_11a8_0e40(param_1,param_2);
    puVar4 = (undefined4 *)
             *(undefined4 *)
              ((int)*(undefined4 *)DAT_1610_0cc8 +
               *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar7 + 8) * 0x166 + -0x14a);
    uVar11 = *(undefined2 *)((int)(undefined4 *)puVar4 + 2);
    puVar9 = (undefined2 *)((int)*puVar4 + iVar2 * 2 + 0x1e);
    if (iVar2 + 1 <= param_1) {
      for (iVar7 = (param_1 - (iVar2 + 1)) + 1; iVar7 != 0; iVar7 = iVar7 + -1) {
        puVar1 = puVar9;
        puVar9 = puVar9 + 1;
        *puVar1 = 0;
      }
    }
  }
  return;
}


