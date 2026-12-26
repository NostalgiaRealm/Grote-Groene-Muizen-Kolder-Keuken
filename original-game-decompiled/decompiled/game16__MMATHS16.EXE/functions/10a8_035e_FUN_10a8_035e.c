
/* ==== FUN_10a8_035e @ 10a8:035e ==== 
 * signature: undefined __stdcall16far FUN_10a8_035e(void)
 * body: 10a8:035e-10a8:041e;10a8:0420-10a8:043a;10a8:043c-10a8:0466
 */

void __stdcall16far FUN_10a8_035e(long *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [2];
  int local_6;
  int local_4;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  if (*(int *)((int)*param_1 + 0x42) != 0) {
    return;
  }
  if ((*(byte *)((int)*param_1 + 0x24) & 2) == 0) {
    return;
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1378_2098(&local_6,unaff_SS,local_8,unaff_SS,&local_c,unaff_SS,(int)&local_c + 2,unaff_SS,
                *(undefined2 *)((int)*param_1 + 0x20),(long *)param_1,uVar4);
  local_10 = CONCAT22((int)((ulong)local_c >> 0x10),local_6 + (int)local_c);
  iVar2 = *(int *)((int)(long *)param_1 + 2);
  local_18 = *(undefined4 *)((int)*param_1 + 8);
  local_14 = *(undefined4 *)((int)*param_1 + 0xc);
  cVar1 = FUN_1028_0e18(&local_18,unaff_SS,local_c);
  if ((cVar1 != '\0') && (cVar1 = FUN_1028_0e18(&local_18,unaff_SS,local_10), cVar1 != '\0')) {
    return;
  }
  iVar3 = 0;
  local_4 = 0;
  iVar2 = local_18._2_2_;
  if ((local_c._2_2_ < local_18._2_2_) || (iVar2 = local_14._2_2_, local_14._2_2_ <= local_c._2_2_))
  {
    local_4 = iVar2 - local_c._2_2_;
  }
  iVar2 = (int)local_18;
  if ((int)local_18 <= (int)local_c) {
    local_c._0_2_ = (int)local_10;
    iVar2 = (int)local_14;
    if ((int)local_10 <= (int)local_14) goto LAB_10a8_0449;
  }
  iVar3 = iVar2 - (int)local_c;
LAB_10a8_0449:
  if ((local_4 != 0) || (iVar3 != 0)) {
    FUN_1378_15ee(param_1,iVar3,local_4);
  }
  return;
}


