
/* ==== FUN_14f8_0f92 @ 14f8:0f92 ==== 
 * signature: undefined __stdcall16far FUN_14f8_0f92(void)
 * body: 14f8:0f92-14f8:0fc1
 */

undefined1 __stdcall16far FUN_14f8_0f92(long *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (((*param_1 != 8) || (((long *)param_1)[1] != 0x2e)) &&
     ((*param_1 != 8 || (((long *)param_1)[1] != 0x11)))) {
    return 0;
  }
  return 1;
}


