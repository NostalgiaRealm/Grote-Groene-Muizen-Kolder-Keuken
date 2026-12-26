
/* ==== FUN_12b8_046c @ 12b8:046c ==== 
 * signature: undefined __stdcall16far FUN_12b8_046c(void)
 * body: 12b8:046c-12b8:0516;12b8:0518-12b8:0578
 */

undefined2 __stdcall16far
FUN_12b8_046c(int *param_1,undefined2 param_2,int *param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  long *plVar3;
  undefined2 uVar4;
  int iVar5;
  long *plVar6;
  int iVar7;
  undefined2 uVar8;
  long *plVar9;
  undefined2 local_10;
  undefined4 local_6;
  
  plVar6 = (long *)*param_1;
  iVar5 = ((int *)param_1)[1];
  iVar7 = *(int *)((int)plVar6 + 0x5e);
  plVar9 = (long *)CONCAT22(iVar5,plVar6);
  if (iVar7 != 0) {
    uVar2 = iVar7 * 0x14 + 0x60;
    local_6 = (long *)CONCAT22(iVar5,plVar6);
    plVar9 = (long *)FUN_1138_03fa(iVar7 * 0x14 + 0x74,0xffeb < uVar2);
    uVar4 = (undefined2)((ulong)plVar9 >> 0x10);
    plVar3 = (long *)plVar9;
    if (plVar9 == (long *)0x0) {
      iVar7 = iVar7 + -1;
      plVar9 = (long *)CONCAT22(iVar5,plVar6);
    }
    else {
      FUN_1088_057a(uVar2,plVar9,local_6);
      if (plVar3[1] != 0) {
        puVar1 = (undefined2 *)plVar3[1];
        *puVar1 = plVar3;
        ((undefined2 *)puVar1)[1] = uVar4;
      }
      if (*plVar9 != 0) {
        uVar8 = (undefined2)((ulong)*plVar9 >> 0x10);
        iVar5 = (int)*plVar9;
        *(undefined2 *)(iVar5 + 4) = plVar3;
        *(undefined2 *)(iVar5 + 6) = uVar4;
      }
      FUN_1138_005a(local_6);
    }
  }
  local_10 = (undefined2)((ulong)plVar9 >> 0x10);
  plVar6 = (long *)plVar9;
  FUN_1088_057a(0x12,plVar6 + iVar7 * 5 + 0x18,local_10,param_4);
  *(int *)((int)plVar6 + iVar7 * 0x14 + 0x72) = *param_3 - ((int *)param_3)[3];
  *(int *)((int)plVar6 + 0x5e) = iVar7 + 1;
  *(long **)param_1 = plVar9;
  return 1;
}


