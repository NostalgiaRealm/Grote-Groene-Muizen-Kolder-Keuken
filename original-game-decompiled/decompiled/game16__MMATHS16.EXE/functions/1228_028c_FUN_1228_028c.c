
/* ==== FUN_1228_028c @ 1228:028c ==== 
 * signature: undefined __stdcall16far FUN_1228_028c(void)
 * body: 1228:028c-1228:0348;1228:034a-1228:03ed
 */

void __stdcall16far FUN_1228_028c(int *param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined2 local_4;
  
  local_8 = 0x43;
  local_e = 0x57;
  local_d = 0x49;
  local_a = 0x4d;
  local_12 = 0x4d;
  local_10 = 0x50;
  local_9 = 0x41;
  local_11 = 0x41;
  local_16 = 0x41;
  local_15 = 0x4c;
  local_14 = 0x4c;
  local_19 = 0x4f;
  local_c = 0x4e;
  local_1a = 0x4e;
  local_18 = 0x4e;
  local_17 = 0x45;
  piVar1 = param_1 + 1;
  local_4 = param_2;
  if (*param_1 != 3) {
    return;
  }
  iVar2 = FUN_1088_01ea(3,(char)*piVar1,0,&local_a,unaff_SS,(int)param_1 + 3,param_2);
  if (iVar2 == 0) {
    *param_1 = 4;
  }
  else {
    iVar2 = FUN_1088_01ea(3,(char)*piVar1,0,&local_e,unaff_SS,(int)param_1 + 3,local_4);
    if (iVar2 == 0) {
      *param_1 = 4;
      param_1[0x11] = 2;
      goto LAB_1228_03e4;
    }
    iVar2 = FUN_1088_01ea(3,(char)*piVar1,0,&local_12,unaff_SS,(int)param_1 + 3,local_4);
    if (iVar2 == 0) {
      *param_1 = 8;
LAB_1228_0376:
      param_1[0x12] = 0;
      param_1[0x11] = 0;
      return;
    }
    iVar2 = FUN_1088_01ea(3,(char)*piVar1,0,&local_16,unaff_SS,(int)param_1 + 3,local_4);
    if (iVar2 == 0) {
      *param_1 = 9;
      goto LAB_1228_0376;
    }
    iVar2 = FUN_1088_01ea(4,(char)*piVar1,0,&local_1a,unaff_SS,(int)param_1 + 3,local_4);
    if (iVar2 != 0) {
      return;
    }
    *param_1 = 10;
  }
  param_1[0x11] = 1;
LAB_1228_03e4:
  param_1[0x12] = 0;
  return;
}


