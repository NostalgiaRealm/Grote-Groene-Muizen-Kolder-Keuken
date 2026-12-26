
/* ==== FUN_12f8_15da @ 12f8:15da ==== 
 * signature: undefined __stdcall16far FUN_12f8_15da(void)
 * body: 12f8:15da-12f8:1615
 */

void __stdcall16far FUN_12f8_15da(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  uVar1 = *(undefined4 *)(iVar2 + 4);
  *(undefined2 *)(iVar2 + 0x120) = *(undefined2 *)((int)uVar1 + 0x12);
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  uVar1 = *(undefined4 *)(iVar2 + 4);
  *(undefined2 *)(iVar2 + 0x11e) = *(undefined2 *)((int)uVar1 + 0x10);
  return;
}


