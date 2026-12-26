
/* ==== FUN_12e0_48f4 @ 12e0:48f4 ==== 
 * signature: undefined __stdcall16far FUN_12e0_48f4(void)
 * body: 12e0:48f4-12e0:4939
 */

void __stdcall16far FUN_12e0_48f4(undefined1 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  puVar1 = (undefined4 *)FUN_10b0_082a(1,0x76657273);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1170_10a6(param_1,param_2,CONCAT22((int)((ulong)*puVar1 >> 0x10),(int)*puVar1 + 6));
  }
  return;
}


