
/* ==== FUN_10a8_1df0 @ 10a8:1df0 ==== 
 * signature: undefined __stdcall16far FUN_10a8_1df0(void)
 * body: 10a8:1df0-10a8:1ebe
 */

undefined4 * __stdcall16far FUN_10a8_1df0(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint local_16;
  int local_14;
  uint local_12;
  int local_10;
  undefined4 local_e;
  undefined2 local_8;
  undefined4 local_6;
  
  local_e = 0;
  uVar2 = FUN_1068_0574(param_1,param_2);
  local_16 = (int)uVar2 - 1;
  local_14 = (int)((ulong)uVar2 >> 0x10) - (uint)((int)uVar2 == 0);
  local_12 = local_16;
  local_10 = local_14;
  FUN_10a0_14be(&local_16,unaff_SS,*param_1,&local_12,unaff_SS,&local_e,unaff_SS,param_3);
  iVar1 = (local_10 - local_e._2_2_) - (uint)(local_12 < (uint)local_e);
  local_6 = CONCAT22(iVar1,local_12 - (uint)local_e);
  if (iVar1 < 0) {
    local_6 = 0;
  }
  puVar3 = (undefined4 *)FUN_1068_082c();
  local_8 = (undefined2)((ulong)puVar3 >> 0x10);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_1500_64f4();
    return (undefined4 *)0x0;
  }
  if (0 < local_6) {
    FUN_1120_0d42(local_6,*puVar3,
                  CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + (uint)local_e));
  }
  uVar2 = *(undefined4 *)puVar3;
  *(undefined1 *)((int)uVar2 + (int)local_6) = 0;
  return (undefined4 *)CONCAT22(local_8,(undefined4 *)puVar3);
}


