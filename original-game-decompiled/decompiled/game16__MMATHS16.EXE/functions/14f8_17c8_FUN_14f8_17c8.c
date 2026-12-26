
/* ==== FUN_14f8_17c8 @ 14f8:17c8 ==== 
 * signature: undefined __stdcall16far FUN_14f8_17c8(void)
 * body: 14f8:17c8-14f8:181c
 */

void __stdcall16far FUN_14f8_17c8(int param_1,undefined2 param_2)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_1060_0b22(0,0x10000,param_2,*(undefined4 *)0x86fc);
  if (plVar1 != (long *)0x0) {
    if (*plVar1 == 4) {
      FUN_14f8_2bfa();
      return;
    }
    *plVar1 = 4;
    ((long *)plVar1)[1] = (long)param_1;
  }
  return;
}


