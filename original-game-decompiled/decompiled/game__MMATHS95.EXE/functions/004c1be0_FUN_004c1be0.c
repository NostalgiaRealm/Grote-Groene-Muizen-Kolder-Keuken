
/* ==== FUN_004c1be0 @ 004c1be0 ==== 
 * signature: undefined __stdcall FUN_004c1be0(int param_1)
 * body: 004c1be0-004c1cad
 */

void FUN_004c1be0(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_4;
  
  local_4._2_2_ = (short)((uint)*(undefined4 *)(param_1 + 2) >> 0x10);
  local_4._0_2_ = (short)*(undefined4 *)(param_1 + 2);
  local_4 = CONCAT22(local_4._2_2_ + -1,(short)local_4);
  uVar2 = FUN_004c6f70(local_4);
  local_4._2_2_ = (short)((uint)uVar2 >> 0x10);
  do {
    if (local_4._2_2_ == 0) {
      return;
    }
    local_4._0_2_ = (short)uVar2;
    if (*(short *)(param_1 + 6) <= (short)local_4) {
      if (*(short *)(param_1 + 6) != (short)local_4) {
        return;
      }
      local_4._2_2_ = (short)((uint)uVar2 >> 0x10);
      if (*(short *)(param_1 + 8) < local_4._2_2_) {
        return;
      }
    }
    if ((((*(char *)(param_1 + 0x12) == '\0') ||
         (*(char *)(*(int *)*DAT_005125f0 + 0x10 + (short)local_4 * 0x18) == '\0')) ||
        (*(char *)(param_1 + 0x13) != '\0')) &&
       ((iVar3 = FUN_004010c0(uVar2), *(char *)(iVar3 + 0xe) != '\0' &&
        (uVar1 = *(ushort *)(iVar3 + 0xc), *(ushort *)(iVar3 + 0xc) = uVar1 & 0xef77,
        (uVar1 & 4) != 0)))) {
      FUN_004011f0(uVar2);
      *(ushort *)(iVar3 + 0xc) = *(ushort *)(iVar3 + 0xc) & 0xfefb;
      FUN_00407db0(uVar2,1);
    }
    uVar2 = FUN_004c6f70(uVar2);
    local_4._2_2_ = (short)((uint)uVar2 >> 0x10);
  } while( true );
}


