
/* ==== FUN_1298_07aa @ 1298:07aa ==== 
 * signature: undefined __stdcall16far FUN_1298_07aa(void)
 * body: 1298:07aa-1298:0853
 */

int * __stdcall16far FUN_1298_07aa(int *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined1 local_e [4];
  undefined4 local_a;
  undefined4 local_6;
  
  uVar4 = DAT_1610_2d14;
  local_6 = GETWINDOWLONG(unaff_CS,0xfff0);
  puVar2 = (undefined4 *)FUN_1298_0adc(local_e,local_6);
  uVar1 = *puVar2;
  *param_1 = -(int)uVar1;
  local_a._2_2_ = (int)((ulong)uVar1 >> 0x10);
  param_1[1] = -local_a._2_2_;
  local_a = uVar1;
  if (DAT_1610_1432 == 1) {
    if ((local_6._2_2_ & 0xc0) == 0xc0) {
      iVar3 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,4,uVar4);
      param_1[1] = param_1[1] - (iVar3 + -1);
    }
  }
  else if (DAT_1610_1432 == 2) {
    if ((local_6._2_2_ & 0xc0) == 0xc0) {
      iVar3 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,4,uVar4);
      param_1[1] = param_1[1] - (iVar3 + -1);
    }
    iVar3 = GETMENU((uint *)&UINT_1610_1740,DAT_1610_2d14);
    if (iVar3 != 0) {
      iVar3 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0xf);
      param_1[1] = param_1[1] - (iVar3 + 1);
    }
  }
  return (int *)CONCAT22(param_2,param_1);
}


