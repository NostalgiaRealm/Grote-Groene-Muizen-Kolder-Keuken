
/* ==== FUN_13c0_19de @ 13c0:19de ==== 
 * signature: undefined __stdcall16far FUN_13c0_19de(void)
 * body: 13c0:19de-13c0:1a02
 */

undefined4 __stdcall16far FUN_13c0_19de(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_13c0_0a64(*(undefined2 *)((int)param_1 + 0x2a));
  if (cVar1 != '\0') {
    return 2;
  }
  return 1;
}


