
/* ==== FUN_004a1e70 @ 004a1e70 ==== 
 * signature: undefined4 * __stdcall FUN_004a1e70(undefined4 * param_1, short param_2)
 * body: 004a1e70-004a1e8c
 */

undefined4 * FUN_004a1e70(undefined4 *param_1,short param_2)

{
  undefined4 *puVar1;
  
  if ((int *)*param_1 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1 = FUN_0042f0e0((int *)*param_1,param_2);
  return puVar1;
}


