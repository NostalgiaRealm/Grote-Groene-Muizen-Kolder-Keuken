
/* ==== FUN_1508_0632 @ 1508:0632 ==== 
 * signature: undefined __stdcall16far FUN_1508_0632(void)
 * body: 1508:0632-1508:0678;1508:067a-1508:06b0;1508:06b2-1508:06c6
 */

int __stdcall16far FUN_1508_0632(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar1 = FUN_14f8_39f4();
  if (iVar1 == 0) {
    if (*(int *)((int)*param_2 + 0x14) == *(int *)0x87be) {
      iVar1 = FUN_14f8_3a28();
    }
    else {
      iVar1 = FUN_1508_05b0(param_1,param_2,param_3);
    }
    if (iVar1 == 0) {
      uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar2 = (int)*param_2;
      iVar1 = *(int *)(iVar2 + 0x22);
      iVar2 = *(int *)(iVar2 + 0x24);
      if (iVar2 == 0 && iVar1 == 0) {
        iVar1 = FUN_14f8_39f4();
      }
      else {
        iVar1 = FUN_14f8_3c70(iVar1,iVar2,param_1);
      }
    }
  }
  return iVar1;
}


