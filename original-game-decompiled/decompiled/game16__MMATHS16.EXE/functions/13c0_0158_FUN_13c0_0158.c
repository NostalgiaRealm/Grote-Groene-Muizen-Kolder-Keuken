
/* ==== FUN_13c0_0158 @ 13c0:0158 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0158(void)
 * body: 13c0:0158-13c0:01b4
 */

void __stdcall16far FUN_13c0_0158(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined1 local_e [4];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  lVar1 = FUN_13c0_1226(local_e,unaff_SS,2,0x8430002,param_3);
  if (lVar1 != 0) {
    param_1[3] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  param_1[1] = local_a;
  param_1[3] = local_6;
  *param_1 = local_8;
  param_1[2] = local_4;
  return;
}


