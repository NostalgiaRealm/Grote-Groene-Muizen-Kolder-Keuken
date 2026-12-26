
/* ==== FUN_12f0_02e2 @ 12f0:02e2 ==== 
 * signature: undefined __stdcall16far FUN_12f0_02e2(void)
 * body: 12f0:02e2-12f0:0367
 */

void __stdcall16far FUN_12f0_02e2(undefined4 *param_1,undefined2 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  
  puVar1 = (undefined1 *)*param_1;
  uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar2 = (undefined1 *)puVar1;
  *puVar1 = 0x10;
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)((int)*param_1 + 2);
  puVar2[1] = 0;
  puVar2[10] = 0xff;
  puVar2[0xb] = 0;
  *(int *)(puVar2 + 0xe) = DAT_1610_2a26;
  *(int *)(puVar2 + 0xc) = DAT_1610_2a24;
  if (param_1[1] == 0) {
    *(int *)(puVar2 + 0x12) = DAT_1610_2a2a - DAT_1610_2a26;
    *(int *)(puVar2 + 0x10) = DAT_1610_2a28 - DAT_1610_2a24;
  }
  *(undefined2 **)(param_1 + 2) = (undefined2 *)&DAT_1610_2a24;
  *(undefined2 *)((int)param_1 + 10) = 0x1610;
  FUN_12f0_020a(param_1,param_2);
  return;
}


