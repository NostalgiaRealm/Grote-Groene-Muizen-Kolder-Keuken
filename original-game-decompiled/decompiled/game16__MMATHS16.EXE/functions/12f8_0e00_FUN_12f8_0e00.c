
/* ==== FUN_12f8_0e00 @ 12f8:0e00 ==== 
 * signature: undefined __stdcall16far FUN_12f8_0e00(void)
 * body: 12f8:0e00-12f8:0e3a;12f8:0e3c-12f8:0ea6;12f8:0ea8-12f8:0ec4;12f8:0ec6-12f8:0efe;12f8:0f00-12f8:0f14
 */

void __stdcall16far FUN_12f8_0e00(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int local_6;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar2 = (int)*param_2;
    iVar1 = *(int *)(iVar2 + 0x18);
    iVar2 = *(int *)(iVar2 + 0x1a);
    if (((iVar1 == 3) && (iVar2 == 0)) && (param_1 < 1)) {
      local_6 = 0;
    }
    else {
      if (param_1 < *(int *)((int)*param_2 + 0x14)) {
        param_1 = *(int *)((int)*param_2 + 0x14);
      }
      local_6 = param_1;
      if (*(int *)((int)*param_2 + 0x16) < param_1) {
        local_6 = *(int *)((int)*param_2 + 0x16);
      }
    }
    *(int *)((int)*param_2 + 0x12) = local_6;
    if (((iVar2 == 0 && iVar1 == 0) || ((iVar1 == 1 && (iVar2 == 0)))) ||
       ((iVar1 == 2 && (iVar2 == 0)))) {
LAB_12f8_0e99:
      SENDMESSAGE(unaff_CS,0,0,local_6);
      return;
    }
    if ((iVar1 == 0x10) && (iVar2 == 0)) {
      SETSCROLLPOS(unaff_CS,1,local_6,2);
      return;
    }
    if ((iVar1 == 3) && (iVar2 == 0)) {
      if (0 < local_6) {
        local_6 = local_6 + -1;
        goto LAB_12f8_0e99;
      }
    }
    else {
      FUN_12f8_0ad4(0x81,0,param_2);
    }
  }
  return;
}


