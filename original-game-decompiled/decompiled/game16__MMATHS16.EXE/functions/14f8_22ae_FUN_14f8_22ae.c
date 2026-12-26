
/* ==== FUN_14f8_22ae @ 14f8:22ae ==== 
 * signature: undefined __stdcall16far FUN_14f8_22ae(void)
 * body: 14f8:22ae-14f8:22dd
 */

undefined1 __stdcall16far FUN_14f8_22ae(long *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (((*param_1 != 8) || (((long *)param_1)[1] != 0x4f)) &&
     ((*param_1 != 8 || (((long *)param_1)[1] != 0x50)))) {
    return 0;
  }
  return 1;
}


