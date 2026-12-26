
/* ==== FUN_004dd990 @ 004dd990 ==== 
 * signature: short __stdcall FUN_004dd990(int * param_1, undefined4 * param_2)
 * body: 004dd990-004dda6d
 */

short FUN_004dd990(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  short sVar2;
  short local_12;
  uint *local_10;
  int local_c;
  uint local_8;
  uint *local_4;
  
  bVar1 = false;
  FUN_004d5e30(param_1,(char *)&local_12);
  if (local_12 < 0) {
    bVar1 = true;
    FUN_004dd910(param_1,(int *)&local_10);
    if (local_10 != (uint *)0x0) {
      local_c = *(int *)(*local_10 + 4);
      bVar1 = true;
    }
  }
  else if ((int)local_12 < *(int *)(*DAT_005108a8 + 8)) {
    local_10 = *(uint **)(*DAT_005108a8 + 0x60 + local_12 * 0xc);
  }
  else {
    local_10 = (uint *)0x0;
  }
  FUN_004d6010((int)param_1,(int *)local_10,param_2);
  if ((bVar1) && (local_10 != (uint *)0x0)) {
    *(int *)(*local_10 + 4) = *(int *)(*local_10 + 4) + local_c;
  }
  sVar2 = FUN_004d6060(param_1,&local_8);
  if (sVar2 == 0) {
    if (local_10 == (uint *)0x0) {
      FUN_0040eb40(local_8,local_4);
    }
    else {
      *(uint **)(*local_10 + 0x22) = local_4;
      if (local_4 != (uint *)0x0) {
        FUN_0040ee90(local_10);
      }
    }
  }
  return sVar2;
}


