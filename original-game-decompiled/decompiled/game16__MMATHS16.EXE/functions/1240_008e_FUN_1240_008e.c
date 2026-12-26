
/* ==== FUN_1240_008e @ 1240:008e ==== 
 * signature: undefined __stdcall16far FUN_1240_008e(void)
 * body: 1240:008e-1240:00c6;1240:00c8-1240:00cd
 */

undefined1 __stdcall16far FUN_1240_008e(long *param_1)

{
  long *plVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  plVar1 = (long *)param_1;
  if ((((*param_1 != 8) || (plVar1[1] != 0x30)) && ((*param_1 != 8 || (plVar1[1] != 0x31)))) &&
     ((*param_1 != 8 || (plVar1[1] != 0x32)))) {
    return 0;
  }
  return 1;
}


