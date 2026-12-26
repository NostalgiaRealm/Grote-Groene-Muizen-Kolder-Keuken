
/* ==== FUN_00436760 @ 00436760 ==== 
 * signature: undefined __stdcall FUN_00436760(char param_1, char param_2)
 * body: 00436760-004367fe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00436760(char param_1,char param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int local_8;
  uint *local_4;
  
  if (param_1 == '\0') {
    uVar1 = 0xffff;
  }
  else {
    FUN_00436b80((byte *)&local_8);
    if ((local_8 != 8) || ((int)local_4 < 0x2b)) {
      FUN_004d55b0(2);
      FUN_0040eb40(local_8,local_4);
      return;
    }
    uVar1 = (ushort)local_4;
  }
  FUN_00435de0(uVar1);
  if (param_1 != '\0') {
    uVar2 = FUN_004d4110(DAT_0051083c,DAT_0051081e,'\0');
    DAT_0051081e = (short)uVar2;
    FUN_00436ae0(DAT_005107ea);
    _DAT_00510834 = *(undefined2 *)(DAT_005107ea + 0x16);
  }
  FUN_00436690(param_2);
  return;
}


