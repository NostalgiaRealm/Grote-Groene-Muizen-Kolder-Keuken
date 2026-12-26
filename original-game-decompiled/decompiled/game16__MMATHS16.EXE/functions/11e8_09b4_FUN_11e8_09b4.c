
/* ==== FUN_11e8_09b4 @ 11e8:09b4 ==== 
 * signature: undefined __stdcall16far FUN_11e8_09b4(void)
 * body: 11e8:09b4-11e8:09e5
 */

void __stdcall16far FUN_11e8_09b4(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  iVar1 = iVar2 + *(int *)(iVar2 + 0x138) * 8;
  *(undefined4 *)(iVar1 + 0x120) = *param_1;
  *(undefined4 *)(iVar1 + 0x124) = param_1[1];
  *(int *)(iVar2 + 0x138) = *(int *)(iVar2 + 0x138) + 1;
  return;
}


