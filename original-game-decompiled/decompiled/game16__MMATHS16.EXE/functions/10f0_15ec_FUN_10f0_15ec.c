
/* ==== FUN_10f0_15ec @ 10f0:15ec ==== 
 * signature: undefined __stdcall16far FUN_10f0_15ec(void)
 * body: 10f0:15ec-10f0:175e
 */

void __stdcall16far FUN_10f0_15ec(int param_1,int param_2)

{
  byte *pbVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined4 local_6;
  
  uVar8 = 0x1610;
  uVar7 = FUN_10f0_0630(param_1,param_2);
  uVar6 = (undefined2)((ulong)uVar7 >> 0x10);
  uVar4 = (uint)uVar7;
  if (uVar4 != 0xffff) {
    pbVar1 = (byte *)*(undefined4 *)(uVar4 * 4 + 0x6ca8);
    *(byte **)(undefined4 *)&DAT_1610_07f2 = (byte *)pbVar1;
    *(undefined2 *)((int)(undefined4 *)&DAT_1610_07f2 + 2) = (int)((ulong)pbVar1 >> 0x10);
    *pbVar1 = *pbVar1 | 2;
    FUN_10f0_14f8(uVar8);
    *(int *)&DAT_1610_2944 = param_1;
    *(int *)((int)(undefined4 *)&DAT_1610_2944 + 2) = param_2;
    piVar2 = (int *)*(undefined4 *)0x29b8;
    *piVar2 = param_1;
    ((int *)piVar2)[1] = param_2;
    puVar5 = (undefined4 *)FUN_1138_03ea();
    local_6 = (undefined4 *)CONCAT22(uVar6,puVar5);
    puVar3 = (uint *)*local_6;
    *puVar3 = uVar4 | 0x8000;
    ((uint *)puVar3)[1] = 0;
    *(undefined4 *)(param_1 + 2) = local_6;
    FUN_10b0_0b18(*(undefined4 *)((int)*local_6 + 0x2a));
    uVar7 = *(undefined4 *)
             *(undefined4 *)((int)**(undefined4 **)*(undefined4 *)&DAT_1610_295c + 0x16);
    *(undefined4 *)((int)*local_6 + 0x2a) = *(undefined4 *)((int)uVar7 + 0x2a);
    uVar7 = FUN_1130_05c4(0x1a);
    uVar8 = (undefined2)((ulong)uVar7 >> 0x10);
    *(undefined2 *)(param_1 + 8) = (int)uVar7;
    *(undefined2 *)(param_1 + 10) = uVar8;
    uVar6 = FUN_1060_0590();
    *(undefined2 *)(param_1 + 0x18) = uVar6;
    *(undefined2 *)(param_1 + 0x1a) = uVar8;
    uVar6 = FUN_1060_0590();
    *(undefined2 *)(param_1 + 0x1c) = uVar6;
    *(undefined2 *)(param_1 + 0x1e) = uVar8;
    *(undefined4 *)(param_1 + 0x20) = 0;
    uVar6 = FUN_10f0_0226();
    FUN_10f0_0f02(uVar6,uVar8);
    *(undefined4 *)(param_1 + 0x3a) = 0;
    uVar6 = extraout_DX;
    uVar8 = FUN_10f0_0226();
    FUN_10f0_17d6(uVar8,uVar6);
    *(undefined4 *)(param_1 + 0x3e) = 0;
    uVar6 = extraout_DX_00;
    uVar8 = FUN_10f0_0226();
    FUN_10f0_07ca(uVar8,uVar6);
    *(undefined4 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x140) = *(undefined4 *)(param_1 + 0x3a);
    *(undefined4 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x144) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x148) = *(undefined4 *)(param_1 + 0x3e);
    FUN_10f0_1414(param_1,param_2);
    FUN_1010_0478();
  }
  return;
}


