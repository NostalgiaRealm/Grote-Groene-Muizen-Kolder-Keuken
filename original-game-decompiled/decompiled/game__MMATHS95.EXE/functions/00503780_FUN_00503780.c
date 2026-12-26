
/* ==== FUN_00503780 @ 00503780 ==== 
 * signature: undefined4 __cdecl FUN_00503780(int * param_1)
 * body: 00503780-0050378e
 */

undefined4 __cdecl FUN_00503780(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


