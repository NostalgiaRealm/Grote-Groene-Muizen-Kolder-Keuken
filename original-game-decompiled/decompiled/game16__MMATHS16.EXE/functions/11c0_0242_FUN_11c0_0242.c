
/* ==== FUN_11c0_0242 @ 11c0:0242 ==== 
 * signature: undefined __stdcall16far FUN_11c0_0242(void)
 * body: 11c0:0242-11c0:02a8
 */

int __stdcall16far FUN_11c0_0242(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 *unaff_CS;
  int local_4;
  
  local_4 = 0;
  iVar1 = FUN_11c0_005a(param_1,param_2);
  if (-1 < *param_1) {
    if (DAT_1610_0b36 != '\0') {
      unaff_CS = (undefined2 *)&DAT_1610_1450;
      FUN_1450_37be(param_1 + 0x12,param_2);
    }
    local_4 = FUN_1008_0ede(unaff_CS,*param_1);
    *param_1 = -1;
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  return local_4;
}


