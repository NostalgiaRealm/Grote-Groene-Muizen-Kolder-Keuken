
/* ==== FUN_0048d870 @ 0048d870 ==== 
 * signature: undefined __stdcall FUN_0048d870(int param_1)
 * body: 0048d870-0048d8df
 */

void FUN_0048d870(int param_1)

{
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_10 = (int)*(short *)(DAT_005193e0 + 0x38);
  local_8 = local_10 + param_1;
  local_c = ((int)*(short *)(DAT_005193e0 + 0x36) - *(int *)(DAT_005193e0 + 0x13c)) + 1;
  local_4 = *(int *)(DAT_005193e0 + 0x140) + *(int *)(DAT_005193e0 + 0x13c);
  if (DAT_005196ac <= local_4) {
    local_4 = DAT_005196ac;
  }
  local_4 = local_4 + local_c;
  FUN_00494d50(DAT_005193e4,DAT_005196a4,&local_10,0,1,0xcc0020);
  return;
}


