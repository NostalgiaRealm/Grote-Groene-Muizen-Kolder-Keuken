
/* ==== FUN_13e0_03aa @ 13e0:03aa ==== 
 * signature: undefined __stdcall16far FUN_13e0_03aa(void)
 * body: 13e0:03aa-13e0:042a;13e0:042c-13e0:043d
 */

void __stdcall16far
FUN_13e0_03aa(undefined2 param_1,undefined1 *param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  long *plVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 unaff_SS;
  undefined4 local_11c [69];
  long *local_6;
  
  iVar3 = ((int *)DAT_1610_0cc8)[1];
  puVar5 = (undefined4 *)
           (*(int *)(param_3 * 0x18 + (int)*(undefined4 *)*param_4 + 8) * 0x166 + *DAT_1610_0cc8 +
           -0x138);
  puVar8 = local_11c;
  for (iVar7 = 0x45; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)puVar5;
  param_4 = (undefined4 *)*param_4;
  uVar4 = *(undefined2 *)((int)(undefined4 *)param_4 + 2);
  plVar6 = (long *)((int)*param_4 + param_3 * 0x18);
  local_6 = (long *)CONCAT22((int)((ulong)*param_4 >> 0x10),plVar6 + -1);
  if ((*plVar6 != 0) && ((char)plVar6[4] != '\0')) {
    FUN_12d8_047e(0,param_1,param_2,local_11c,unaff_SS);
    return;
  }
  ((undefined1 *)param_2)[1] = 0;
  *param_2 = 0;
  return;
}


