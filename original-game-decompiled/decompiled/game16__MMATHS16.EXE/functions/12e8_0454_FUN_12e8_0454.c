
/* ==== FUN_12e8_0454 @ 12e8:0454 ==== 
 * signature: undefined __stdcall16far FUN_12e8_0454(void)
 * body: 12e8:0454-12e8:04ca;12e8:04cc-12e8:050b
 */

int * __stdcall16far FUN_12e8_0454(int *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined1 local_e [4];
  undefined4 local_a;
  undefined4 local_6;
  
  uVar3 = DAT_1610_2d14;
  local_6 = GETWINDOWLONG(unaff_CS,0xfff0);
  puVar1 = (undefined4 *)FUN_1298_0adc(local_e,local_6);
  local_a = *puVar1;
  iVar2 = GETSYSTEMMETRICS(0x1298,0,uVar3);
  *param_1 = iVar2 + (int)local_a * 2;
  iVar2 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,1);
  param_1[1] = iVar2 + local_a._2_2_ * 2;
  if (DAT_1610_1432 == 1) {
    if ((local_6._2_2_ & 0xc0) != 0xc0) goto LAB_12e8_0502;
    iVar2 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,4);
    iVar2 = iVar2 + -1;
  }
  else {
    if (DAT_1610_1432 != 2) goto LAB_12e8_0502;
    if ((local_6._2_2_ & 0xc0) == 0xc0) {
      iVar2 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,4);
      param_1[1] = param_1[1] + iVar2 + -1;
    }
    iVar2 = GETMENU((uint *)&UINT_1610_1740,DAT_1610_2d14);
    if (iVar2 == 0) goto LAB_12e8_0502;
    iVar2 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0xf);
    iVar2 = iVar2 + 1;
  }
  param_1[1] = param_1[1] + iVar2;
LAB_12e8_0502:
  return (int *)CONCAT22(param_2,param_1);
}


