
/* ==== FUN_004ca9d0 @ 004ca9d0 ==== 
 * signature: undefined4 __stdcall FUN_004ca9d0(int * param_1, undefined4 param_2)
 * body: 004ca9d0-004caa48
 */

int FUN_004ca9d0(int *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(*param_1 + 8);
  if (iVar1 < 1) {
    return param_2;
  }
  psVar2 = (short *)(*param_1 + 0x14);
  do {
    if ((psVar2[1] == 0) && (*psVar2 == (short)param_2)) {
      param_2 = CONCAT22(param_2._2_2_,psVar2[2]);
      return param_2;
    }
    if (param_2 == CONCAT22(psVar2[1],*psVar2)) {
      return *(undefined4 *)(psVar2 + 2);
    }
    psVar2 = psVar2 + 4;
    iVar3 = iVar3 + 1;
  } while (iVar3 < iVar1);
  return param_2;
}


