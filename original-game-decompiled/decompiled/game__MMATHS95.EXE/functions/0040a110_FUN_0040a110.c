
/* ==== FUN_0040a110 @ 0040a110 ==== 
 * signature: undefined __stdcall FUN_0040a110(undefined4 param_1)
 * body: 0040a110-0040a2b7
 */

void FUN_0040a110(int param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_4;
  
  if (((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
     (0xffff < param_1)) {
    iVar3 = (short)param_1 * 0x18;
    iVar4 = *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166 + *DAT_0051a670;
    if (param_1._2_2_ <= *(short *)(iVar4 + 0xe)) {
      if (*(short *)(iVar4 + 6) == param_1._2_2_) {
        *(undefined2 *)(iVar4 + 6) = 0;
      }
      iVar4 = FUN_004010c0(param_1);
      if (*(short *)(iVar4 + 10) == 0) {
        psVar1 = (short *)(*DAT_0051a670 + 2 + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar3) * 0x166
                          );
        if (*psVar1 == param_1._2_2_) {
          iVar4 = FUN_004010c0(param_1);
          *psVar1 = *(short *)(iVar4 + 8);
        }
      }
      else {
        iVar4 = FUN_004010c0(param_1);
        local_4 = CONCAT22(*(undefined2 *)(iVar4 + 10),(short)param_1);
        iVar4 = FUN_004010c0(local_4);
        iVar2 = FUN_004010c0(param_1);
        *(undefined2 *)(iVar4 + 8) = *(undefined2 *)(iVar2 + 8);
      }
      iVar4 = FUN_004010c0(param_1);
      if (*(short *)(iVar4 + 8) == 0) {
        psVar1 = (short *)(*DAT_0051a670 + 4 + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar3) * 0x166
                          );
        if (*psVar1 == param_1._2_2_) {
          iVar3 = FUN_004010c0(param_1);
          *psVar1 = *(short *)(iVar3 + 10);
        }
      }
      else {
        iVar3 = FUN_004010c0(param_1);
        local_4 = CONCAT22(*(undefined2 *)(iVar3 + 8),(short)param_1);
        iVar3 = FUN_004010c0(local_4);
        iVar4 = FUN_004010c0(param_1);
        *(undefined2 *)(iVar3 + 10) = *(undefined2 *)(iVar4 + 10);
      }
      iVar3 = FUN_004010c0(param_1);
      *(undefined2 *)(iVar3 + 10) = 0;
      iVar3 = FUN_004010c0(param_1);
      *(undefined2 *)(iVar3 + 8) = 0;
    }
  }
  return;
}


