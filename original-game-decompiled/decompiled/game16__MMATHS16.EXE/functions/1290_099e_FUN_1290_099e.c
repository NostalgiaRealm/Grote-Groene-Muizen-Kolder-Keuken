
/* ==== FUN_1290_099e @ 1290:099e ==== 
 * signature: undefined __stdcall16far FUN_1290_099e(void)
 * body: 1290:099e-1290:0a30
 */

void __stdcall16far FUN_1290_099e(int param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  param_1 = param_1 * 0xc;
  uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  puVar1 = (undefined4 *)*(undefined2 *)(param_1 + iVar2 + 0x1c);
  uVar3 = *(undefined2 *)(param_1 + iVar2 + 0x1e);
  FUN_1290_073e(puVar1,uVar3,*(undefined2 *)((int)*puVar1 + 0x10));
  FUN_10d8_044c(*(undefined4 *)((int)*puVar1 + 0xc));
  FUN_1168_09c0(*(undefined4 *)((int)*puVar1 + 8));
  FUN_1058_0a5e(puVar1,uVar3);
  uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
  param_1 = (int)*param_2 + param_1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


