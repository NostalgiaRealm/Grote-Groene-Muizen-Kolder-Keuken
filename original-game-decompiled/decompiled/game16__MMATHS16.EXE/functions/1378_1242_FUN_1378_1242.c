
/* ==== FUN_1378_1242 @ 1378:1242 ==== 
 * signature: undefined __stdcall16far FUN_1378_1242(void)
 * body: 1378:1242-1378:1458
 */

void __stdcall16far
FUN_1378_1242(undefined4 *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
             undefined2 param_5,long param_6,undefined4 param_7,int param_8)

{
  int *piVar1;
  long *plVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 local_1c;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_8 == 0) {
    local_a = *param_2;
    local_e = *param_1;
    iVar4 = *(int *)((int)*param_4 + 0x22);
    local_1c = (undefined4 *)CONCAT22(param_5,param_4);
    FUN_10a8_056e(1,iVar4,iVar4 >> 0xf,(long)*param_3,(undefined2)local_e,
                  *(undefined2 *)((int)(undefined4 *)param_1 + 2),local_a,param_4,param_5);
    FUN_1158_0894(param_1,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10));
    *(undefined2 *)((int)*local_1c + 0x38) = 0;
    *(undefined4 *)((int)*local_1c + 0x34) = 0;
    piVar1 = (int *)((int)*local_1c + 0x20);
    *piVar1 = *piVar1 + (int)param_6;
    piVar1 = (int *)((int)*local_1c + 0x22);
    *piVar1 = *piVar1 + (int)param_6;
    FUN_10a8_0cea();
    FUN_10a0_01d2();
    FUN_10a0_03e6();
  }
  else {
    plVar2 = (long *)*(long *)((int)*param_4 + 0x3e);
    if ((plVar2 != (long *)0x0) && (*plVar2 != 0)) {
      FUN_10a0_03e6();
      FUN_10a0_01d2();
      FUN_1160_001c(&local_e,unaff_SS,&local_a,unaff_SS,param_4,param_5);
      FUN_10a8_0cea();
      uVar6 = (undefined2)((ulong)*param_4 >> 0x10);
      iVar4 = (int)*param_4;
      if (*(int *)(iVar4 + 0x3c) < *(int *)(iVar4 + 0x20)) {
        uVar6 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar4 = (int)*param_4;
        *(undefined2 *)(iVar4 + 0x20) = *(undefined2 *)(iVar4 + 0x3c);
      }
      uVar6 = (undefined2)((ulong)*param_4 >> 0x10);
      iVar5 = (int)*param_4;
      iVar4 = *(int *)(iVar5 + 0x20);
      FUN_10c0_0324(*(int *)(iVar5 + 0x3c) + param_6,*(undefined4 *)(iVar5 + 0x3e));
      uVar7 = (undefined2)((ulong)*param_4 >> 0x10);
      iVar5 = (int)*param_4;
      puVar3 = (undefined4 *)*(undefined4 *)(iVar5 + 0x3e);
      local_6 = *puVar3;
      uVar6 = *(undefined2 *)((int)(undefined4 *)puVar3 + 2);
      iVar5 = *(int *)(iVar5 + 0x3c) - iVar4;
      FUN_1088_057a(iVar5,iVar5 >> 0xf,(int)local_6 + (int)param_6 + iVar4,uVar6,
                    (int)local_6 + iVar4,uVar6);
      FUN_1088_057a(param_6,(int)local_6 + iVar4,param_7);
      piVar1 = (int *)((int)*param_4 + 0x3c);
      *piVar1 = *piVar1 + (int)param_6;
      FUN_1378_2328(param_6,iVar4,iVar4 >> 0xf,iVar4,iVar4 >> 0xf,local_a);
      *param_2 = local_a;
      *param_1 = local_e;
      *param_3 = iVar4;
      return;
    }
  }
  return;
}


