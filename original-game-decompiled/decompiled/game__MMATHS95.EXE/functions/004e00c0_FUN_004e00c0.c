
/* ==== FUN_004e00c0 @ 004e00c0 ==== 
 * signature: short __stdcall FUN_004e00c0(undefined4 param_1)
 * body: 004e00c0-004e013b
 */

short FUN_004e00c0(undefined4 param_1)

{
  short sVar1;
  byte bVar2;
  short sVar3;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_8 = 1;
  sVar3 = 0;
  local_4 = param_1;
  local_10 = 1;
  sVar1 = *(short *)(*DAT_0051095c + 8);
  if (0 < sVar1) {
    do {
      local_c = *(int *)(sVar3 * 0x10 + 0x14 + *DAT_0051095c);
      if (local_c != 0) {
        bVar2 = FUN_00437960(&local_8,&local_10,0,0);
        if (bVar2 != 0) {
          return sVar3;
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar1);
  }
  return -1;
}


