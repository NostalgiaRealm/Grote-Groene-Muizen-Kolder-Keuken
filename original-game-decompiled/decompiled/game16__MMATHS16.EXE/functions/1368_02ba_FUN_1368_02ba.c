
/* ==== FUN_1368_02ba @ 1368:02ba ==== 
 * signature: undefined __stdcall16far FUN_1368_02ba(void)
 * body: 1368:02ba-1368:0317
 */

void __stdcall16far FUN_1368_02ba(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  
  puVar3 = (undefined2 *)*param_3;
  FUN_1090_0a08(puVar3);
  uVar5 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar4 = (undefined2 *)puVar3;
  *puVar3 = 2;
  puVar1 = (undefined4 *)*(int *)&DAT_1610_2950;
  uVar2 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_2950 + 2);
  *(undefined4 *)(puVar4 + 10) = *puVar1;
  *(undefined4 *)(puVar4 + 0xc) = puVar1[1];
  *(undefined4 *)(puVar4 + 0xf) = *param_1;
  puVar4[0x11] = *(undefined2 *)(param_1 + 1);
  FUN_1080_04d0(puVar4,uVar5);
  return;
}


