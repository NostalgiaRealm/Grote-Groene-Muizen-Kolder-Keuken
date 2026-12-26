
/* ==== FUN_004dd8a0 @ 004dd8a0 ==== 
 * signature: undefined __stdcall FUN_004dd8a0(int * param_1, int * param_2)
 * body: 004dd8a0-004dd908
 */

void FUN_004dd8a0(int *param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = FUN_004d6460(param_2);
  if (sVar2 == 0) {
    iVar1 = *param_1;
    if (*(short *)(iVar1 + 0x14) == DAT_005108b6) {
      sVar2 = FUN_004d6490(param_2,CONCAT22((short)((uint)iVar1 >> 0x10),
                                            *(undefined2 *)(iVar1 + 0x12)));
      if (sVar2 != 0) {
        return;
      }
    }
    else {
      sVar2 = FUN_004dd820(param_1,param_2);
      if (sVar2 != 0) {
        return;
      }
    }
    if (*(undefined4 **)(*param_1 + 0x22) != (undefined4 *)0x0) {
      FUN_004d6690(param_2,*(undefined4 **)(*param_1 + 0x22));
      return;
    }
    FUN_004d6460(param_2);
  }
  return;
}


