
/* ==== FUN_1448_23de @ 1448:23de ==== 
 * signature: undefined __stdcall16far FUN_1448_23de(void)
 * body: 1448:23de-1448:2400;1448:2402-1448:2423
 */

void __stdcall16far FUN_1448_23de(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    puVar1 = (undefined4 *)(param_2 + 0x18);
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x648);
  }
  *puVar1 = *param_1;
  return;
}


