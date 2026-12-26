
/* ==== FUN_1140_0bfe @ 1140:0bfe ==== 
 * signature: undefined __stdcall16far FUN_1140_0bfe(void)
 * body: 1140:0bfe-1140:0c5c;1140:0c5e-1140:0ca1;1140:0cbc-1140:0cc8;1140:0cca-1140:0cdc;1140:0cde-1140:0d98;1140:0d9a-1140:0dcc
 */

void __stdcall16far
FUN_1140_0bfe(char param_1,int param_2,undefined2 param_3,int param_4,undefined4 *param_5,
             undefined2 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_3;
  
  local_1c = *param_5;
  local_18 = param_5[1];
  FUN_1040_0e76();
  iVar3 = param_4 + -1;
  local_14 = local_1c;
  local_10 = local_18;
  if (param_4 < 2) goto switchD_1140_0c9d_caseD_7;
  if (param_1 == '\0') {
    if (((param_7 < 0xc) || (SBORROW2(param_7,0xc))) || (1 < param_7 + -0xd)) {
      local_3 = '\0';
    }
    else {
      local_3 = '\x01';
    }
    if (local_3 == '\0') {
      uVar4 = 0x1608946c;
      goto LAB_1140_0c82;
    }
  }
  else {
    uVar4 = 0x16089464;
LAB_1140_0c82:
    FUN_10b8_05e8(uVar4);
  }
  FUN_10b0_1af8(iVar3,iVar3);
  switch(param_7) {
  case 2:
  case 0xc:
    FUN_1158_0590(&local_14,unaff_SS);
    break;
  case 3:
  case 0xd:
    FUN_1358_0504(0x180018,&local_14,unaff_SS);
    break;
  case 4:
  case 0xe:
    if ((iVar3 == 1) && (param_7 == 4)) {
      FUN_10b0_1af8(0x20002);
    }
    FUN_1248_082a(&local_14,unaff_SS);
    break;
  case 5:
    iVar2 = local_10._2_2_ - iVar3;
    iVar1 = (int)local_10 - iVar3;
    local_8 = CONCAT22(iVar2,iVar1);
    local_c = local_14;
    goto joined_r0x11400d58;
  case 6:
    iVar1 = (int)local_10 - iVar3;
    local_c = CONCAT22(local_14._2_2_,iVar1);
    iVar2 = local_10._2_2_ - iVar3;
    local_8 = CONCAT22(iVar2,(int)local_14);
joined_r0x11400d58:
    if (((int)local_14 < iVar1) && (local_14._2_2_ < iVar2)) {
      FUN_1090_02b0(local_c);
      FUN_11f8_05e4(local_8);
    }
    else {
      FUN_1150_04f4(&local_14,unaff_SS);
    }
  }
switchD_1140_0c9d_caseD_7:
  if (0 < param_2) {
    FUN_10c0_00b0();
    if (0 < iVar3) {
      FUN_1068_016e(iVar3,iVar3,&local_1c,unaff_SS);
    }
    if (param_7 == 2) {
      FUN_1150_04f4(&local_1c,unaff_SS);
    }
    else if (param_7 == 3) {
      FUN_1358_0528(0x100010,&local_1c,unaff_SS);
    }
    else if (param_7 == 4) {
      FUN_1200_04fc(&local_1c,unaff_SS);
    }
  }
  FUN_1140_0b24();
  return;
}


