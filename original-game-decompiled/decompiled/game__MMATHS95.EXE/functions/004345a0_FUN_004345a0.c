
/* ==== FUN_004345a0 @ 004345a0 ==== 
 * signature: undefined2 * __stdcall FUN_004345a0(int * param_1)
 * body: 004345a0-004345fa
 */

undefined2 * FUN_004345a0(int *param_1)

{
  byte *pbVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar2 = (undefined2 *)FUN_00429030(0x152,1);
  pbVar1 = (byte *)(puVar2 + 0x13);
  FUN_00427a30(param_1,pbVar1);
  FUN_0042a0f0(pbVar1,pbVar1);
  *puVar2 = 0xffff;
  FUN_004344e0((undefined4 *)(puVar2 + 7));
  *(undefined4 *)(puVar2 + 5) = 0;
  puVar2[0x96] = 0;
  *(undefined4 *)(puVar2 + 0xa4) = 0;
  puVar4 = (undefined4 *)(puVar2 + 0x97);
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  return puVar2;
}


