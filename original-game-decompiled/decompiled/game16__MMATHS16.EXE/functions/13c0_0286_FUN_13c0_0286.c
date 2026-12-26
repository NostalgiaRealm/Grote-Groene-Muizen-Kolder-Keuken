
/* ==== FUN_13c0_0286 @ 13c0:0286 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0286(void)
 * body: 13c0:0286-13c0:03ae
 */

int __stdcall16far
FUN_13c0_0286(int *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 uVar3;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  int local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  char *local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_e;
  undefined2 local_a;
  undefined2 uStack_8;
  undefined2 local_6;
  int iStack_4;
  
  local_6 = 0;
  iStack_4 = 0x4400;
  uVar3 = 0x38c0;
  iVar1 = GETCLASSINFO(unaff_CS,&local_2e,unaff_SS,0x38c0,0x1608);
  if (iVar1 == 0) {
    local_2c = 0x127e;
    local_2a = 0x13c0;
    local_26 = 4;
    local_24 = DAT_1610_2d20;
    local_2e = 0;
    local_22 = 0;
    local_28 = iVar1;
    local_20 = LOADCURSOR((uint *)&UINT_1610_1740,0x7f00,0);
    local_1e = 0;
    local_1c = 0;
    local_18 = s_Dir_Dgv_Class_1608_38c0;
    uVar3 = unaff_SS;
    REGISTERCLASS((uint *)&UINT_1610_1740,&local_2e);
  }
  iVar1 = CREATEWINDOW((uint *)&UINT_1610_1740,0,DAT_1610_2d20,0,param_3,param_1[3] - param_1[1],
                       param_1[2] - *param_1,param_1[1],*param_1,0x44000000,0,0,0x38c0,0x1608,uVar3)
  ;
  iStack_4 = iVar1;
  if (iVar1 != 0) {
    MOVEWINDOW((uint *)&UINT_1610_1740,1,param_1[3] - param_1[1],param_1[2] - *param_1,param_1[1],
               *param_1);
    local_14 = 0;
    local_10 = iStack_4;
    local_e = 0;
    local_a = 0;
    uStack_8 = 0;
    local_6 = 0;
    lVar2 = FUN_13c0_1226(&local_14,unaff_SS,2,1,0x841,param_4);
    if (lVar2 != 0) {
      DESTROYWINDOW((uint *)&UINT_1610_1740,iStack_4,iVar1);
      iStack_4 = 0;
    }
  }
  return iStack_4;
}


