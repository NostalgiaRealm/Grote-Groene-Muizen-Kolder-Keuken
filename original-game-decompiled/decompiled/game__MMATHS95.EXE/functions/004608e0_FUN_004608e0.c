
/* ==== FUN_004608e0 @ 004608e0 ==== 
 * signature: undefined __stdcall FUN_004608e0(undefined * param_1, undefined * param_2, int param_3)
 * body: 004608e0-004609b4
 */

void FUN_004608e0(undefined *param_1,undefined *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short local_4;
  short local_2;
  
  local_2 = 0;
  iVar3 = *(ushort *)(DAT_00519524 + 0x1b4) + 2 + *(int *)(DAT_00519524 + 0x1b0);
  if (-1 < *(short *)(DAT_00519524 + 0x1bc)) {
    do {
      sVar1 = 0;
      local_4 = 0;
      iVar2 = (uint)*(ushort *)(DAT_00519524 + 0x1b4) + (int)*(short *)(iVar3 + 6) +
              *(int *)(DAT_00519524 + 0x1b0);
      if (-1 < *(short *)(iVar3 + 4)) {
        do {
          if ((*(uint *)(iVar2 + 4) & 0x1000000) == 0) {
            local_4 = local_4 + 1;
LAB_0046095e:
            if (param_2 != (undefined *)0x0) {
              (*(code *)param_2)(iVar3,iVar2);
            }
          }
          else if (param_3 != 0) goto LAB_0046095e;
          sVar1 = sVar1 + 1;
          iVar2 = iVar2 + 0xc;
        } while (sVar1 <= *(short *)(iVar3 + 4));
      }
      if ((0 < local_4) && (param_1 != (undefined *)0x0)) {
        (*(code *)param_1)(iVar3,(int)local_4);
      }
      local_2 = local_2 + 1;
      iVar3 = iVar3 + 8;
    } while (local_2 <= *(short *)(DAT_00519524 + 0x1bc));
  }
  return;
}


