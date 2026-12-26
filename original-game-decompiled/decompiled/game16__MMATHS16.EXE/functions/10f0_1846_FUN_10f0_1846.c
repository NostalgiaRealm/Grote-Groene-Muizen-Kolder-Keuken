
/* ==== FUN_10f0_1846 @ 10f0:1846 ==== 
 * signature: undefined __stdcall16far FUN_10f0_1846(void)
 * body: 10f0:1846-10f0:195c;10f0:195e-10f0:19a6
 */

undefined4 * __stdcall16far FUN_10f0_1846(int param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int *piVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  undefined4 local_18;
  int local_14;
  undefined4 *local_e;
  int local_8;
  undefined4 local_6;
  
  local_e = (undefined4 *)0x0;
  local_6._2_2_ = 0;
  puVar2 = (undefined4 *)*(undefined4 *)(param_2 + 4);
  uVar10 = *(undefined4 *)puVar2;
  puVar3 = (undefined4 *)*(undefined4 *)((int)uVar10 + 10);
  cVar5 = FUN_1028_04ee(puVar3,param_2,param_3);
  if ((cVar5 == '\0') ||
     (uVar9 = extraout_DX, puVar6 = (undefined4 *)FUN_1018_046e(), *(int *)((int)*puVar6 + 4) != 0))
  goto LAB_10f0_199c;
  puVar6 = (undefined4 *)FUN_1018_046e(param_2,param_3);
  uVar10 = *(undefined4 *)*(undefined4 *)((int)*puVar6 + 0x16);
  uVar10 = FUN_1018_045e(*(undefined4 *)((int)uVar10 + 0x2a));
  cVar5 = FUN_1028_00c4(uVar10,param_2,param_3);
  if (cVar5 == '\0') goto LAB_10f0_199c;
  uVar9 = extraout_DX_00;
  puVar6 = (undefined4 *)FUN_1018_046e();
  uVar10 = *(undefined4 *)*(undefined4 *)((int)*puVar6 + 0x16);
  uVar10 = *(undefined4 *)*(undefined4 *)((int)uVar10 + 0x2a);
  iVar1 = *(int *)((int)uVar10 + 6);
  if (param_1 == 0) {
    local_14 = -1;
LAB_10f0_18f3:
    local_18 = CONCAT22(local_14,local_14);
  }
  else {
    if (iVar1 <= param_1) {
      local_14 = 0;
      goto LAB_10f0_18f3;
    }
    uVar10 = *puVar2;
    piVar4 = (int *)*(undefined4 *)((int)uVar10 + 0x12);
    iVar7 = *piVar4 + param_1 * 8;
    local_18 = *(undefined4 *)(iVar7 + 10);
    local_14 = *(int *)(iVar7 + 0xe);
  }
  puVar2 = (undefined4 *)*puVar3;
  puVar6 = (undefined4 *)puVar2;
  uVar9 = (undefined2)((ulong)puVar2 >> 0x10);
  *puVar2 = 0;
  *(undefined2 *)(puVar6 + 1) = 0;
  *(int *)((int)puVar6 + 6) = iVar1;
  local_8 = 0;
  if (-1 < iVar1) {
    local_6 = (int *)CONCAT22(uVar9,puVar6 + 2);
    do {
      *local_6 = local_8;
      uVar9 = (undefined2)((ulong)local_6 >> 0x10);
      piVar8 = (int *)local_6;
      *(undefined4 *)(piVar8 + 1) = local_18;
      piVar8[3] = local_14;
      local_6 = (int *)CONCAT22(uVar9,piVar8 + 4);
      local_8 = local_8 + 1;
    } while (local_8 <= iVar1);
  }
  local_e = (undefined4 *)puVar3;
  local_6._2_2_ = (undefined2)((ulong)puVar3 >> 0x10);
LAB_10f0_199c:
  return (undefined4 *)CONCAT22(local_6._2_2_,local_e);
}


