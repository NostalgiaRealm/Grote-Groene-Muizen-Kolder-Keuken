
/* ==== FUN_004c9fe0 @ 004c9fe0 ==== 
 * signature: int __stdcall FUN_004c9fe0(uint * param_1)
 * body: 004c9fe0-004ca037
 */

int FUN_004c9fe0(uint *param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  
  iVar5 = 0;
  if (param_1 != (uint *)0x0) {
    FUN_00401360(param_1);
    if (param_1 != (uint *)0x0) {
      piVar2 = (int *)*param_1;
      psVar4 = (short *)((int)piVar2 + piVar2[1]);
      for (iVar3 = *piVar2 - piVar2[1]; 0 < iVar3; iVar3 = iVar3 - sVar1) {
        sVar1 = *psVar4;
        psVar4 = (short *)((int)psVar4 + (int)sVar1);
        iVar5 = iVar5 + 1;
      }
    }
    FUN_00401390(param_1);
    return iVar5;
  }
  return 0;
}


