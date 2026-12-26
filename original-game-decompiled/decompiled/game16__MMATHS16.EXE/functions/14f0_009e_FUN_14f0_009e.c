
/* ==== FUN_14f0_009e @ 14f0:009e ==== 
 * signature: undefined __stdcall16far FUN_14f0_009e(void)
 * body: 14f0:009e-14f0:00ba;14f0:00bc-14f0:00d1
 */

void __stdcall16far FUN_14f0_009e(long *param_1,long *param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_2 == 8) {
    *param_1 = (long)(int)((long *)param_2)[1];
  }
  else {
    FUN_14f0_0000((long *)param_2,uVar1,0x800407da);
  }
  return;
}


