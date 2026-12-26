
/* ==== FUN_12e0_10ea @ 12e0:10ea ==== 
 * signature: undefined __stdcall16far FUN_12e0_10ea(void)
 * body: 12e0:10ea-12e0:112b
 */

undefined4 * __stdcall16far FUN_12e0_10ea(long param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1068_082c(1,param_1 + 0xd);
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    *puVar1 = 0;
    ((undefined4 *)puVar1)[1] = param_1;
  }
  return puVar2;
}


