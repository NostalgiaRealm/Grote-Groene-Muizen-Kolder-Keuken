
/* ==== FUN_1498_0120 @ 1498:0120 ==== 
 * signature: undefined __stdcall16far FUN_1498_0120(void)
 * body: 1498:0120-1498:023e
 */

void __stdcall16far FUN_1498_0120(char param_1,int *param_2,long *param_3,int *param_4)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined1 local_d8 [104];
  undefined1 *local_70;
  undefined1 local_6c [32];
  undefined2 local_4c;
  undefined2 local_4a;
  char *local_40;
  undefined2 local_3e;
  undefined1 local_1c [8];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_3;
  
  local_14 = *(undefined4 *)(*param_4 + 2);
  uStack_10 = *(undefined4 *)(*param_4 + 6);
  FUN_1010_0546(&local_c,unaff_SS);
  FUN_10f0_15ec(local_d8,unaff_SS);
  FUN_1018_0de8(local_1c,unaff_SS);
  FUN_1018_0596(local_1c,unaff_SS);
  local_8 = _local_70;
  FUN_1368_0866(local_6c,unaff_SS);
  local_4c = 200;
  local_4a = 0x1498;
  if (param_1 != '\0') {
    local_40 = (char *)s_R6008___not_enough_space_for_arg_1610_22b5 + 0x13;
    local_3e = 0x1418;
  }
  _local_70 = (undefined1 *)CONCAT22(unaff_SS,local_6c);
  DAT_1610_283a = 0;
  DAT_1610_283e = 0;
  local_3 = FUN_1070_0370();
  FUN_1268_0c5a(&local_14,unaff_SS,param_4);
  FUN_1070_0370();
  _local_70 = (undefined1 *)local_8;
  FUN_1250_00f0(local_d8,unaff_SS);
  FUN_1010_0592(local_c);
  if ((DAT_1610_283a == 0) && (DAT_1610_283e == 0)) {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
    DAT_1610_283e = *(int *)((int)uVar1 + 0x20);
    if ((1 < DAT_1610_283e) && (DAT_1610_283e < 9)) {
      uVar1 = FUN_1098_0c0a();
      FUN_1498_0088(DAT_1610_283e,uVar1);
    }
  }
  *param_3 = DAT_1610_283a;
  *param_2 = DAT_1610_283e;
  return;
}


