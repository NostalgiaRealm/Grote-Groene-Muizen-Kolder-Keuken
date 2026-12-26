
/* ==== FUN_14f0_0a60 @ 14f0:0a60 ==== 
 * signature: undefined __stdcall16far FUN_14f0_0a60(void)
 * body: 14f0:0a60-14f0:0a7c;14f0:0a7e-14f0:0a92
 */

void __stdcall16far FUN_14f0_0a60(long *param_1,long *param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_2 == 5) {
    *param_1 = ((long *)param_2)[1];
  }
  else {
    FUN_14f0_0000((long *)param_2,uVar1,0x80040bba);
  }
  return;
}


