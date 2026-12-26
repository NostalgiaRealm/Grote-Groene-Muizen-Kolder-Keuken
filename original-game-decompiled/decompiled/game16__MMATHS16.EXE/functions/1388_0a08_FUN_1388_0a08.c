
/* ==== FUN_1388_0a08 @ 1388:0a08 ==== 
 * signature: undefined __stdcall16far FUN_1388_0a08(void)
 * body: 1388:0a08-1388:0aa8
 */

undefined4 __stdcall16far FUN_1388_0a08(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  FUN_1078_0f88(param_2);
  uVar6 = FUN_1388_077c(param_2);
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = *(int *)((int)param_2 + 0x66);
  if (iVar2 == 0) {
    puVar7 = (undefined4 *)FUN_1078_0f16(uVar6,param_2);
    uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
    puVar3 = (undefined4 *)puVar7;
    *puVar7 = param_1;
    puVar3[1] = 0;
    puVar3[2] = 0xffffffff;
    puVar3[4] = 0;
    *(undefined2 *)(puVar3 + 3) = 1;
    *(undefined2 *)((int)puVar3 + 0xe) = 0;
    uVar8 = FUN_1078_0f16(2,0,param_2);
    pbVar1 = (byte *)((int)uVar8 + 0xc);
    *pbVar1 = *pbVar1 | 1;
  }
  *(int *)((int)param_2 + 0x66) = iVar2;
  if (iVar2 != 0) {
    uVar6 = 0xffffffff;
  }
  FUN_1078_0fbe(param_2);
  return uVar6;
}


