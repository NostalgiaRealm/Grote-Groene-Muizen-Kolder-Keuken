
/* ==== FUN_15f8_0166 @ 15f8:0166 ==== 
 * signature: undefined __stdcall16near FUN_15f8_0166(void)
 * body: 15f8:0166-15f8:01bc
 */

uint FUN_15f8_0166(int param_1,undefined2 param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  
  pbVar1 = (byte *)*(undefined2 *)(param_1 + 0x3e);
  *(int *)(param_1 + 0x3e) = *(int *)(param_1 + 0x3e) + 1;
  uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x28) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 0x28) + (uint)*pbVar1 * 8;
  return ((*(byte *)(iVar2 + 2) & 0xf8) << 5 | *(byte *)(iVar2 + 4) & 0xf8) << 2 |
         (uint)(*(byte *)(iVar2 + 6) >> 3);
}


