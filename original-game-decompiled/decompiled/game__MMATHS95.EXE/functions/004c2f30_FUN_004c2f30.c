
/* ==== FUN_004c2f30 @ 004c2f30 ==== 
 * signature: undefined __stdcall FUN_004c2f30(undefined4 * param_1, short * param_2, char param_3, char param_4, int param_5, char param_6)
 * body: 004c2f30-004c30e5
 */

void FUN_004c2f30(undefined4 *param_1,short *param_2,char param_3,char param_4,int param_5,
                 char param_6)

{
  int iVar1;
  short sVar2;
  short local_14 [5];
  undefined4 local_a;
  
  DAT_005125be = FUN_004c0f40(param_1);
  if (DAT_005125be == 0) {
    if (param_6 == '\0') {
      FUN_004c22d0(param_1,param_2,param_3,'\0','\0');
      if (DAT_005125be == 0) {
        FUN_004c2eb0(param_1,param_2,param_3,param_5);
      }
    }
    else {
      FUN_004c22d0(param_1,param_2,param_3,param_4,'\x01');
      if ((DAT_005125be == 0) && (FUN_004c2c00(param_1), DAT_005125be == 0)) {
        DAT_0050fb30 = *(char *)((int)param_2 + 0x13) == '\0';
        FUN_004c2ac0(param_1,*(char *)((int)param_2 + 0x13) == '\0');
        if (DAT_005125be == 0) {
          sVar2 = 1;
          if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
            do {
              if ((*(char *)(*(int *)*DAT_005125f0 + 0x10 + sVar2 * 0x18) == '\0') ||
                 (*(char *)((int)param_2 + 0x13) != '\0')) {
                FUN_004c31e0(local_14,sVar2,0);
                iVar1 = *(int *)*DAT_005125f0 + sVar2 * 0x18;
                if (*(char *)(iVar1 + 0x10) != '\0') {
                  local_a = *(undefined4 *)(iVar1 + 4);
                }
                FUN_004c2eb0(param_1,local_14,param_3,param_5);
                if (DAT_005125be != 0) {
                  return;
                }
              }
              sVar2 = sVar2 + 1;
            } while (sVar2 <= *(short *)(*(int *)*DAT_005125f0 + 8));
          }
          FUN_004c2e00(param_1);
          if ((((DAT_005125be == 0) && (FUN_004c29f0(param_1), DAT_005125be == 0)) &&
              (FUN_004c2b10(param_1), DAT_005125be == 0)) &&
             ((FUN_004c2c30(param_1), DAT_005125be == 0 &&
              (FUN_004c2a50(param_1), DAT_005125be == 0)))) {
            FUN_004c2a90(param_1);
            return;
          }
        }
      }
    }
  }
  return;
}


