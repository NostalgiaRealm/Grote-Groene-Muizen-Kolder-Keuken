
/* ==== FUN_14f8_353a @ 14f8:353a ==== 
 * signature: undefined __stdcall16far FUN_14f8_353a(void)
 * body: 14f8:353a-14f8:355e;14f8:3560-14f8:359e
 */

int __stdcall16far FUN_14f8_353a(undefined4 *param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long local_6;
  
  iVar1 = FUN_14f8_33a2(&local_6,unaff_SS,param_2,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (-1 < local_6) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(param_2 + 8) >> 0x10);
    iVar1 = (int)*(undefined4 *)*(undefined4 *)(param_2 + 8);
    if (local_6 < *(long *)(iVar1 + 8)) {
      *param_1 = *(undefined4 *)(iVar1 + 0x14 + (int)local_6 * 4);
      return 0;
    }
  }
  return -1;
}


