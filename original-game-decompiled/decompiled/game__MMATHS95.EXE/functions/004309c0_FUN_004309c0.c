
/* ==== FUN_004309c0 @ 004309c0 ==== 
 * signature: undefined __stdcall FUN_004309c0(uint * param_1, undefined2 param_2, int param_3, short param_4, short param_5)
 * body: 004309c0-00430ac5
 */

void FUN_004309c0(uint *param_1,undefined2 param_2,int param_3,short param_4,short param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint local_4;
  
  if (((0x45b < (short)param_1[2]) && ((undefined4 *)*param_1 != (undefined4 *)0x0)) &&
     (iVar1 = FUN_004133b0((undefined4 *)*param_1,0x4c637478,param_3), iVar1 != -1)) {
    if ((short)param_1[2] < 0x4bb) {
      FUN_004e8860(DAT_00512618,*param_1,iVar1);
      FUN_004c1040((undefined4 *)*param_1,0x4c637478,param_3);
      return;
    }
    DAT_005125be = FUN_004319f0(DAT_00512618,*param_1,iVar1,(int *)&local_4);
    if (DAT_005125be == 0) {
      FUN_00434000(DAT_00512618,local_4,*(undefined4 *)(DAT_005125f0 + 0x6a));
      param_1[1] = local_4;
      for (; param_4 <= param_5; param_4 = param_4 + 1) {
        uVar2 = FUN_00401000(param_2,param_4);
        piVar3 = (int *)FUN_004010c0(uVar2);
        if (((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0xe) != '\0')) &&
           ((int *)*piVar3 != (int *)0x0)) {
          iVar1 = *(int *)*piVar3;
          uVar2 = FUN_004335a0(DAT_00512618,local_4,*(int *)(iVar1 + 0x10));
          *(undefined4 *)(iVar1 + 4) = uVar2;
        }
      }
    }
  }
  return;
}


