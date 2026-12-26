
/* ==== FUN_1378_2392 @ 1378:2392 ==== 
 * signature: undefined __stdcall16far FUN_1378_2392(void)
 * body: 1378:2392-1378:246c;1378:246e-1378:24ae
 */

void __stdcall16far FUN_1378_2392(char param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined1 local_c [2];
  int local_a [3];
  int local_4;
  
  uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  iVar1 = *(int *)(iVar2 + 0x20);
  iVar2 = *(int *)(iVar2 + 0x22);
  local_a[1] = 0xfffe;
  if (param_1 == '\x1c') {
    if (DAT_1610_13f8 == 0) {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = FUN_10a8_0484();
    }
  }
  else if (param_1 == '\x1d') {
    if (DAT_1610_13f8 == 0) {
      iVar1 = *(int *)((int)*param_2 + 0x3c);
      if (iVar2 + 1 < iVar1) {
        iVar1 = iVar2 + 1;
      }
    }
    else {
      iVar1 = FUN_10a8_0514();
    }
  }
  else {
    if (param_1 == '\x1e') {
      iVar3 = -2;
      local_4 = iVar1;
    }
    else {
      if (param_1 != '\x1f') {
        return;
      }
      iVar3 = 2;
      local_a[2] = iVar2;
      local_4 = iVar2;
    }
    FUN_10a0_03e6();
    FUN_10a0_01d2();
    FUN_1378_2098(local_a,unaff_SS,local_c,unaff_SS,&local_10,unaff_SS,(int)&local_10 + 2,unaff_SS,
                  local_4,param_2);
    if (0 < iVar3) {
      iVar3 = local_a[0] + iVar3;
    }
    local_10 = CONCAT22(local_10._2_2_,(int)local_10 + iVar3);
    iVar1 = FUN_1378_1e6c(local_10,param_2);
    FUN_10a0_01d2();
    FUN_10a0_03e6();
  }
  FUN_10a8_01d4(param_2,iVar1,iVar1 >> 0xf,iVar1,iVar1 >> 0xf);
  return;
}


