
/* ==== FUN_004461e0 @ 004461e0 ==== 
 * signature: undefined __stdcall FUN_004461e0(undefined * param_1)
 * body: 004461e0-0044622a
 */

void FUN_004461e0(undefined *param_1)

{
  int local_8;
  int local_4;
  
  FUN_00436b80((byte *)&local_8);
  if (local_8 != 8) {
    FUN_00446160(&local_8);
    return;
  }
  if (local_4 < 0x2b) {
    FUN_004d4340(param_1,(ushort)local_4);
    return;
  }
  FUN_00446030(param_1,(ushort)local_4);
  return;
}


