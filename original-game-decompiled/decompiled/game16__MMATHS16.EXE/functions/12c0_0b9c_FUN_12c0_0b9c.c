
/* ==== FUN_12c0_0b9c @ 12c0:0b9c ==== 
 * signature: undefined __stdcall16far FUN_12c0_0b9c(void)
 * body: 12c0:0b9c-12c0:0bb6;12c0:0bb8-12c0:0d7c
 */

void __stdcall16far
FUN_12c0_0b9c(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined4 *param_4,
             undefined4 param_5,undefined4 *param_6,undefined2 param_7,int param_8,int param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined1 local_2c [16];
  undefined4 local_1c;
  undefined4 local_10;
  undefined4 *local_c;
  undefined2 local_8;
  long local_6;
  
  cVar3 = FUN_10b8_0878();
  if (cVar3 != '\0') {
    DAT_1610_2d6a = 7;
    return;
  }
  cVar3 = FUN_1218_0d10(0,local_2c,unaff_SS,*param_4,param_5);
  if (cVar3 != '\0') {
    local_1c = 0;
    local_8 = FUN_1250_0334();
    FUN_1198_007a();
    local_6 = 0x220400;
    if (param_9 != 0 || param_8 != 0) {
      local_6 = 0x260400;
      iVar6 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166;
      uVar8 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
      iVar4 = (int)*(undefined4 *)DAT_1610_0cc8;
      *(int *)(iVar4 + iVar6 + -0x146) = param_8;
      *(int *)(iVar4 + iVar6 + -0x144) = param_9;
    }
    if (DAT_1610_0d52 != '\0') {
      local_6 = local_6 + 2;
    }
    uVar8 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
    puVar7 = (undefined4 *)
             ((int)*(undefined4 *)DAT_1610_0cc8 +
              *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + -0x138);
    puVar5 = param_6;
    for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined2 *)puVar7 = *(undefined2 *)puVar5;
    cVar3 = FUN_11b8_1440(*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 +
                          *DAT_1610_0cc8 + -0x146,((int *)DAT_1610_0cc8)[1],local_6,param_6,param_7)
    ;
    if (cVar3 == '\0') {
      FUN_1258_0472(DAT_1610_29f0);
      DAT_1610_2d6a = 0x13;
    }
    else {
      iVar4 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + *DAT_1610_0cc8;
      if ((*(int *)(iVar4 + -0x13e) < 0x4bb) || (*(long *)(iVar4 + -0x146) == 0)) {
        FUN_14d0_0aba();
      }
      uVar8 = DAT_1610_29f0._2_2_;
      puVar7 = (undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0x72);
      *param_3 = *(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0x6e);
      ((undefined4 *)param_3)[1] = *puVar7;
      FUN_1178_1150();
      *param_4 = *(undefined4 *)((int)DAT_1610_29f8 + 8);
      *(undefined4 *)((int)DAT_1610_29f8 + 8) = 0;
      FUN_11a8_1032(DAT_1610_2a20);
      DAT_1610_29f8 = 0;
      *(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0x66) = 0;
      *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x42) = 1;
      *(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0x7a) = local_10;
    }
    FUN_1250_0422();
    FUN_1168_0844(local_2c,unaff_SS);
    DAT_1610_2a20 = local_c;
    DAT_1610_29f8 = *local_c;
  }
  return;
}


