
/* ==== FUN_0048f0e0 @ 0048f0e0 ==== 
 * signature: undefined __stdcall FUN_0048f0e0(undefined4 * param_1, undefined4 * param_2)
 * body: 0048f0e0-0048f120
 */

void FUN_0048f0e0(undefined4 *param_1,undefined4 *param_2)

{
  short *psVar1;
  void *this;
  undefined4 *puVar2;
  
  psVar1 = (short *)*param_1;
  FUN_00415c90((int)psVar1);
  *psVar1 = 2;
  puVar2 = DAT_00514578;
  *(undefined4 *)(psVar1 + 10) = *DAT_00514578;
  *(undefined4 *)(psVar1 + 0xc) = puVar2[1];
  this = (void *)*param_2;
  *(void **)(psVar1 + 0x10) = this;
  psVar1[0x12] = *(short *)(param_2 + 1);
  FUN_00413970(this,psVar1);
  return;
}


