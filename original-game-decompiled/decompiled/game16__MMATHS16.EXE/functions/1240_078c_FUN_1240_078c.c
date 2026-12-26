
/* ==== FUN_1240_078c @ 1240:078c ==== 
 * signature: undefined __stdcall16far FUN_1240_078c(void)
 * body: 1240:078c-1240:08bc;1240:08be-1240:08d1
 */

long __stdcall16far FUN_1240_078c(long *param_1,long *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  uint local_1c;
  undefined4 local_1a;
  long local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_1c = 1;
  if ((*param_2 == 1) && (*param_1 == 1)) {
    FUN_1010_0446(0,((long *)param_2)[1]);
    FUN_1010_0446(0,((long *)param_1)[1]);
    local_1a = **(undefined4 **)((long *)param_2 + 1);
    local_e = **(undefined4 **)((long *)param_1 + 1);
    uVar5 = FUN_1068_0574(((long *)param_2)[1]);
    local_6 = CONCAT22((int)((ulong)uVar5 >> 0x10) - (uint)((int)uVar5 == 0),(int)uVar5 + -1);
    local_a = 0;
    local_16 = 0;
    uVar5 = FUN_1068_0574(((long *)param_1)[1]);
    uVar2 = (int)uVar5 - 1;
    iVar4 = (int)((ulong)uVar5 >> 0x10) - (uint)((int)uVar5 == 0);
    local_12 = CONCAT22(iVar4,uVar2);
    if ((local_6._2_2_ <= iVar4) && ((local_6._2_2_ < iVar4 || ((uint)local_6 <= uVar2)))) {
      uVar1 = (undefined2)local_1a;
      iVar4 = (int)local_e;
      do {
        iVar3 = FUN_1088_01ea(local_6,local_6,iVar4,(int)((ulong)local_e >> 0x10),uVar1,
                              (int)((ulong)local_1a >> 0x10));
        if (iVar3 == 0) goto LAB_1240_089b;
        FUN_10e8_16da(&local_1c,unaff_SS,iVar4,(int)((ulong)local_e >> 0x10));
        iVar4 = iVar4 + local_1c;
        local_16 = local_16 + 1;
        local_a = CONCAT22(local_a._2_2_ + ((int)local_1c >> 0xf) +
                           (uint)CARRY2((uint)local_a,local_1c),(uint)local_a + local_1c);
      } while (local_a + local_6 <= local_12);
    }
    local_16 = -1;
LAB_1240_089b:
    FUN_1010_0474(0,((long *)param_2)[1]);
    FUN_1010_0474(0,((long *)param_1)[1]);
  }
  else {
    local_16 = -1;
  }
  return local_16;
}


