
/* ==== FUN_14f8_0fc2 @ 14f8:0fc2 ==== 
 * signature: undefined __stdcall16far FUN_14f8_0fc2(void)
 * body: 14f8:0fc2-14f8:0ff1
 */

undefined1 __stdcall16far FUN_14f8_0fc2(long *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (((*param_1 != 8) || (((long *)param_1)[1] != 0x2e)) &&
     ((*param_1 != 8 || (((long *)param_1)[1] != 0x3c)))) {
    return 0;
  }
  return 1;
}


