
/* ==== FUN_14f8_3bc6 @ 14f8:3bc6 ==== 
 * signature: undefined __stdcall16far FUN_14f8_3bc6(void)
 * body: 14f8:3bc6-14f8:3c26;14f8:3c28-14f8:3c6f
 */

int __stdcall16far FUN_14f8_3bc6(undefined4 *param_1,long *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 local_8;
  undefined1 local_4 [2];
  
  local_8 = FUN_1068_0574(param_1);
  uVar3 = (uint)local_8 + 4;
  puVar1 = (uint *)((long *)param_2 + 4);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar3;
  *(int *)((int)(long *)param_2 + 0x12) =
       *(int *)((int)(long *)param_2 + 0x12) +
       (int)((ulong)local_8 >> 0x10) + (uint)(0xfffb < (uint)local_8) + (uint)CARRY2(uVar2,uVar3);
  if (*param_2 == 0) {
    return 0;
  }
  iVar4 = FUN_1388_1b6e(4,&local_8,unaff_SS,*param_2);
  local_8 = FUN_1148_1aae(local_8);
  if (iVar4 != 0) {
    return iVar4;
  }
  FUN_1010_0446(local_4,unaff_SS,(undefined4 *)param_1,param_1._2_2_);
  iVar4 = FUN_1388_1b6e(local_8,*param_1,*param_2);
  FUN_1010_0474(local_4,unaff_SS,(undefined4 *)param_1,param_1._2_2_);
  return iVar4;
}


