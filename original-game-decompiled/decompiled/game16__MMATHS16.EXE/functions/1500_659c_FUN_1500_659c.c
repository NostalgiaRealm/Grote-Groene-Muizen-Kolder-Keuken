
/* ==== FUN_1500_659c @ 1500:659c ==== 
 * signature: undefined __stdcall16far FUN_1500_659c(void)
 * body: 1500:659c-1500:65c0
 */

uint __stdcall16far FUN_1500_659c(long *param_1,long *param_2)

{
  long lVar1;
  uint in_AX;
  uint uVar2;
  
  if (*param_2 == 6) {
    lVar1 = ((long *)param_2)[1];
    *param_1 = lVar1;
    uVar2 = (uint)CONCAT31((int3)((ulong)lVar1 >> 8),1);
  }
  else {
    uVar2 = in_AX & 0xff00;
  }
  return uVar2;
}


