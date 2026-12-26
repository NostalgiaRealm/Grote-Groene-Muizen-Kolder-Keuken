
/* ==== FUN_1150_14ee @ 1150:14ee ==== 
 * signature: undefined __stdcall16far FUN_1150_14ee(void)
 * body: 1150:14ee-1150:15a4
 */

/* WARNING: Removing unreachable block (ram,0x1150152b) */

void __stdcall16far
FUN_1150_14ee(undefined4 *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined4 local_a;
  undefined4 *local_6;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    local_a = *(undefined4 *)((int)*param_1 + 0x3e);
    FUN_10c0_10be(&local_a,unaff_SS);
    lVar3 = FUN_1018_045e(param_3,param_4);
    if (32000 < lVar3) {
      FUN_1150_0416(32000,param_3,param_4);
    }
    uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    *(undefined2 *)(iVar1 + 0x3e) = param_3;
    *(undefined2 *)(iVar1 + 0x40) = param_4;
    uVar2 = FUN_1018_045e(param_3,param_4);
    *(undefined2 *)((int)*param_1 + 0x3c) = uVar2;
    local_6 = (undefined4 *)FUN_1090_0a3a(param_1,param_2);
    if (local_6 != (undefined4 *)0x0) {
      FUN_1150_0416(0x1c,local_6);
      *(undefined2 *)*local_6 = 1;
      iVar1 = FUN_1018_045e(param_3,param_4);
      *(int *)((int)*local_6 + 0x18) = iVar1 + 1;
    }
  }
  return;
}


