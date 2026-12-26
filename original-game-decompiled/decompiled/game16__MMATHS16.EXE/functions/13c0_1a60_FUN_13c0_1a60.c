
/* ==== FUN_13c0_1a60 @ 13c0:1a60 ==== 
 * signature: undefined __stdcall16far FUN_13c0_1a60(void)
 * body: 13c0:1a60-13c0:1a7a;13c0:1a7c-13c0:1a93;13c0:1aa6-13c0:1b0c;13c0:1b0e-13c0:1b20;13c0:1b22-13c0:1b2e;13c0:1b30-13c0:1b42;13c0:1b44-13c0:1b5f
 */

undefined4 __stdcall16far
FUN_13c0_1a60(undefined2 param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 local_6;
  
  if ((*(int *)((int)*param_3 + 0x3a) == 0) || (param_2 != 0)) {
switchD_13c0_1a8f_caseD_6:
    iVar1 = 0;
  }
  else {
    switch(param_1) {
    case 0:
      uVar4 = FUN_13c0_0b4e();
      return uVar4;
    case 1:
      local_6 = FUN_13c0_0bc8(param_3,param_4);
      if (*(char *)((int)*param_3 + 0x50) != '\0') {
        local_6 = CONCAT22(-((int)((ulong)local_6 >> 0x10) + (uint)((int)local_6 != 0)),
                           -(int)local_6);
      }
      uVar4 = FUN_13c0_1782(1000,0x10000,local_6);
      return uVar4;
    case 2:
      uVar3 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar1 = (int)*param_3;
      return CONCAT22(*(undefined2 *)(iVar1 + 0x1c),*(undefined2 *)(iVar1 + 0x1a));
    case 3:
      uVar3 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar1 = (int)*param_3;
      return CONCAT22(*(undefined2 *)(iVar1 + 0x20),*(undefined2 *)(iVar1 + 0x1e));
    case 4:
      iVar1 = *(int *)((int)*param_3 + 0x4c);
      break;
    case 5:
      uVar3 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar1 = (int)*param_3;
      return CONCAT22(*(undefined2 *)(iVar1 + 0x24),*(undefined2 *)(iVar1 + 0x22));
    default:
      goto switchD_13c0_1a8f_caseD_6;
    case 8:
      if (*(char *)((int)*param_3 + 0x52) == '\0') {
        iVar1 = 1;
      }
      else {
        iVar1 = 2;
      }
      iVar2 = 0;
      goto LAB_13c0_1b5b;
    }
  }
  iVar2 = iVar1 >> 0xf;
LAB_13c0_1b5b:
  return CONCAT22(iVar2,iVar1);
}


