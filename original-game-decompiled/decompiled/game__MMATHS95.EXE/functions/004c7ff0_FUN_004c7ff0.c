
/* ==== FUN_004c7ff0 @ 004c7ff0 ==== 
 * signature: undefined __stdcall FUN_004c7ff0(int param_1, ushort * param_2)
 * body: 004c7ff0-004c8098
 */

void FUN_004c7ff0(int param_1,ushort *param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  
  if (*(short *)(param_1 + 0x656) != 0) {
    bVar3 = FUN_0042afa0(*(uint *)(param_1 + 0x654));
    uVar2 = DAT_00512ab6;
    if (bVar3 != 0) {
      *(undefined4 *)param_2 = DAT_00512ab2;
      *(undefined4 *)(param_2 + 2) = uVar2;
      return;
    }
  }
  sVar5 = 6;
  FUN_00403730(param_1);
  do {
    if (*(char *)(param_1 + 0x5e8 + sVar5 * 0x18) != '\0') {
      puVar1 = (ushort *)(param_1 + 0xac8 + sVar5 * 8);
      uVar4 = FUN_004016d0(puVar1);
      if ((char)uVar4 == '\0') {
        uVar4 = FUN_004016d0(param_2);
        if ((char)uVar4 == '\0') {
          FUN_00406d50((short *)param_2,(short *)puVar1,(short *)param_2);
        }
        else {
          uVar2 = *(undefined4 *)(puVar1 + 2);
          *(undefined4 *)param_2 = *(undefined4 *)puVar1;
          *(undefined4 *)(param_2 + 2) = uVar2;
        }
      }
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 0x36);
  return;
}


