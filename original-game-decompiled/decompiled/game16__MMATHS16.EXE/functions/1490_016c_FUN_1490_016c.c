
/* ==== FUN_1490_016c @ 1490:016c ==== 
 * signature: undefined __stdcall16far FUN_1490_016c(void)
 * body: 1490:016c-1490:020c
 */

void __stdcall16far
FUN_1490_016c(undefined2 param_1,undefined4 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
  FUN_1488_12b2(param_2,0x4341532a,param_4,param_5);
  FUN_1488_12b2(param_2,0x4c637478,param_4,param_5);
  FUN_1488_12b2(param_2,0x466d6170,param_4,param_5);
  FUN_1488_12b2(param_2,0x43696e66,param_4,param_5);
  FUN_1488_12b2(param_2,0x63636c20,param_4,param_5);
  DAT_1610_2d6a =
       FUN_1548_02b4(param_1,param_4,param_5,
                     *(undefined4 *)
                      ((int)*DAT_1610_0cc8 +
                       *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + param_3 * 0x18 + 8) * 0x166 +
                      -0x142),DAT_1610_29fc);
  return;
}


