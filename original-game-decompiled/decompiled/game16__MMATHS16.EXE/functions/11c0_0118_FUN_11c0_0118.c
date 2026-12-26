
/* ==== FUN_11c0_0118 @ 11c0:0118 ==== 
 * signature: undefined __stdcall16far FUN_11c0_0118(void)
 * body: 11c0:0118-11c0:018b
 */

undefined2 * __stdcall16far FUN_11c0_0118(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  
  puVar6 = (undefined2 *)FUN_1178_1546(1,0x13a);
  uVar4 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar5 = (undefined2 *)puVar6;
  puVar1 = puVar5 + 0x12;
  FUN_1170_0f02(puVar1,uVar4,param_1);
  FUN_1188_0008(puVar1,uVar4,puVar1,uVar4);
  *puVar6 = 0xffff;
  FUN_11c0_0000(puVar5 + 6,uVar4);
  puVar5[5] = 0;
  puVar5[0x95] = 0;
  *(undefined4 *)(puVar5 + 0x98) = 0;
  puVar5 = puVar5 + 0x96;
  for (iVar3 = 2; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = 0;
  }
  return puVar6;
}


