
/* ==== FUN_14b8_02ac @ 14b8:02ac ==== 
 * signature: undefined __stdcall16far FUN_14b8_02ac(void)
 * body: 14b8:02ac-14b8:0365
 */

void __stdcall16far FUN_14b8_02ac(int *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  char *local_a;
  undefined4 local_6;
  
  local_6 = 0x46000000;
  uVar2 = 0x4d20;
  iVar1 = GETCLASSINFO();
  if (iVar1 == 0) {
    local_1e = 0x7c8;
    local_1c = 0x14b8;
    local_18 = 4;
    local_16 = DAT_1610_2d20;
    local_20 = 0;
    local_14 = 0;
    local_1a = iVar1;
    local_12 = LOADCURSOR((uint *)&UINT_1610_1740,0x7f00,0);
    local_10 = 0;
    local_e = 0;
    local_a = s_Dir_Qtw_Class_1608_4d20;
    REGISTERCLASS((uint *)&UINT_1610_1740,&local_20);
    uVar2 = unaff_SS;
  }
  CREATEWINDOW((uint *)&UINT_1610_1740,0,DAT_1610_2d20,0,param_3,param_1[3] - param_1[1],
               param_1[2] - *param_1,param_1[1],*param_1,0x46000000,0,s_Dir_Qtw_Class_1608_4d20,
               uVar2);
  return;
}


