
/* ==== FUN_13c0_0012 @ 13c0:0012 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0012(void)
 * body: 13c0:0012-13c0:00a6
 */

int __stdcall16far FUN_13c0_0012(undefined2 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_1e;
  undefined2 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined2 local_6;
  
  *param_1 = 0;
  if (0xf < DAT_1610_09bc) {
    return -2;
  }
  local_1e = 0;
  local_16 = 0;
  local_12 = param_2;
  DAT_1610_09c6 = DAT_1610_09c6 + 1;
  _WSPRINTF();
  local_e = 0x37c0;
  local_c = 0x1608;
  local_a = 0;
  local_1a = 0;
  local_6 = 0;
  iVar1 = FUN_13c0_1226(&local_1e,unaff_SS,0x602,0,0x803,0);
  if (iVar1 == 0) {
    *param_1 = local_1a;
    DAT_1610_09bc = DAT_1610_09bc + 1;
    FUN_1210_01f8(1);
  }
  return iVar1;
}


