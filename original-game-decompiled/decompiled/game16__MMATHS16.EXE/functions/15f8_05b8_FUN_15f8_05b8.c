
/* ==== FUN_15f8_05b8 @ 15f8:05b8 ==== 
 * signature: undefined __stdcall16near FUN_15f8_05b8(void)
 * body: 15f8:05b8-15f8:06b8;15f8:06ba-15f8:06e3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_15f8_05b8(int param_1,uint param_2,undefined2 param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = (uint)(param_4 >> 10) & 0x1f;
  uVar4 = param_2 >> 10 & 0x1f;
  if (uVar1 < uVar4) {
    iVar2 = uVar1 + *(byte *)(DAT_1610_27a8 + ((uVar4 - uVar1) * 0x10 - param_1) + 0xf);
  }
  else {
    iVar2 = *(byte *)((uVar1 - uVar4) * 0x10 + DAT_1610_27a8 + param_1) + uVar4;
  }
  uVar1 = (uint)(param_4 >> 5) & 0x1f;
  uVar4 = param_2 >> 5 & 0x1f;
  if (uVar1 < uVar4) {
    iVar3 = uVar1 + *(byte *)(((uVar4 - uVar1) * 0x10 - param_1) + DAT_1610_27a8 + 0xf);
  }
  else {
    iVar3 = *(byte *)((uVar1 - uVar4) * 0x10 + DAT_1610_27a8 + param_1) + uVar4;
  }
  uVar4 = (byte)param_4 & 0x1f;
  param_2 = param_2 & 0x1f;
  if (uVar4 < param_2) {
    param_2 = uVar4 + *(byte *)(((param_2 - uVar4) * 0x10 - param_1) + DAT_1610_27a8 + 0xf);
  }
  else {
    param_2 = *(byte *)((uVar4 - param_2) * 0x10 + DAT_1610_27a8 + param_1) + param_2;
  }
  return iVar3 << 5 | iVar2 << 10 | param_2;
}


