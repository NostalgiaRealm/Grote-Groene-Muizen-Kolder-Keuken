
/* ==== FUN_1548_032c @ 1548:032c ==== 
 * signature: undefined __stdcall16far FUN_1548_032c(void)
 * body: 1548:032c-1548:0344;1548:0346-1548:0391;1548:03a2-1548:03a8;1548:03aa-1548:03bc;1548:03be-1548:03ce;1548:03d0-1548:0426
 */

long __stdcall16far FUN_1548_032c(undefined4 param_1,int param_2,undefined4 param_3,long param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_146 [314];
  long local_c;
  int local_8;
  ulong local_6;
  
  local_8 = -1;
  if (param_4 == 0) {
    return 0;
  }
  iVar1 = *(int *)0x87be;
  param_4 = param_4 + -1;
  if ((iVar1 != (int)param_4) ||
     (param_4._2_2_ = (int)((ulong)param_4 >> 0x10), iVar1 >> 0xf != param_4._2_2_)) {
    local_8 = iVar1;
    FUN_1058_0bd6();
  }
  FUN_10b8_08ac((int)param_3,(int)((ulong)param_3 >> 0x10),local_146,unaff_SS);
  uVar2 = 0x8d;
  switch(param_2) {
  case 0:
    local_6._0_2_ = 0x85;
    goto LAB_1548_03d5;
  case 1:
    local_6._0_2_ = 0x604;
    break;
  default:
    goto switchD_1548_038d_caseD_2;
  case 3:
    local_6._0_2_ = 2;
    break;
  case 4:
  case 7:
    local_6 = 0;
    goto switchD_1548_038d_caseD_2;
  case 5:
    local_6._0_2_ = 3;
    break;
  case 6:
    local_6._0_2_ = 0x89;
LAB_1548_03d5:
    local_6 = (ulong)(uint)local_6;
    uVar2 = 0xffff;
    goto switchD_1548_038d_caseD_2;
  }
  local_6 = (ulong)(uint)local_6;
switchD_1548_038d_caseD_2:
  FUN_11d0_0ed2(&local_c,unaff_SS,param_1,0,(int)local_6,(int)(local_6 >> 0x10),uVar2,local_146,
                unaff_SS);
  if ((local_c != 0) && (param_2 != 0)) {
    FUN_11d0_0000(local_c);
  }
  if (local_8 != -1) {
    FUN_1058_0bd6();
  }
  return local_c;
}


