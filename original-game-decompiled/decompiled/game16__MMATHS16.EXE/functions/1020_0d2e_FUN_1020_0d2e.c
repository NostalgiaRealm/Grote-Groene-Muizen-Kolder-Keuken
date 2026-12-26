
/* ==== FUN_1020_0d2e @ 1020:0d2e ==== 
 * signature: undefined __stdcall16far FUN_1020_0d2e(void)
 * body: 1020:0d2e-1020:0d58
 */

uint __stdcall16far FUN_1020_0d2e(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = *param_2;
  if ((*param_1 == lVar2) && (lVar2 = ((long *)param_2)[1], ((long *)param_1)[1] == lVar2)) {
    uVar1 = (uint)CONCAT31((int3)((ulong)lVar2 >> 8),1);
  }
  else {
    uVar1 = (uint)lVar2 & 0xff00;
  }
  return uVar1;
}


