
/* ==== FUN_1218_0dba @ 1218:0dba ==== 
 * signature: undefined __stdcall16far FUN_1218_0dba(void)
 * body: 1218:0dba-1218:0e84;1218:0e86-1218:0eae
 */

void __stdcall16far FUN_1218_0dba(undefined4 *param_1)

{
  undefined2 uVar1;
  int in_DX;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_22e [278];
  undefined1 local_118 [262];
  undefined4 local_12;
  undefined4 uStack_e;
  long local_a;
  undefined4 local_6;
  
  local_6 = *param_1;
  if (*(long *)((int)local_6 + 0x26) == 0) {
    uVar1 = FUN_1280_014e();
    uVar3 = (undefined2)((ulong)local_6 >> 0x10);
    iVar2 = (int)local_6;
    *(undefined2 *)(iVar2 + 0x26) = uVar1;
    *(int *)(iVar2 + 0x28) = in_DX;
    if (in_DX != 0 || *(int *)(iVar2 + 0x26) != 0) {
      uVar1 = (undefined2)((ulong)param_1 >> 0x10);
      FUN_12c8_058a();
      local_a = FUN_11b8_1ef0(0,local_22e,unaff_SS,local_118,unaff_SS);
      if ((local_a == 0) &&
         (iVar2 = FUN_1250_0d6a(local_22e,unaff_SS,((undefined4 *)param_1)[1],local_6), iVar2 != 0))
      {
        return;
      }
      uVar3 = (undefined2)((ulong)local_6 >> 0x10);
      FUN_12c0_0b9c(((undefined4 *)param_1)[1],&local_12,unaff_SS,(int)local_6 + 0x2a,uVar3,
                    *(undefined4 *)((int)local_6 + 0x26),local_22e,unaff_SS,local_a);
      if (DAT_1610_2d6a != 0) {
        FUN_1068_0546();
        return;
      }
      FUN_1018_00f6(-(int)local_12,-local_12._2_2_,&local_12,unaff_SS);
      uVar1 = (undefined2)((ulong)local_6 >> 0x10);
      *(undefined4 *)((int)local_6 + 0x18) = local_12;
      *(undefined4 *)((int)local_6 + 0x1c) = uStack_e;
    }
  }
  return;
}


