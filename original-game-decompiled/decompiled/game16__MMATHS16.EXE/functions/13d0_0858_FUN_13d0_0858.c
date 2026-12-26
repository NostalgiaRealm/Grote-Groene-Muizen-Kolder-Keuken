
/* ==== FUN_13d0_0858 @ 13d0:0858 ==== 
 * signature: undefined __stdcall16far FUN_13d0_0858(void)
 * body: 13d0:0858-13d0:088f
 */

void __stdcall16far FUN_13d0_0858(undefined4 *param_1,undefined2 param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_13e0_0e10(param_1,param_2);
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  *(undefined4 *)(iVar2 + 0x2a) = 0;
  pbVar1 = (byte *)(iVar2 + 0xd);
  *pbVar1 = *pbVar1 & 0xf7;
  return;
}


