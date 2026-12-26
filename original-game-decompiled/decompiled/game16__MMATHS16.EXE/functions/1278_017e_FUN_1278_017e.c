
/* ==== FUN_1278_017e @ 1278:017e ==== 
 * signature: undefined __stdcall16far FUN_1278_017e(void)
 * body: 1278:017e-1278:01be;1278:01c0-1278:01d1
 */

void __stdcall16far FUN_1278_017e(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  *(int *)((int)DAT_1610_07f2 + 0x12) = param_2;
  *(int *)((int)DAT_1610_07f2 + 0x14) = param_1;
  uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar1 = (int)DAT_1610_07f2;
  if ((((*(int *)(iVar1 + 0xc) == 0) && (param_2 == 0)) && (param_1 == 0)) &&
     ((*(int *)(iVar1 + 0x22) == 0 && (*(int *)(iVar1 + 0x24) == 0)))) {
    *(undefined2 *)(iVar1 + 10) = 0;
  }
  else {
    *(undefined2 *)(iVar1 + 10) = 1;
  }
  FUN_1230_078c();
  return;
}


