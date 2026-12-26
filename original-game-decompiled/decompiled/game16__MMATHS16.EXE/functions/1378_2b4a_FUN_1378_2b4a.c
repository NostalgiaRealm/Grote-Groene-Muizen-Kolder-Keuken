
/* ==== FUN_1378_2b4a @ 1378:2b4a ==== 
 * signature: undefined __stdcall16far FUN_1378_2b4a(void)
 * body: 1378:2b4a-1378:2bb6;1378:2bb8-1378:2ce7
 */

int * __stdcall16far FUN_1378_2b4a(long *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int local_14;
  int local_10;
  int local_4;
  
  if (((param_2 == 0 && param_1 == (long *)0x0) || (*param_1 == 0)) ||
     (puVar9 = (undefined4 *)FUN_1090_0a3a(param_1,param_2), puVar9 == (undefined4 *)0x0)) {
    piVar3 = (int *)0x0;
  }
  else {
    uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar6 = (int)*param_1;
    if (*(int *)(iVar6 + 0x20) == *(int *)(iVar6 + 0x22)) {
      piVar3 = (int *)FUN_1160_027c((long)*(int *)((int)*param_1 + 0x20),0x10001,puVar9,param_1,
                                    param_2);
    }
    else {
      iVar6 = FUN_10a0_054a((long)*(int *)((int)*param_1 + 0x20),puVar9);
      local_4 = FUN_10a0_054a((long)*(int *)((int)*param_1 + 0x22),puVar9);
      if (*(int *)((int)*puVar9 + local_4 * 4 + 0x14) == *(int *)((int)*param_1 + 0x22)) {
        local_4 = local_4 + -1;
      }
      local_10 = (local_4 - iVar6) + 1;
      piVar10 = (int *)FUN_1130_05c4(local_10 * 0x14 + 2,0);
      piVar3 = (int *)piVar10;
      if (piVar10 != (int *)0x0) {
        **(int **)piVar10 = local_10;
        iVar1 = piVar3[1];
        iVar4 = *piVar10 + 2;
        uVar8 = (undefined2)((ulong)*puVar9 >> 0x10);
        iVar7 = (int)*puVar9;
        uVar2 = *(undefined4 *)*(undefined4 *)(iVar7 + 4);
        piVar5 = (int *)(iVar7 + iVar6 * 4 + 0x14);
        iVar6 = *(int *)((int)*param_1 + 0x20);
        while (local_10 = local_10 + -1, -1 < local_10) {
          local_14 = (int)uVar2;
          FUN_1160_01f6((long)*piVar5 - (long)iVar6,piVar5[1] * 0x12 + local_14,
                        (int)((ulong)uVar2 >> 0x10),iVar4,iVar1);
          iVar4 = iVar4 + 0x14;
          piVar5 = piVar5 + 2;
        }
        *(undefined4 *)((int)*(undefined4 *)piVar10 + 2) = 0;
      }
    }
  }
  return piVar3;
}


