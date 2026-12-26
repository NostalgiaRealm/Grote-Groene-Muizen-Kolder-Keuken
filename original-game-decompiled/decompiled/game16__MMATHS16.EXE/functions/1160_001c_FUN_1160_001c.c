
/* ==== FUN_1160_001c @ 1160:001c ==== 
 * signature: undefined __stdcall16far FUN_1160_001c(void)
 * body: 1160:001c-1160:00a4;1160:00a6-1160:0122;1160:0124-1160:017c
 */

void __stdcall16far FUN_1160_001c(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined4 local_e;
  undefined2 *local_8;
  undefined2 local_6;
  int local_4;
  
  *param_2 = 0;
  *param_1 = 0;
  if (param_3 != (int *)0x0) {
    local_e = (undefined4 *)0x0;
    if ((*(long *)((int)*(undefined4 *)param_3 + 0x3e) != 0) &&
       (iVar5 = *(int *)((int)*(undefined4 *)param_3 + 0x5e), 0 < iVar5)) {
      local_e = (undefined4 *)FUN_1130_05c4((iVar5 + 1) * 2,0);
      if (local_e != (undefined4 *)0x0) {
        iVar1 = ((int *)param_3)[1];
        local_8 = *(undefined2 **)local_e;
        local_6 = ((undefined2 *)local_e)[1];
        iVar3 = iVar5;
        puVar4 = (undefined2 *)(*param_3 + 0x60);
        puVar6 = local_8;
        while (iVar3 = iVar3 + -1, -1 < iVar3) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        *puVar6 = *(undefined2 *)((int)*(undefined4 *)param_3 + 0x3c);
        local_4 = iVar5;
      }
    }
    *param_2 = local_e;
    puVar8 = (undefined4 *)FUN_1090_0a3a(param_3);
    local_4 = (int)((ulong)puVar8 >> 0x10);
    if ((puVar8 == (undefined4 *)0x0) || (*(int *)((int)*(undefined4 *)param_3 + 0x18) != -1)) {
      local_e = (undefined4 *)FUN_1130_05c4(4);
      if (local_e != (undefined4 *)0x0) {
        *(undefined2 *)*local_e = *(undefined2 *)((int)*(undefined4 *)param_3 + 0x18);
        *(undefined2 *)((int)*local_e + 2) = *(undefined2 *)((int)*(undefined4 *)param_3 + 0x1a);
      }
    }
    else {
      uVar7 = (undefined2)((ulong)*puVar8 >> 0x10);
      iVar5 = (int)*puVar8;
      puVar2 = (undefined4 *)*(int *)(iVar5 + 8);
      local_8 = (undefined2 *)*(int *)(iVar5 + 10);
      if (local_8 == (undefined2 *)0x0 && puVar2 == (undefined4 *)0x0) {
        local_e = (undefined4 *)0x0;
      }
      else {
        local_e = (undefined4 *)CONCAT22(local_8,puVar2);
        FUN_1088_0bdc(&local_e,unaff_SS);
      }
    }
    *param_1 = local_e;
  }
  return;
}


