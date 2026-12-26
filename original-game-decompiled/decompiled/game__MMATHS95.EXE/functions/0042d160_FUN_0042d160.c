
/* ==== FUN_0042d160 @ 0042d160 ==== 
 * signature: undefined __stdcall FUN_0042d160(int param_1)
 * body: 0042d160-0042d2ab
 */

void FUN_0042d160(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  
  uVar2 = FUN_00426980(param_1);
  FUN_0042e130(*(short *)(param_1 + 0x3b6));
  FUN_00410cf0((undefined4 *)(param_1 + 0x10));
  sVar3 = 1;
  FUN_0042c450((uint *)(param_1 + 0x14));
  FUN_0042cd70((short *)(param_1 + 0x40));
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      iVar1 = *(int *)*DAT_005125f0;
      if (*(char *)(iVar1 + 0x10 + sVar3 * 0x18) == '\0') {
        if (sVar3 == 1) {
          FUN_0042a9d0((undefined4 *)(*(short *)(iVar1 + 0x20) * 0x166 + *DAT_0051a670 + -0x146));
        }
        else {
          FUN_004c06b0((undefined4 *)
                       (*(short *)(iVar1 + sVar3 * 0x18 + 8) * 0x166 + *DAT_0051a670 + -0x146));
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  FUN_00410cf0((undefined4 *)(param_1 + 0x86));
  if (DAT_00512ab0 != '\0') {
    FUN_0042dea0();
    FUN_00410cf0((undefined4 *)(param_1 + 0x30));
  }
  FUN_00410cf0((undefined4 *)(param_1 + 0x28));
  FUN_00410cf0((undefined4 *)(param_1 + 0x2c));
  FUN_00410cf0((undefined4 *)(param_1 + 0x38));
  FUN_004292d0(*(uint **)(param_1 + 0x5e));
  *(undefined4 *)(param_1 + 0x5e) = 0;
  FUN_00410cf0((undefined4 *)(param_1 + 0x34));
  FUN_00410cf0((undefined4 *)(param_1 + 0xc));
  FUN_00426980(uVar2);
  return;
}


