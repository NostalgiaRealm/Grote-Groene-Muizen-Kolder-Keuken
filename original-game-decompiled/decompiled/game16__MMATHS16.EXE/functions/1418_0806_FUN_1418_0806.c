
/* ==== FUN_1418_0806 @ 1418:0806 ==== 
 * signature: undefined __stdcall16far FUN_1418_0806(void)
 * body: 1418:0806-1418:092e;1418:0930-1418:0940
 */

undefined4 * __stdcall16far FUN_1418_0806(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  int local_1c [5];
  long local_12;
  undefined4 *local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  lVar2 = FUN_1290_0550();
  if (lVar2 == -1) {
    return (undefined4 *)0x0;
  }
  uVar3 = FUN_1220_0000(0xe,local_1c,unaff_SS,param_1);
  if ((int)uVar3 != 0xe) {
    return (undefined4 *)0x0;
  }
  if ((int)((ulong)uVar3 >> 0x10) != 0) {
    return (undefined4 *)0x0;
  }
  if (local_1c[0] != 0x4d42) {
    return (undefined4 *)0x0;
  }
  uVar3 = FUN_14e8_0000(param_1);
  local_e = (undefined4 *)
            FUN_1138_0044((uint)uVar3 - 0xe,(int)((ulong)uVar3 >> 0x10) - (uint)((uint)uVar3 < 0xe))
  ;
  if (local_e == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  local_6 = *local_e;
  local_a = 0x28;
  lVar2 = FUN_1220_0000(0x28,0,(int)local_6,(int)((ulong)local_6 >> 0x10),param_1);
  if (lVar2 == 0x28) {
    local_6 = CONCAT22(local_6._2_2_ + (-(uint)(0xffd7 < (uint)local_6) & 0xd0),(uint)local_6 + 0x28
                      );
    iVar1 = FUN_1418_0c26((int)*local_e,(int)((ulong)*local_e >> 0x10));
    local_a = (long)iVar1;
    if ((iVar1 < 0) || (iVar1 != 0)) {
      uVar3 = FUN_1220_0000(iVar1,iVar1 >> 0xf,(int)local_6,(int)((ulong)local_6 >> 0x10),param_1);
      iVar1 = (int)((ulong)uVar3 >> 0x10);
      if (((uint)uVar3 != (uint)local_a) || (iVar1 != local_a._2_2_)) goto LAB_1418_0930;
      local_6 = CONCAT22(local_6._2_2_ +
                         (iVar1 + (uint)CARRY2((uint)local_6,(uint)local_a)) * 0x1000,
                         (uint)local_6 + (uint)local_a);
    }
    local_a = FUN_14e8_0000(param_1);
    local_a = local_a - local_12;
    lVar2 = FUN_1290_0550();
    if (lVar2 != -1) {
      uVar3 = FUN_1220_0000(local_a,(int)local_6,(int)((ulong)local_6 >> 0x10),param_1);
      if (((int)uVar3 == (uint)local_a) && ((int)((ulong)uVar3 >> 0x10) == local_a._2_2_)) {
        return local_e;
      }
    }
  }
LAB_1418_0930:
  FUN_1130_0c7c((undefined4 *)local_e,(int)((ulong)local_e >> 0x10));
  return (undefined4 *)0x0;
}


