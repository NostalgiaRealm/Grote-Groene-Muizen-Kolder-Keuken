
/* ==== FUN_1598_0a76 @ 1598:0a76 ==== 
 * signature: undefined __stdcall16far FUN_1598_0a76(void)
 * body: 1598:0a76-1598:0afc;1598:0afe-1598:0bb4
 */

undefined2 __stdcall16far FUN_1598_0a76(char param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 local_11e [69];
  char local_7;
  undefined4 local_6;
  
  local_6 = 0;
  local_7 = '\x01';
  FUN_1030_0624();
  DAT_1610_2d6a = 0;
  uVar8 = (undefined2)((ulong)DAT_1610_0cc8 >> 0x10);
  if (param_3 == 0 && param_2 == (undefined4 *)0x0) {
    iVar6 = ((int *)DAT_1610_0cc8)[1];
    puVar4 = (undefined4 *)
             (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + *DAT_1610_0cc8 + -0x138)
    ;
    puVar7 = local_11e;
    for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined2 *)puVar7 = *(undefined2 *)puVar4;
    local_7 = 0 < *(int *)((undefined4 *)DAT_1610_29f0 + 0x10);
  }
  else {
    puVar7 = local_11e;
    for (iVar6 = 0x45; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = param_2;
      param_2 = param_2 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined2 *)puVar7 = *(undefined2 *)param_2;
  }
  if (param_1 != '\0') {
    local_6 = 0x400000;
  }
  iVar5 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + *DAT_1610_0cc8;
  iVar6 = ((int *)DAT_1610_0cc8)[1];
  cVar3 = FUN_1490_2218(0,local_11e,unaff_SS,local_6,iVar5 + -0x138,iVar6,iVar5 + -0x146,iVar6);
  if (cVar3 != '\0') {
    uVar8 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
    puVar7 = (undefined4 *)
             ((int)*(undefined4 *)DAT_1610_0cc8 +
              *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + -0x138);
    puVar4 = local_11e;
    for (iVar6 = 0x45; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined2 *)puVar7 = *(undefined2 *)puVar4;
  }
  if (local_7 != '\0') {
    FUN_11c0_0c5c(*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + *DAT_1610_0cc8 +
                  -0x138,((int *)DAT_1610_0cc8)[1],(undefined4 *)DAT_1610_29f0 + 0x10);
  }
  return DAT_1610_2dc0;
}


