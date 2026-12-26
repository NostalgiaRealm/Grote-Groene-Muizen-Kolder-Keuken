
/* ==== FUN_1490_1d3c @ 1490:1d3c ==== 
 * signature: undefined __stdcall16far FUN_1490_1d3c(void)
 * body: 1490:1d3c-1490:1efa
 */

void __stdcall16far
FUN_1490_1d3c(char param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4,
             undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_1a [10];
  undefined4 local_10;
  undefined2 local_6;
  undefined2 local_4;
  
  DAT_1610_2d6a = FUN_1488_11ee((undefined2)param_6,param_6._2_2_);
  if (DAT_1610_2d6a == 0) {
    if (param_1 == '\0') {
      FUN_1490_101e(0,param_4,param_5,param_6);
      if (DAT_1610_2d6a == 0) {
        FUN_1490_1cb0();
      }
    }
    else {
      FUN_1490_101e(1,param_3,param_4,(int)param_5,param_5._2_2_,(undefined2)param_6,param_6._2_2_);
      if ((DAT_1610_2d6a == 0) &&
         (FUN_1490_19fa((undefined2)param_6,param_6._2_2_), DAT_1610_2d6a == 0)) {
        DAT_1610_2836 = *(char *)((int)param_5 + 0x13) == '\0';
        FUN_1490_18f4();
        if (DAT_1610_2d6a == 0) {
          uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
          iVar1 = (int)*(undefined4 *)*DAT_1610_29f0;
          if (0 < *(int *)(iVar1 + 8)) {
            local_6 = 1;
            local_4 = 0x18;
            iVar3 = 0x18;
            iVar2 = 1;
            do {
              if ((*(char *)(iVar1 + iVar3 + 0x10) == '\0') ||
                 (*(char *)((int)param_5 + 0x13) != '\0')) {
                FUN_1490_1ff8(0,iVar2,local_1a,unaff_SS);
                uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
                iVar1 = (int)*(undefined4 *)*DAT_1610_29f0;
                if (*(char *)(iVar1 + iVar3 + 0x10) != '\0') {
                  local_10 = *(undefined4 *)(iVar1 + iVar3 + 4);
                }
                FUN_1490_1cb0();
                if (DAT_1610_2d6a != 0) {
                  return;
                }
              }
              iVar3 = iVar3 + 0x18;
              iVar2 = iVar2 + 1;
              uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
              iVar1 = (int)*(undefined4 *)*DAT_1610_29f0;
            } while (iVar2 <= *(int *)(iVar1 + 8));
          }
          FUN_1490_1bfe((undefined2)param_6,param_6._2_2_);
          if ((((DAT_1610_2d6a == 0) &&
               (FUN_1490_1828((undefined2)param_6,param_6._2_2_), DAT_1610_2d6a == 0)) &&
              (FUN_1490_1932((undefined2)param_6,param_6._2_2_), DAT_1610_2d6a == 0)) &&
             ((FUN_1490_1a2e((undefined2)param_6,param_6._2_2_), DAT_1610_2d6a == 0 &&
              (FUN_1490_187a((undefined2)param_6,param_6._2_2_), DAT_1610_2d6a == 0)))) {
            FUN_1490_18c8((undefined2)param_6,param_6._2_2_);
            return;
          }
        }
      }
    }
  }
  return;
}


