
/* ==== FUN_00412ff0 @ 00412ff0 ==== 
 * signature: short __stdcall FUN_00412ff0(int param_1)
 * body: 00412ff0-0041305b
 */

short FUN_00412ff0(int param_1)

{
  short sVar1;
  int iVar2;
  
  FUN_004129d0(param_1);
  if (*(int *)(param_1 + 0x4a) == -1) {
    sVar1 = 0xcb;
  }
  else {
    sVar1 = FUN_00412dc0(param_1,*(int *)(param_1 + 0x4a),4);
    if (sVar1 == 0) {
      iVar2 = FUN_00412990(param_1,*(int *)(param_1 + 0x4a));
      if (*(int *)(iVar2 + 8) != -1) {
        if ((*(ushort *)(iVar2 + 0xc) & 0x40) == 0) {
          *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) | 0x80;
        }
        else {
          FUN_00410cf0((undefined4 *)(iVar2 + 0x10));
          *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xbf;
        }
      }
    }
  }
  FUN_00412a00(param_1);
  return sVar1;
}


