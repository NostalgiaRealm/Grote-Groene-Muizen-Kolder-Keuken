
/* ==== FUN_00433d40 @ 00433d40 ==== 
 * signature: short __stdcall FUN_00433d40(int param_1, int param_2)
 * body: 00433d40-00433e4d
 */

short FUN_00433d40(int param_1,int param_2)

{
  short sVar1;
  uint local_20;
  uint local_1c [2];
  int local_14 [2];
  uint *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_2 < 1) {
    return 0;
  }
  local_14[0] = param_1;
  local_14[1] = 0;
  local_c = (uint *)0x0;
  local_8 = 0;
  local_4 = 0;
  sVar1 = FUN_00412e20(param_1,param_2);
  if (sVar1 == 0) {
    sVar1 = FUN_004d5e60(local_14,(char *)&local_20);
    if ((sVar1 == 0) && (local_c = (uint *)FUN_00410fa0(local_20,1), DAT_0051bc2c == 0)) {
      FUN_00401360(local_c);
      sVar1 = FUN_00412e70(param_1,(char *)*local_c);
      FUN_0042b110((undefined4 *)*local_c);
      FUN_00421b50((undefined4 *)(*local_c + 0x14),&DAT_0051b390,4,*(int *)(*local_c + 8) << 2);
      FUN_00401390(local_c);
      if (sVar1 == 0) {
        do {
          sVar1 = FUN_004d6060(local_14,local_1c);
          if ((sVar1 != 0) || (local_1c[0] == 2)) break;
        } while (local_1c[0] == 6);
      }
    }
    FUN_0040eb00(local_c);
    sVar1 = 0;
  }
  return sVar1;
}


