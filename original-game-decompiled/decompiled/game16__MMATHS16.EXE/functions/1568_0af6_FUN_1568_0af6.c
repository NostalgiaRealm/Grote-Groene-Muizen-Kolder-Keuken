
/* ==== FUN_1568_0af6 @ 1568:0af6 ==== 
 * signature: undefined __stdcall16far FUN_1568_0af6(void)
 * body: 1568:0af6-1568:0b3e;1568:0b40-1568:0c19
 */

long __stdcall16far FUN_1568_0af6(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined1 local_7c [14];
  undefined1 local_6e;
  long local_68 [11];
  undefined1 local_3c [40];
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  local_4 = param_2;
  uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  local_e = *(undefined4 *)(iVar3 + 0x12);
  local_12 = *(undefined4 *)(iVar3 + 0x16);
  local_a = *(undefined4 *)(iVar3 + 0x1a);
  if (((int)local_12 == 2) && (*(int *)(iVar3 + 0x18) == 0)) {
    FUN_1120_0e94(0x40,0,local_7c,unaff_SS);
    uVar5 = local_4;
    local_6e = (undefined1)local_12;
    local_68[0] = 0;
    iVar3 = *(int *)((int)*param_1 + 0x10);
    FUN_1410_00b8(local_a,iVar3,iVar3 >> 0xf,(int)local_e,(int)((ulong)local_e >> 0x10),param_1,
                  local_4,local_3c,unaff_SS);
    FUN_1150_0000((int)local_a,(int)((ulong)local_a >> 0x10),local_3c,unaff_SS,0,local_7c,unaff_SS);
    uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar4 = (int)*param_1;
    uVar1 = *(uint *)(iVar4 + 0x10);
    uVar2 = uVar1 + (uint)local_a;
    iVar3 = ((int)uVar1 >> 0xf) + local_a._2_2_ + (uint)CARRY2(uVar1,(uint)local_a);
    FUN_1410_00b8(*(uint *)(iVar4 + 8) - uVar2,
                  (*(int *)(iVar4 + 10) - iVar3) - (uint)(*(uint *)(iVar4 + 8) < uVar2),uVar2,iVar3,
                  (int)local_e,(int)((ulong)local_e >> 0x10),param_1,uVar5,local_3c,unaff_SS);
    FUN_1150_0000(0,0,local_3c,unaff_SS,3,local_7c,unaff_SS);
    iVar3 = DAT_1610_2d6a;
    local_14 = DAT_1610_2d6a >> 0xf;
    if (DAT_1610_2d6a == 0x10) {
      DAT_1610_2d6a = 0;
    }
    if ((iVar3 != 0) && (local_68[0] != 0)) {
      FUN_1068_0546(0,local_68,unaff_SS);
    }
    return local_68[0];
  }
  return 0;
}


