
/* ==== FUN_1420_1200 @ 1420:1200 ==== 
 * signature: undefined __stdcall16far FUN_1420_1200(void)
 * body: 1420:1200-1420:1252;1420:1254-1420:128c
 */

long __stdcall16far FUN_1420_1200(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined1 local_c [5];
  undefined1 local_7;
  long local_6;
  
  local_7 = FUN_1070_0370();
  local_6 = FUN_1370_1e32(local_c,unaff_SS,param_1,0);
  FUN_1070_0370();
  if (0 < local_6) {
    lVar1 = FUN_1218_0a96(local_6,param_2,param_3);
    if (lVar1 == 0) {
      return -0x6c;
    }
    local_7 = FUN_1070_0370();
    local_6 = FUN_1370_1e32(local_c,unaff_SS,param_1,*param_2);
    FUN_1070_0370();
  }
  return local_6;
}


