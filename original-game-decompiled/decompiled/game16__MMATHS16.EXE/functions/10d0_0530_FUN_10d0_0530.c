
/* ==== FUN_10d0_0530 @ 10d0:0530 ==== 
 * signature: undefined __stdcall16far FUN_10d0_0530(void)
 * body: 10d0:0530-10d0:05f6
 */

void __stdcall16far FUN_10d0_0530(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  int *local_6;
  
  local_e = DAT_1608_9408;
  local_a = DAT_1608_940c;
  if (*(char *)0x913c != '\0') {
    local_6 = (int *)FUN_11b8_1160(param_1);
    if (local_6 != (int *)0x0) {
      local_e = *(undefined4 *)(*local_6 + 0x22);
      local_a = *(undefined4 *)(*local_6 + 0x26);
    }
  }
  cVar1 = FUN_1048_07ca(param_1,&local_e,unaff_SS);
  if (cVar1 == '\0') {
    iVar2 = ((int *)param_1)[3] - ((int *)param_1)[1];
    if (iVar2 <= local_a._2_2_ - local_e._2_2_) {
      iVar3 = ((local_a._2_2_ - local_e._2_2_) - iVar2) / 2 + local_e._2_2_;
      ((int *)param_1)[1] = iVar3;
      ((int *)param_1)[3] = iVar3 + iVar2;
    }
    iVar2 = ((int *)param_1)[2] - *param_1;
    if (iVar2 <= (int)local_a - (int)local_e) {
      local_e._0_2_ = (((int)local_a - (int)local_e) - iVar2) / 2 + (int)local_e;
      *param_1 = (int)local_e;
      ((int *)param_1)[2] = (int)local_e + iVar2;
    }
  }
  return;
}


