
/* ==== FUN_14f0_0106 @ 14f0:0106 ==== 
 * signature: undefined __stdcall16far FUN_14f0_0106(void)
 * body: 14f0:0106-14f0:0122;14f0:0124-14f0:0138
 */

void __stdcall16far FUN_14f0_0106(long *param_1,long *param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_2 == 1) {
    *param_1 = ((long *)param_2)[1];
  }
  else {
    FUN_14f0_0000((long *)param_2,uVar1,0x800407dc);
  }
  return;
}


