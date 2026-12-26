
/* ==== FUN_10f0_1414 @ 10f0:1414 ==== 
 * signature: undefined __stdcall16far FUN_10f0_1414(void)
 * body: 10f0:1414-10f0:14e7
 */

void __stdcall16far FUN_10f0_1414(undefined2 *param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined2 *)param_1;
  *param_1 = 0;
  *(undefined4 *)(puVar6 + 0x2e) = 0;
  *(undefined4 *)(puVar6 + 0x30) = 0;
  *(undefined4 *)(puVar6 + 0x32) = 0;
  *(undefined4 *)(puVar6 + 0x34) = 0;
  puVar6[3] = 0xc000;
  if (*(long *)(puVar6 + 4) != 0) {
    puVar3 = *(undefined4 **)(puVar6 + 4);
    puVar2 = (undefined2 *)*puVar3;
    puVar5 = (undefined2 *)puVar2;
    *puVar5 = 0;
    uVar8 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar5[1] = 0;
    puVar5[2] = 0;
    uVar4 = DAT_1610_29ea;
    puVar1 = DAT_1610_29e8 + 1;
    *(undefined4 *)(puVar5 + 3) = *DAT_1610_29e8;
    puVar5[5] = *(undefined2 *)puVar1;
    *(undefined4 *)(puVar5 + 6) = 0;
    puVar5[8] = 0;
    *(undefined4 *)(puVar5 + 9) = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0xc000;
  }
  puVar6[6] = 0;
  puVar6[7] = 0;
  *(undefined4 *)(puVar6 + 0x28) = 0xffffff;
  *(undefined4 *)(puVar6 + 0x2a) = 0;
  puVar6[0x12] = 1;
  puVar6[0x15] = 1;
  FUN_10f0_1b0e(0,0,0);
  FUN_10f0_1a52(0xffff,0xffffffff);
  FUN_10f0_11c4(param_1);
  return;
}


