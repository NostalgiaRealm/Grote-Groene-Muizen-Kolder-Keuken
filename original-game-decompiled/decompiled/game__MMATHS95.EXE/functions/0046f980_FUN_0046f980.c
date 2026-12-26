
/* ==== FUN_0046f980 @ 0046f980 ==== 
 * signature: undefined4 __stdcall FUN_0046f980(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0046f980-0046f9ba
 */

undefined4 FUN_0046f980(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  
  uVar1 = FUN_0045a940(param_1,0,(short *)0x3);
  *param_2 = uVar1;
  puVar2 = (uint *)FUN_0045a940(param_1,0,(short *)0x8);
  uVar1 = ((undefined4 *)*puVar2)[1];
  *param_3 = *(undefined4 *)*puVar2;
  param_3[1] = uVar1;
  uVar1 = FUN_0040b0f0(puVar2);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


