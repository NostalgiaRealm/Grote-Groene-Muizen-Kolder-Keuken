
/* ==== FUN_0050378f @ 0050378f ==== 
 * signature: undefined8 __cdecl FUN_0050378f(int * param_1)
 * body: 0050378f-005037a2
 */

undefined8 __cdecl FUN_0050378f(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


