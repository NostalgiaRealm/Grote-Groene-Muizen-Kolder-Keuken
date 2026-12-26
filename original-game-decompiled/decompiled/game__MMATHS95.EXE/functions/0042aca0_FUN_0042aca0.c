
/* ==== FUN_0042aca0 @ 0042aca0 ==== 
 * signature: undefined4 __stdcall FUN_0042aca0(int * param_1, byte * param_2, short param_3, undefined4 param_4, short param_5, undefined * param_6)
 * body: 0042aca0-0042adaa
 */

uint FUN_0042aca0(int *param_1,byte *param_2,short param_3,undefined4 param_4,short param_5,
                 undefined *param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  byte abStack_210 [264];
  byte abStack_108 [264];
  
  bVar1 = FUN_004298f0(param_2,param_3);
  if (bVar1) {
    FUN_00427cc0(param_1,param_2,param_3);
    iVar2 = (*(code *)param_6)(param_4,param_1);
    if (iVar2 != 0) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    FUN_0042af00(param_1,abStack_108);
    param_2 = abStack_108;
  }
  if (DAT_0051103d != '\0') {
    FUN_0042ae70(param_1,param_5);
    FUN_00429780(param_1,param_2);
    iVar2 = (*(code *)param_6)(param_4,param_1);
    if (iVar2 != 0) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  iVar2 = 1;
  piVar3 = (int *)FUN_004e8e50(DAT_00511040);
  piVar5 = piVar3;
  if (0 < (int)piVar3) {
    do {
      FUN_004e8dc0(DAT_00511040,iVar2,abStack_210);
      FUN_00427cc0(param_1,abStack_210,2);
      FUN_00429780(param_1,param_2);
      iVar4 = (*(code *)param_6)(param_4,param_1);
      if (iVar4 != 0) {
        return CONCAT31((int3)((uint)DAT_00511040 >> 8),1);
      }
      iVar2 = iVar2 + 1;
      piVar5 = DAT_00511040;
    } while (iVar2 <= (int)piVar3);
  }
  return (uint)piVar5 & 0xffffff00;
}


