
/* ==== FUN_004cbe70 @ 004cbe70 ==== 
 * signature: undefined __stdcall FUN_004cbe70(short param_1, int * param_2)
 * body: 004cbe70-004cbead
 */

void FUN_004cbe70(short param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  
  iVar2 = 0;
  sVar1 = *(short *)(*param_2 + 0x5e);
  if (0 < sVar1) {
    psVar3 = (short *)(*param_2 + 0x60);
    do {
      if ((*psVar3 <= param_1) && (param_1 < psVar3[1])) {
        return;
      }
      psVar3 = psVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < sVar1);
  }
  FUN_004cbe30(param_2);
  return;
}


