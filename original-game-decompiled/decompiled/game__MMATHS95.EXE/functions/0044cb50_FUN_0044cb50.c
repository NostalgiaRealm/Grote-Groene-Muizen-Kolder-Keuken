
/* ==== FUN_0044cb50 @ 0044cb50 ==== 
 * signature: undefined __stdcall FUN_0044cb50(byte * param_1, short param_2, byte * param_3, short param_4, short param_5)
 * body: 0044cb50-0044cc14
 */

void FUN_0044cb50(byte *param_1,short param_2,byte *param_3,short param_4,short param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  short local_14;
  byte *local_c;
  byte *local_8;
  
  uVar3 = (int)param_4 >> 0x1f;
  iVar1 = ((int)param_4 ^ uVar3) - uVar3;
  uVar3 = (int)param_2 >> 0x1f;
  iVar2 = ((int)param_2 ^ uVar3) - uVar3;
  if (iVar2 <= iVar1) {
    iVar1 = iVar2;
  }
  while( true ) {
    if (param_5 < 1) break;
    for (local_14 = 0; local_14 < (short)iVar1; local_14 = local_14 + 1) {
      local_c = param_1;
      local_8 = param_3;
      for (local_14 = 0; local_14 < (short)iVar1; local_14 = local_14 + 1) {
        *local_c = ~*local_8;
        local_8 = local_8 + 1;
        local_c = local_c + 1;
      }
    }
    param_1 = param_1 + param_2;
    param_3 = param_3 + param_4;
    param_5 = param_5 + -1;
  }
  return;
}


