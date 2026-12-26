
/* ==== FUN_00439860 @ 00439860 ==== 
 * signature: undefined __stdcall FUN_00439860(int param_1, undefined4 * param_2)
 * body: 00439860-0043988d
 */

void FUN_00439860(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1 + *(short *)(param_1 + 0x138) * 8;
  uVar2 = param_2[1];
  *(undefined4 *)(iVar1 + 0x120) = *param_2;
  *(undefined4 *)(iVar1 + 0x124) = uVar2;
  *(short *)(param_1 + 0x138) = *(short *)(param_1 + 0x138) + 1;
  return;
}


