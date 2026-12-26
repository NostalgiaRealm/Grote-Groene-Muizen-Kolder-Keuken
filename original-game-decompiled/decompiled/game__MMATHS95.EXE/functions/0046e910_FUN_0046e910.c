
/* ==== FUN_0046e910 @ 0046e910 ==== 
 * signature: undefined __stdcall FUN_0046e910(undefined1 * param_1)
 * body: 0046e910-0046e93b
 */

void FUN_0046e910(undefined1 *param_1)

{
  int *extraout_EAX;
  uint *puVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  puVar1 = FUN_0041b880(0x76657273,1);
  if (extraout_EAX != (int *)0x0) {
    FUN_00427d00((byte *)(*extraout_EAX + 6),puVar1);
  }
  return;
}


