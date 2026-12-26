
/* ==== FUN_11b0_0c0c @ 11b0:0c0c ==== 
 * signature: undefined __stdcall16far FUN_11b0_0c0c(void)
 * body: 11b0:0c0c-11b0:0dc0
 */

void __stdcall16far
FUN_11b0_0c0c(undefined2 param_1,undefined2 param_2,char param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  FUN_1148_173e(param_4);
  iVar1 = (int)param_4;
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  if (param_3 == '\0') {
    local_4 = *(int *)(iVar1 + 2);
  }
  FUN_1148_173e(CONCAT22(uVar2,iVar1 + 2));
  if (param_3 == '\x01') {
    local_4 = *(int *)(iVar1 + 2);
  }
  FUN_10c8_055e(CONCAT22(uVar2,iVar1 + 4));
  FUN_1148_173e(CONCAT22(uVar2,iVar1 + 0xc));
  FUN_1148_173e(CONCAT22(uVar2,iVar1 + 0xe));
  FUN_1148_173e(CONCAT22(uVar2,iVar1 + 0x12));
  FUN_1148_173e(CONCAT22(uVar2,iVar1 + 0x14));
  FUN_1148_173e(CONCAT22(uVar2,iVar1 + 0x16));
  if (0x400 < local_4) {
    FUN_1148_173e(CONCAT22(uVar2,iVar1 + 0x1a));
    FUN_1148_173e(CONCAT22(uVar2,iVar1 + 0x1c));
    FUN_1148_1804(CONCAT22(uVar2,iVar1 + 0x20));
    FUN_1148_173e(CONCAT22(uVar2,iVar1 + 0x24));
    FUN_1148_173e(CONCAT22(uVar2,iVar1 + 0x26));
    FUN_1148_1804(CONCAT22(uVar2,iVar1 + 0x28));
    FUN_1148_1804(CONCAT22(uVar2,iVar1 + 0x2c));
    FUN_1148_1804(CONCAT22(uVar2,iVar1 + 0x30));
    FUN_1148_173e(CONCAT22(uVar2,iVar1 + 0x36));
    FUN_1148_173e(CONCAT22(uVar2,iVar1 + 0x38));
    if (0x458 < local_4) {
      FUN_1148_173e(CONCAT22(uVar2,iVar1 + 0x3a));
      FUN_1148_1804(CONCAT22(uVar2,iVar1 + 0x3c));
      FUN_1148_1804(CONCAT22(uVar2,iVar1 + 0x40));
      if (0x459 < local_4) {
        FUN_1148_173e(CONCAT22(uVar2,iVar1 + 0x44));
        if (0x45a < local_4) {
          FUN_1148_173e(CONCAT22(uVar2,iVar1 + 0x46));
          FUN_1148_1804(CONCAT22(uVar2,iVar1 + 0x48));
          if (local_4 < 0x4b1) {
            FUN_1148_1804(CONCAT22(uVar2,iVar1 + 0x4c));
            return;
          }
          FUN_1180_01f0(CONCAT22(uVar2,iVar1 + 0x4c));
        }
      }
    }
  }
  return;
}


