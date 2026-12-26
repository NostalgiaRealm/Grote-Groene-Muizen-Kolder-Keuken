
/* ==== FUN_1600_2502 @ 1600:2502 ==== 
 * signature: undefined __stdcall16far FUN_1600_2502(void)
 * body: 1600:2502-1600:258c;1600:258e-1600:265a
 */

void __stdcall16far FUN_1600_2502(long param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  bool bVar5;
  undefined4 uVar6;
  long local_14;
  int local_4;
  
  uVar1 = *(undefined4 *)(param_3 + 0xe);
  uVar6 = FUN_1078_0f16(*(undefined4 *)(param_3 + 0x3c),param_3,param_4);
  uVar4 = (undefined2)((ulong)uVar6 >> 0x10);
  iVar3 = (int)uVar6;
  lVar2 = *(long *)(iVar3 + 8);
  bVar5 = *(long *)(param_3 + 0x40) == -1;
  if (bVar5) {
    if ((*(long *)(param_3 + 0x44) == 0) ||
       ((ulong)(*(long *)(iVar3 + 4) + param_1) <= *(ulong *)(param_3 + 0x44))) {
      local_14 = *(long *)(iVar3 + 4);
LAB_1600_25b2:
      local_14 = lVar2 + 8 + local_14;
      local_4 = FUN_1078_1ce4(local_14,uVar1);
      if (((local_4 == 0) && (local_4 = FUN_1398_0000(param_1,param_2,uVar1), local_4 == 0)) &&
         (bVar5)) {
        *(long *)(iVar3 + 4) = *(long *)(iVar3 + 4) + param_1;
      }
      goto LAB_1600_25f0;
    }
  }
  else if ((*(long *)(param_3 + 0x44) == 0) ||
          ((ulong)(*(long *)(param_3 + 0x40) + param_1) <= *(ulong *)(param_3 + 0x44))) {
    local_14 = *(long *)(param_3 + 0x40);
    goto LAB_1600_25b2;
  }
  local_4 = 0xd2;
LAB_1600_25f0:
  if (((local_4 != 0) && (*(long *)(param_3 + 0x3c) != -1)) && (*(char *)(param_3 + 0x48) != '\0'))
  {
    uVar6 = FUN_1078_0f16(0,param_3,param_4);
    uVar4 = (undefined2)((ulong)uVar6 >> 0x10);
    iVar3 = (int)uVar6;
    *(long *)(iVar3 + 4) = lVar2 + -8;
    *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) | 1;
    *(undefined4 *)(param_3 + 0x3c) = 0xffffffff;
    FUN_1398_02a0(lVar2,uVar1);
  }
  *(int *)(param_3 + 0x66) = local_4;
  return;
}


