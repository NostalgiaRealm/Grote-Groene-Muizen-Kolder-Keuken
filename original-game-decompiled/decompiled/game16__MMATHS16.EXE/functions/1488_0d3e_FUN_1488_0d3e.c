
/* ==== FUN_1488_0d3e @ 1488:0d3e ==== 
 * signature: undefined __stdcall16far FUN_1488_0d3e(void)
 * body: 1488:0d3e-1488:0d82;1488:0d84-1488:0dec;1488:0dee-1488:0e99
 */

undefined2 __stdcall16far FUN_1488_0d3e(char param_1,undefined4 *param_2,int param_3,long param_4)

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
  undefined4 local_11a [69];
  char local_3;
  
  local_3 = '\x01';
  if ((param_1 == '\0') || (cVar3 = FUN_1488_0c82(), cVar3 != '\0')) {
    FUN_1030_0624();
    if (param_4 == 0) {
      if (param_3 == 0 && param_2 == (undefined4 *)0x0) {
        iVar5 = ((int *)DAT_1610_0cc8)[1];
        puVar4 = (undefined4 *)
                 (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + *DAT_1610_0cc8 +
                 -0x138);
        puVar7 = local_11a;
        for (iVar6 = 0x45; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          puVar1 = puVar4;
          puVar4 = puVar4 + 1;
          *puVar2 = *puVar1;
        }
        *(undefined2 *)puVar7 = *(undefined2 *)puVar4;
        local_3 = 0 < *(int *)((undefined4 *)DAT_1610_29f0 + 0x10);
      }
      else {
        puVar7 = local_11a;
        for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          puVar1 = param_2;
          param_2 = param_2 + 1;
          *puVar2 = *puVar1;
        }
        *(undefined2 *)puVar7 = *(undefined2 *)param_2;
      }
    }
    else {
      FUN_1290_01e6(0x20001,param_4,local_11a,unaff_SS);
    }
    iVar5 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + *DAT_1610_0cc8;
    cVar3 = FUN_1488_0af2(local_11a,unaff_SS,iVar5 + -0x138,((int *)DAT_1610_0cc8)[1],iVar5 + -0x146
                          ,((int *)DAT_1610_0cc8)[1]);
    if (cVar3 != '\0') {
      uVar8 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
      puVar7 = (undefined4 *)
               ((int)*(undefined4 *)DAT_1610_0cc8 +
                *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + -0x138);
      puVar4 = local_11a;
      for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined2 *)puVar7 = *(undefined2 *)puVar4;
      FUN_14a0_08ba(DAT_1610_29f0);
    }
    if (local_3 != '\0') {
      FUN_11c0_0c5c(*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + *DAT_1610_0cc8 +
                    -0x138,((int *)DAT_1610_0cc8)[1],(undefined4 *)DAT_1610_29f0 + 0x10);
    }
  }
  return DAT_1610_2dc0;
}


