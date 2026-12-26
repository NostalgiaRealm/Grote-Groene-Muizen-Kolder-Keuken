
/* ==== FUN_004c32d0 @ 004c32d0 ==== 
 * signature: undefined4 __stdcall FUN_004c32d0(undefined4 param_1, undefined4 * param_2, short * param_3, char param_4, char param_5, int param_6, int param_7)
 * body: 004c32d0-004c33ab
 */

undefined4
FUN_004c32d0(undefined4 param_1,undefined4 *param_2,short *param_3,char param_4,char param_5,
            int param_6,int param_7)

{
  short extraout_AX;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 uVar1;
  
  if (param_6 == 1) {
    DAT_00512560 = 0x1e;
    FUN_004c1500(param_2);
    uVar1 = extraout_var;
    if (DAT_005125be != 0) goto LAB_004c339f;
  }
  DAT_00512560 = 0x23;
  FUN_004c16a0(param_2,param_3);
  uVar1 = extraout_var_00;
  if (DAT_005125be == 0) {
    DAT_00512560 = 0x28;
    DAT_005125be = FUN_00495fc0((int)param_2);
    uVar1 = extraout_var_01;
    if (DAT_005125be == 0) {
      DAT_00512560 = 0x32;
      FUN_004c2f30(param_2,param_3,param_4,param_5,param_7,(char)param_6);
      uVar1 = extraout_var_02;
      if (DAT_005125be == 0) {
        DAT_00512560 = 0x3c;
        FUN_004c1ee0(param_2,(int)param_3,param_6 == 1);
        uVar1 = extraout_var_03;
        if (DAT_005125be == 0) {
          DAT_00512560 = 0x50;
          FUN_004c0ef0(param_2);
          DAT_005125be = extraout_AX;
          uVar1 = extraout_var_04;
        }
      }
    }
  }
LAB_004c339f:
  return CONCAT22(uVar1,DAT_005125be);
}


