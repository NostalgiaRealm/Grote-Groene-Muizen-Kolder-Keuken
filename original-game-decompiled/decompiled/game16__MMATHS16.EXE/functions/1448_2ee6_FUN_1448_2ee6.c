
/* ==== FUN_1448_2ee6 @ 1448:2ee6 ==== 
 * signature: undefined __stdcall16far FUN_1448_2ee6(void)
 * body: 1448:2ee6-1448:2f5d
 */

undefined4 __stdcall16far
FUN_1448_2ee6(long *param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 local_a;
  int local_6;
  
  local_a = 0;
  lVar4 = FUN_1448_2c46(&local_a,unaff_SS,param_2);
  if (lVar4 != 0) {
    if (*(char *)(param_3 + 0x16fb) == '\0') {
      iVar2 = param_3 + (int)param_2 * 0x18 + 0x30;
    }
    else {
      iVar2 = param_3 + (int)param_2 * 0x18 + 0x660;
    }
    uVar1 = *(undefined4 *)(iVar2 + 0x10);
    iVar2 = *(int *)(iVar2 + 0x12);
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    *(int *)((long *)param_1 + 1) = iVar2;
    *(int *)((int)(long *)param_1 + 6) = iVar2 >> 0xf;
    local_6 = (int)uVar1;
    *param_1 = (long)local_6;
  }
  return local_a;
}


