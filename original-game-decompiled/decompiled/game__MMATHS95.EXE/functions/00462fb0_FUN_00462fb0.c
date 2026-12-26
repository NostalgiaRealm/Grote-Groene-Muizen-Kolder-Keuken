
/* ==== FUN_00462fb0 @ 00462fb0 ==== 
 * signature: undefined __stdcall FUN_00462fb0(undefined4 * param_1, undefined4 * param_2)
 * body: 00462fb0-00462fdf
 */

void FUN_00462fb0(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_004010e0((int)param_1);
  uVar2 = FUN_0041ee20(param_2,uVar1);
  if ((char)uVar2 != '\0') {
    FUN_00414aa0((undefined4 *)*param_1,(undefined4 *)*param_2,uVar1);
  }
  return;
}


