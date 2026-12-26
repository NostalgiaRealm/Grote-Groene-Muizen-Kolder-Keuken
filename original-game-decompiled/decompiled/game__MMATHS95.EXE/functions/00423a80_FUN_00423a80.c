
/* ==== FUN_00423a80 @ 00423a80 ==== 
 * signature: undefined __stdcall FUN_00423a80(undefined4 * param_1, undefined4 * param_2)
 * body: 00423a80-00423ab0
 */

void FUN_00423a80(undefined4 *param_1,undefined4 *param_2)

{
  if ((uint *)*param_1 != (uint *)0x0) {
    FUN_0040b0f0((uint *)*param_1);
    *param_1 = 0;
  }
  if ((uint *)*param_2 != (uint *)0x0) {
    FUN_0040b0f0((uint *)*param_2);
    *param_2 = 0;
  }
  return;
}


