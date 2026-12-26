
/* ==== FUN_11b8_0d3c @ 11b8:0d3c ==== 
 * signature: undefined __stdcall16far FUN_11b8_0d3c(void)
 * body: 11b8:0d3c-11b8:0d88
 */

void __stdcall16far FUN_11b8_0d3c(undefined2 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar1 = (int)*param_3 + param_2 * 0xe;
  *(undefined2 *)(iVar1 + 0x18) = param_1;
  *(undefined2 *)(iVar1 + 0x1a) = 0xffff;
  *(undefined2 *)(iVar1 + 0x14) = 0x85a;
  *(undefined2 *)(iVar1 + 0x16) = 0x1090;
  *(undefined4 *)(iVar1 + 0x1c) = 0xffff;
  return;
}


