
/* ==== FUN_1388_1cd8 @ 1388:1cd8 ==== 
 * signature: undefined __stdcall16far FUN_1388_1cd8(void)
 * body: 1388:1cd8-1388:1d73
 */

int __stdcall16far
FUN_1388_1cd8(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4,
             undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1078_0f88(param_5);
  iVar1 = FUN_1078_1638(4,param_4,param_5);
  if (iVar1 == 0) {
    if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
      uVar2 = FUN_1388_1c2e(param_4,param_5);
      *(int *)param_2 = (int)uVar2;
      *(undefined2 *)((int)param_2 + 2) = (int)((ulong)uVar2 >> 0x10);
    }
    if (param_1 != (undefined4 *)0x0) {
      uVar2 = FUN_1080_0904(param_4,param_5);
      *(int *)param_1 = (int)uVar2;
      *(undefined2 *)((int)(undefined4 *)param_1 + 2) = (int)((ulong)uVar2 >> 0x10);
    }
  }
  else {
    if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0;
    }
  }
  FUN_1078_0fbe(param_5);
  return iVar1;
}


