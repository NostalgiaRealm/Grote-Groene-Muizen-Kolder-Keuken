
/* ==== FUN_1310_0610 @ 1310:0610 ==== 
 * signature: undefined __stdcall16far FUN_1310_0610(void)
 * body: 1310:0610-1310:06ba;1310:06bc-1310:0705
 */

void __stdcall16far FUN_1310_0610(undefined2 *param_1,int *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_1a;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  DAT_1610_2d08 = DAT_1610_2d08 & 0xff7f;
  local_6 = param_2[1];
  local_4 = *param_2;
  local_a = param_2[3];
  local_8 = param_2[2];
  CLIENTTOSCREEN(unaff_CS,&local_6,unaff_SS);
  CLIENTTOSCREEN((uint *)&UINT_1610_1740,&local_a,unaff_SS);
  if ((DAT_1610_28f0._2_2_ < local_6) || (local_a < DAT_1610_28f0._2_2_)) {
    DAT_1610_28f0 = CONCAT22((param_2[3] - param_2[1] >> 1) + local_6,(int)DAT_1610_28f0);
  }
  if (((int)DAT_1610_28f0 < local_4) || (local_8 < (int)DAT_1610_28f0)) {
    DAT_1610_28f0 = CONCAT22(DAT_1610_28f0._2_2_,(param_2[2] - *param_2 >> 1) + local_4);
  }
  local_18 = 0;
  local_14 = *DAT_1610_28f8;
  if (param_1 == (undefined2 *)0x0) {
    uVar2 = DAT_1610_28f0._2_2_;
    uVar1 = (int)DAT_1610_28f0;
  }
  else {
    uVar2 = ((undefined2 *)param_1)[1];
    uVar1 = *param_1;
  }
  local_10 = CONCAT22(uVar2,uVar1);
  local_c = DAT_1610_2d08;
  local_1a = 1;
  FUN_12a0_03c6(&local_1a,unaff_SS);
  DAT_1610_2d08 = DAT_1610_2d08 | 0x80;
  local_c = DAT_1610_2d08;
  local_1a = 2;
  local_10 = DAT_1610_28f0;
  FUN_12a0_03c6(&local_1a,unaff_SS);
  return;
}


