
/* ==== FUN_1318_00ac @ 1318:00ac ==== 
 * signature: undefined __stdcall16far FUN_1318_00ac(void)
 * body: 1318:00ac-1318:00fe
 */

undefined2 __stdcall16far FUN_1318_00ac(undefined4 param_1,undefined2 *param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  
  *(undefined2 *)*(undefined4 *)0x28f4 = 0;
  puVar1 = (undefined4 *)FUN_1130_05c4(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1088_057a(param_1,*puVar1,param_3);
  }
  *param_2 = (undefined4 *)puVar1;
  ((undefined2 *)param_2)[1] = (int)((ulong)puVar1 >> 0x10);
  return *(undefined2 *)*(undefined4 *)0x28f4;
}


