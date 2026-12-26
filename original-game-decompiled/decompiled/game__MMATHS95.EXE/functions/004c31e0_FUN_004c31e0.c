
/* ==== FUN_004c31e0 @ 004c31e0 ==== 
 * signature: undefined __stdcall FUN_004c31e0(short * param_1, short param_2, uint param_3)
 * body: 004c31e0-004c32c7
 */

void FUN_004c31e0(short *param_1,short param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  char local_5;
  int local_4;
  
  *param_1 = param_2;
  local_4 = 0;
  local_5 = '\0';
  *(char *)(param_1 + 9) = (char)param_3;
  *(char *)((int)param_1 + 0x13) = (char)((param_3 & 2) >> 1);
  param_1[5] = 0x400;
  param_1[6] = 0;
  if (param_3 == 0) {
    iVar2 = param_2 * 0x18 + *(int *)*DAT_005125f0;
    if (*(char *)(iVar2 + 0x10) == '\0') {
      *(undefined4 *)(param_1 + 5) = *(undefined4 *)(iVar2 + 4);
    }
    FUN_004c3180((int)param_1,param_2,&local_4,&local_5);
  }
  else {
    sVar3 = 1;
    if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
      do {
        if ((*(char *)(*(int *)*DAT_005125f0 + 0x10 + sVar3 * 0x18) == '\0') ||
           (*(char *)((int)param_1 + 0x13) != '\0')) {
          FUN_004c3180((int)param_1,sVar3,&local_4,&local_5);
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 <= *(short *)(*(int *)*DAT_005125f0 + 8));
    }
  }
  *(int *)(param_1 + 7) = local_4;
  if (local_5 == '\0') {
    uVar1 = FUN_00401000(0,1);
    *(undefined4 *)(param_1 + 1) = uVar1;
    uVar1 = FUN_00401000(0,0);
    *(undefined4 *)(param_1 + 3) = uVar1;
  }
  return;
}


