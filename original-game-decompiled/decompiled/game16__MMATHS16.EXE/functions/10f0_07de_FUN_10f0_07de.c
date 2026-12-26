
/* ==== FUN_10f0_07de @ 10f0:07de ==== 
 * signature: undefined __stdcall16far FUN_10f0_07de(void)
 * body: 10f0:07de-10f0:0884
 */

void __stdcall16far FUN_10f0_07de(int param_1,undefined2 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x2c) % (int)(uint)*(byte *)(param_1 + 0xc);
  *(int *)(param_1 + 0x32) = *(int *)(param_1 + 0x2e) % (int)(uint)*(byte *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x2c) + 0xf;
  *(int *)(param_1 + 0x34) = (int)(iVar3 + (iVar3 >> 0xf & 0xfU)) >> 4;
  iVar3 = *(int *)(param_1 + 0x2e) + 0xf;
  *(int *)(param_1 + 0x36) = (int)(iVar3 + (iVar3 >> 0xf & 0xfU)) >> 4;
  *(undefined4 *)(param_1 + 0x38) = 0;
  bVar1 = *(byte *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x2e);
  iVar2 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x22) = 0x10000;
  *(int *)(param_1 + 0x26) = iVar2 / (int)(uint)bVar1 + iVar3 / (int)(uint)bVar1 + 2;
  FUN_1190_0cbe(param_1,param_2);
  *(undefined2 *)(param_1 + 0x12) = 1;
  return;
}


