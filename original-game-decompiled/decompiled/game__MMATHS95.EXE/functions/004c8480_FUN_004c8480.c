
/* ==== FUN_004c8480 @ 004c8480 ==== 
 * signature: undefined4 __stdcall FUN_004c8480(int param_1)
 * body: 004c8480-004c859c
 */

undefined4 FUN_004c8480(int param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  ushort uVar5;
  
  if (*(char *)(param_1 + 0x1701) != '\0') {
    if ((*(ushort *)(param_1 + 0x16f8) & 0x40) == 0) {
      if ((*(ushort *)(param_1 + 0x16f8) & 0x20) != 0) {
        iVar1 = *(int *)(param_1 + 0x12b8);
        if (iVar1 == -0x80) {
          return 1;
        }
        if ((iVar1 < -0x7a) || (-0x79 < iVar1)) {
          if ((-0x79 < iVar1) && (iVar1 < -0x47)) {
            uVar5 = (ushort)(iVar1 + 0x7e);
            if ((short)uVar5 < 0x40) {
              bVar2 = (*(uint *)(((short)(uVar5 & 0xffe7) >> 3) + 0x1444 + param_1) &
                      1 << ((byte)(iVar1 + 0x7e) & 0x1f)) != 0;
            }
            else {
              bVar2 = false;
            }
            if (!bVar2) {
              bVar2 = FUN_00498790(param_1,uVar5);
              if (!bVar2) {
                return 1;
              }
            }
          }
        }
        else {
          uVar4 = FUN_00401340();
          if (uVar4 - DAT_0050fd7c < 7) {
            return 1;
          }
          DAT_0050fd7c = uVar4;
          cVar3 = FUN_004cb520(-0x78 - *(short *)(param_1 + 0x12b8));
          if (cVar3 != '\0') {
            return 1;
          }
          FUN_004374a0(-0x78 - *(short *)(param_1 + 0x12b8));
        }
      }
    }
    else {
      uVar4 = FUN_00401340();
      if (uVar4 <= *(uint *)(param_1 + 0x12b8)) {
        return 1;
      }
      *(byte *)(param_1 + 0x16f8) = *(byte *)(param_1 + 0x16f8) & 0xbf;
    }
  }
  *(byte *)(param_1 + 0x16f8) = *(byte *)(param_1 + 0x16f8) & 0xdf;
  return 0;
}


