
/* ==== FUN_1448_2398 @ 1448:2398 ==== 
 * signature: undefined __stdcall16far FUN_1448_2398(void)
 * body: 1448:2398-1448:23ba;1448:23bc-1448:23dd
 */

void __stdcall16far FUN_1448_2398(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    puVar1 = (undefined4 *)(param_2 + 0x18);
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x648);
  }
  *param_1 = *puVar1;
  return;
}


