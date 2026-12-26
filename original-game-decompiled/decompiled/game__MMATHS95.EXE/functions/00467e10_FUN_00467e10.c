
/* ==== FUN_00467e10 @ 00467e10 ==== 
 * signature: short __stdcall FUN_00467e10(void)
 * body: 00467e10-00467f69
 */

short FUN_00467e10(void)

{
  int *piVar1;
  short local_18;
  short sStack_16;
  short local_14;
  short sStack_12;
  undefined8 local_10;
  undefined4 local_8;
  
  piVar1 = (int *)FUN_00461590();
  local_8 = *(undefined4 *)(*piVar1 + 2);
  if (0 < (short)local_8) {
    FUN_0047e5a0();
  }
  FUN_00467d50();
  FUN_00401750(DAT_00512ac6);
  local_18 = (short)*(undefined4 *)(DAT_00512ac6 + 0x10);
  sStack_16 = (short)((uint)*(undefined4 *)(DAT_00512ac6 + 0x10) >> 0x10);
  local_14 = (short)*(undefined4 *)(DAT_00512ac6 + 0x14);
  sStack_12 = (short)((uint)*(undefined4 *)(DAT_00512ac6 + 0x14) >> 0x10);
  FUN_00431db0(&local_18);
  FUN_00431db0(&local_14);
  if (DAT_00512abc != '\0') {
    FUN_00401be0(&local_18,(short *)&DAT_00510ea6,&local_18);
  }
  if (DAT_00512abb == '\0') {
    if (DAT_00512abc != '\0') {
      FUN_0045aeb0((int)DAT_00512ac6,&local_18);
      FUN_004572b0(DAT_00512ac6,sStack_12 - sStack_16,local_14 - local_18,'\0');
      FUN_00457230(DAT_00512ac6,sStack_16,local_18,'\0');
    }
  }
  else {
    FUN_0048f130(sStack_16,local_18);
    FUN_0044bd00(sStack_12 - sStack_16,local_14 - local_18);
    FUN_00458f20((int)DAT_00512ac6,(undefined2 *)(DAT_00512ac6 + 0x10));
  }
  DAT_00512ae6 = 0;
  FUN_00467c60();
  local_10 = FUN_00431ec0();
  FUN_00432c30(0x512ab0,(undefined4 *)&local_10,1);
  if (DAT_005125be != 0) {
    DAT_005125be = -0x6c;
  }
  return DAT_005125be;
}


