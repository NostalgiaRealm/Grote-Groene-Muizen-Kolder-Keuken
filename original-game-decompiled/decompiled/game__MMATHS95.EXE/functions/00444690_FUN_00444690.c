
/* ==== FUN_00444690 @ 00444690 ==== 
 * signature: short * __stdcall FUN_00444690(int param_1, int * param_2)
 * body: 00444690-0044470d
 */

short * FUN_00444690(int param_1,int *param_2)

{
  undefined4 uVar1;
  short *psVar2;
  short sVar3;
  int iVar4;
  
  uVar1 = FUN_00444630(param_1);
  DAT_00519524 = (&DAT_0050f0f8)[(short)uVar1];
  sVar3 = 0;
  iVar4 = *(ushort *)(DAT_00519524 + 0x1b4) + 2 + *(int *)(DAT_00519524 + 0x1b0);
  if (-1 < *(short *)(DAT_00519524 + 0x1bc)) {
    do {
      psVar2 = FUN_0043c8f0(iVar4,2,0,param_1,(byte *)0x0,0);
      if (psVar2 != (short *)0x0) {
        *param_2 = iVar4;
        return psVar2;
      }
      sVar3 = sVar3 + 1;
      iVar4 = iVar4 + 8;
    } while (sVar3 <= *(short *)(DAT_00519524 + 0x1bc));
  }
  return (short *)0x0;
}


