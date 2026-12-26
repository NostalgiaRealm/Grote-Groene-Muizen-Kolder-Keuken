
/* ==== FUN_00427d00 @ 00427d00 ==== 
 * signature: undefined __stdcall FUN_00427d00(byte * param_1, void * param_2)
 * body: 00427d00-00427d3f
 */

void FUN_00427d00(byte *param_1,void *param_2)

{
  ushort uVar1;
  int iVar2;
  byte *pbVar3;
  
  if (*param_1 == 0xff) {
    iVar2 = -1;
    pbVar3 = param_1;
    do {
      pbVar3 = pbVar3 + 1;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    } while (*pbVar3 != 0);
    uVar1 = ~(ushort)iVar2 - 1;
  }
  else {
    uVar1 = (ushort)*param_1;
  }
  FID_conflict__memcpy(param_2,param_1,(int)(short)uVar1 + 1);
  *(undefined1 *)((short)uVar1 + 1 + (int)param_2) = 0;
  return;
}


