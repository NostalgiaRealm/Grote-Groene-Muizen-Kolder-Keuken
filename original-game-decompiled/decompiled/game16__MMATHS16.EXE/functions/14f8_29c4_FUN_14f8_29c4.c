
/* ==== FUN_14f8_29c4 @ 14f8:29c4 ==== 
 * signature: undefined __stdcall16far FUN_14f8_29c4(void)
 * body: 14f8:29c4-14f8:29e4
 */

void __stdcall16far FUN_14f8_29c4(long *param_1)

{
  long *plVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  plVar1 = (long *)param_1;
  plVar1[2] = plVar1[2] + (plVar1[4] - *param_1);
  plVar1[4] = *param_1;
  return;
}


