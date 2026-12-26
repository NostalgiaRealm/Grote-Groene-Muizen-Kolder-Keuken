
/* ==== FUN_00439490 @ 00439490 ==== 
 * signature: undefined4 __stdcall FUN_00439490(char * param_1)
 * body: 00439490-004395b4
 */

undefined4 FUN_00439490(char *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  short local_1c;
  undefined2 local_1a;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  bVar1 = false;
  if (*param_1 == '\0') {
    FUN_00436b80((byte *)&local_10);
    if ((local_10 != 8) || (bVar1 = true, local_c != 2)) {
      bVar1 = false;
    }
    if (!bVar1) {
      FUN_00439890(&local_10);
    }
  }
  FUN_00436b80((byte *)&local_18);
  if ((local_18 == 8) && (0x2a < local_14)) {
    uVar2 = FUN_00448600('\x01',(ushort)local_14,&local_1a,&local_1c,0);
    if ((char)uVar2 != '\0') {
      FUN_00436b80((byte *)&local_8);
      FUN_00439890(&local_8);
      uVar3 = FUN_00448850((ushort)local_14);
      if (((char)uVar3 == '\0') &&
         (((local_8 != 8 || (0x2a < local_4)) ||
          ((*(int *)(*DAT_005105dc + 0x14 + (short)local_4 * 0xc) != 2 && (local_4 != 2)))))) {
        if (bVar1) {
          *param_1 = '\x01';
        }
        uVar2 = FUN_004d56c0((ushort)local_14);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      uVar3 = FUN_00439890(&local_18);
      if (bVar1) {
        uVar3 = FUN_00439890(&local_10);
      }
      return uVar3 & 0xffffff00;
    }
  }
  uVar3 = FUN_00439890(&local_18);
  if (bVar1) {
    uVar3 = FUN_00439890(&local_10);
  }
  return uVar3 & 0xffffff00;
}


