
/* ==== FUN_14f8_0ff2 @ 14f8:0ff2 ==== 
 * signature: undefined __stdcall16far FUN_14f8_0ff2(void)
 * body: 14f8:0ff2-14f8:101e;14f8:1020-14f8:1025
 */

undefined1 __stdcall16far FUN_14f8_0ff2(long *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (((*param_1 != 8) || (((long *)param_1)[1] != 0x3c)) &&
     ((*param_1 != 8 || (((long *)param_1)[1] != 0x9e)))) {
    return 0;
  }
  return 1;
}


