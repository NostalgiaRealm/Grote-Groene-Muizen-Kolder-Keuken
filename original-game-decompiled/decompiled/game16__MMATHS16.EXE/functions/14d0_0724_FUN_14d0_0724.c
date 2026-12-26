
/* ==== FUN_14d0_0724 @ 14d0:0724 ==== 
 * signature: undefined __stdcall16far FUN_14d0_0724(void)
 * body: 14d0:0724-14d0:0760;14d0:0762-14d0:0781
 */

void __stdcall16far
FUN_14d0_0724(undefined1 *param_1,undefined4 *param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  undefined1 local_e [4];
  undefined4 local_a;
  undefined2 local_4;
  
  puVar1 = (undefined4 *)FUN_14d0_05c6(local_e,param_4);
  local_a = *puVar1;
  lVar2 = FUN_1010_02c0(local_a);
  local_4 = (undefined2)((ulong)lVar2 >> 0x10);
  if (lVar2 == 0) {
    *param_2 = 0;
    *param_1 = 0;
    return;
  }
  uVar3 = FUN_13d8_0848(0,lVar2);
  *(int *)param_2 = (int)uVar3;
  *(undefined2 *)((int)(undefined4 *)param_2 + 2) = (int)((ulong)uVar3 >> 0x10);
  *param_1 = 1;
  return;
}


