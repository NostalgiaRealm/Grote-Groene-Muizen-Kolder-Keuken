
/* ==== FUN_1258_0558 @ 1258:0558 ==== 
 * signature: undefined __stdcall16far FUN_1258_0558(void)
 * body: 1258:0558-1258:061f
 */

int __stdcall16far FUN_1258_0558(undefined2 *param_1,undefined2 param_2,long *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int local_8;
  undefined4 local_6;
  
  local_8 = 0;
  local_6 = *param_3;
  iVar3 = *(int *)((int)(long *)param_3 + 2);
  iVar1 = (int)local_6;
  iVar4 = *(int *)(iVar1 + 0x14);
  if (iVar4 < 0) {
    iVar4 = *(int *)(iVar1 + 8);
    FUN_1158_0098(iVar4,iVar4 >> 0xf,(long *)param_3,param_3._2_2_);
    local_8 = DAT_1610_143e;
    if (DAT_1610_143e != 0) {
      return DAT_1610_143e;
    }
    iVar1 = (int)*param_3;
    local_6 = (ulong)*(uint *)((int)(long *)param_3 + 2) << 0x10;
  }
  else {
    *(undefined2 *)(iVar1 + 0x14) = *(undefined2 *)(iVar1 + iVar4 * 6 + 0x1a);
  }
  iVar3 = iVar1 + iVar4 * 6;
  *(undefined2 *)(iVar3 + 0x1c) = param_1;
  *(undefined2 *)(iVar3 + 0x1e) = param_2;
  *(undefined2 *)(iVar3 + 0x1a) = 0xffff;
  puVar2 = param_1;
  if (*(char *)(iVar1 + 0x18) != '\0') {
    puVar2 = (undefined2 *)*param_1;
    param_2 = param_1[1];
  }
  puVar2[0x1db] = iVar4 + 1;
  *(int *)(iVar1 + 0x16) = *(int *)(iVar1 + 0x16) + 1;
  return local_8;
}


