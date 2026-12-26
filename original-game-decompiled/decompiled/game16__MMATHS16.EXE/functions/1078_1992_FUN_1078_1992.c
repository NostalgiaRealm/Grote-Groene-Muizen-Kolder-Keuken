
/* ==== FUN_1078_1992 @ 1078:1992 ==== 
 * signature: undefined __stdcall16far FUN_1078_1992(void)
 * body: 1078:1992-1078:19c9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1078_1992(long param_1,int param_2,undefined2 param_3)

{
  if (_DAT_1610_0962 != (code *)0x0) {
    (*_DAT_1610_0962)();
  }
  *(long *)(param_2 + 0x56) = *(long *)(param_2 + 0x56) + param_1;
  if (*(long *)(param_2 + 0x52) != 0) {
    (*(code *)*(undefined2 *)(param_2 + 0x52))();
  }
  return;
}


