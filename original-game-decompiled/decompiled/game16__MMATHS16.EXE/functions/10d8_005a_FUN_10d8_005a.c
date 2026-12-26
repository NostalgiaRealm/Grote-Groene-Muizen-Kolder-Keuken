
/* ==== FUN_10d8_005a @ 10d8:005a ==== 
 * signature: undefined __stdcall16far FUN_10d8_005a(void)
 * body: 10d8:005a-10d8:0107
 */

void __stdcall16far FUN_10d8_005a(int param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  
  if (((*(char *)((int)DAT_1610_29f8 + 0x16ec) != '\0') && (0 < param_1)) && (param_1 < 0x36)) {
    iVar5 = param_1 * 0x18 + param_2;
    uVar2 = *(undefined4 *)(iVar5 + 0x5ea);
    iVar3 = FUN_14b0_00c6(iVar5 + 0x5e8,param_3);
    if ((6 < iVar3) && (iVar3 < 0xb)) {
      uVar6 = FUN_1010_02c0(*(undefined4 *)(iVar5 + 0x5ea));
      uVar4 = (undefined2)((ulong)uVar6 >> 0x10);
      uVar1 = *(undefined4 *)((int)uVar6 + 0x26);
      uVar6 = *(undefined4 *)((int)uVar6 + 0x2a);
      local_e = (int)((ulong)uVar6 >> 0x10);
      local_12 = (int)((ulong)uVar1 >> 0x10);
      *(int *)(iVar5 + 0x5fa) = local_e - local_12;
      local_10 = (int)uVar6;
      local_14 = (int)uVar1;
      *(int *)(iVar5 + 0x5f8) = local_10 - local_14;
      FUN_14e0_0494(param_1 * 8 + param_2 + 0xac8,param_3,iVar3,uVar2);
    }
  }
  return;
}


