
/* ==== FUN_1140_07dc @ 1140:07dc ==== 
 * signature: undefined __stdcall16far FUN_1140_07dc(void)
 * body: 1140:07dc-1140:0800;1140:0802-1140:08de;1140:08e0-1140:08ff
 */

undefined2 __stdcall16far
FUN_1140_07dc(undefined2 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 local_c;
  undefined2 local_a;
  undefined4 local_6;
  
  if ((param_4 & 0x10) != 0) {
    if (*(int *)((int)param_3 + 4) < 1) {
      iVar4 = 0;
      local_6 = param_3;
      goto LAB_1140_0832;
    }
  }
  uVar2 = (undefined2)((ulong)*DAT_1610_0804 >> 0x10);
  iVar4 = (int)*DAT_1610_0804;
  local_c = *(undefined2 *)(iVar4 + 0x2a);
  local_a = *(undefined2 *)(iVar4 + 0x2c);
  iVar4 = 1;
  FUN_1140_0538(param_1,1,param_3);
  local_6 = *DAT_1610_0804;
LAB_1140_0832:
  iVar3 = (int)local_6;
  uVar2 = (undefined2)((ulong)local_6 >> 0x10);
  if ((param_4 & 2) == 0) {
    DAT_1610_0628 = 0;
  }
  else {
    FUN_1340_04ea(param_1,iVar4,*(byte *)(iVar3 + 0x32) & 0x10,(int)param_2,
                  (int)((ulong)param_2 >> 0x10),local_6);
    if ((*(byte *)(iVar3 + 0x33) & 2) != 0) {
      param_4 = param_4 & 0xfffe;
    }
  }
  if ((param_4 & 1) != 0) {
    if (*(int *)(iVar3 + 0x20) < 9) {
      *(byte *)(iVar3 + 0x33) = *(byte *)(iVar3 + 0x33) | 1;
      FUN_1140_06ec(1,iVar3,uVar2);
    }
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*DAT_1610_295c + 0x16);
    *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)((int)uVar1 + 0x48);
  }
  if (((DAT_1610_2d42 != 0) && (DAT_1610_05aa == 0)) && (*(int *)((int)DAT_1610_062c + 0xe) == 1)) {
    param_4 = param_4 | 4;
  }
  if ((param_4 & 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1340_0ca6(0,0,param_4,local_6);
  }
  if (iVar4 != 0) {
    uVar5 = (undefined2)((ulong)*DAT_1610_0804 >> 0x10);
    iVar4 = (int)*DAT_1610_0804;
    *(undefined2 *)(iVar4 + 0x2a) = local_c;
    *(undefined2 *)(iVar4 + 0x2c) = local_a;
  }
  return uVar2;
}


