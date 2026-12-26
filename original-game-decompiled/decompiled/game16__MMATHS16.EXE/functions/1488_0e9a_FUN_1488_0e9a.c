
/* ==== FUN_1488_0e9a @ 1488:0e9a ==== 
 * signature: undefined __stdcall16far FUN_1488_0e9a(void)
 * body: 1488:0e9a-1488:0eda;1488:0edc-1488:0f6f
 */

undefined2 __stdcall16far
FUN_1488_0e9a(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 local_22e [278];
  undefined4 local_118 [69];
  
  FUN_1030_0624(1);
  FUN_1488_0b78(local_118,unaff_SS,local_22e,unaff_SS,param_5);
  if (param_4 == 0 && param_3 == 0) {
    if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
      puVar6 = local_118;
      for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = param_1;
        param_1 = param_1 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined2 *)puVar6 = *(undefined2 *)param_1;
    }
  }
  else {
    FUN_1290_01e6(param_5,2,param_3,param_4,local_118,unaff_SS);
  }
  cVar3 = FUN_1488_0b28(local_118,unaff_SS,
                        *(int *)(param_5 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166 +
                        *DAT_1610_0cc8 + -0x138,((int *)DAT_1610_0cc8)[1],param_5);
  if (cVar3 != '\0') {
    uVar7 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
    puVar6 = (undefined4 *)
             ((int)*(undefined4 *)DAT_1610_0cc8 +
              *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + param_5 * 0x18 + 8) * 0x166 + -0x138);
    puVar5 = local_118;
    for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
  }
  return DAT_1610_2dc0;
}


