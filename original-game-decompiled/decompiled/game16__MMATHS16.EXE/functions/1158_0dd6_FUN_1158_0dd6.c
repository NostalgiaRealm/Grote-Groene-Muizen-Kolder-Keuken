
/* ==== FUN_1158_0dd6 @ 1158:0dd6 ==== 
 * signature: undefined __stdcall16far FUN_1158_0dd6(void)
 * body: 1158:0dd6-1158:0f59
 */

undefined4 * __stdcall16far
FUN_1158_0dd6(undefined2 param_1,undefined4 *param_2,undefined2 param_3,undefined4 *param_4,
             undefined2 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int local_e;
  int local_c;
  int local_8;
  undefined4 *local_6;
  
  local_6 = (undefined4 *)FUN_1130_05c4(0x62);
  if (local_6 != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)local_6;
    uVar3 = *(undefined2 *)((int)(undefined4 *)local_6 + 2);
    *puVar1 = *param_4;
    puVar1[1] = param_4[1];
    uVar3 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar2 = (int)*local_6;
    *(undefined4 *)(iVar2 + 8) = *param_2;
    *(undefined4 *)(iVar2 + 0xc) = param_2[1];
    *(undefined2 *)((int)*local_6 + 0x4a) = *(undefined2 *)((int)DAT_1610_2944 + 0x44);
    *(undefined1 *)((int)*local_6 + 0x4c) = *(undefined1 *)((int)DAT_1610_2944 + 0x46);
    *(undefined2 *)((int)*local_6 + 0x4e) = *(undefined2 *)((int)DAT_1610_2944 + 0x48);
    *(undefined2 *)((int)*local_6 + 0x50) = *(undefined2 *)((int)DAT_1610_2944 + 0x4a);
    FUN_1098_08f0(&local_e,unaff_SS);
    *(int *)((int)*local_6 + 0x1a) = local_8 + local_e;
    *(int *)((int)*local_6 + 0x18) = local_c + local_8 + local_e + 1;
    *(undefined2 *)((int)*local_6 + 0x3a) = 0;
    *(undefined2 *)((int)*local_6 + 0x20) = 0;
    *(undefined2 *)((int)*local_6 + 0x22) = 0;
    uVar4 = FUN_1130_05c4(0);
    uVar3 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar2 = (int)*local_6;
    *(undefined2 *)(iVar2 + 0x3e) = (int)uVar4;
    *(undefined2 *)(iVar2 + 0x40) = (int)((ulong)uVar4 >> 0x10);
    *(undefined2 *)((int)*local_6 + 0x3c) = 0;
    uVar3 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar2 = (int)*local_6;
    *(undefined2 *)(iVar2 + 0x2a) = 0x1b7a;
    *(undefined2 *)(iVar2 + 0x2c) = 0x1378;
    uVar3 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar2 = (int)*local_6;
    *(undefined2 *)(iVar2 + 0x26) = 0xa2a;
    *(undefined2 *)(iVar2 + 0x28) = 0x1150;
    *(undefined4 *)((int)*local_6 + 0x34) = 0;
    *(undefined2 *)((int)*local_6 + 0x38) = 0;
    *(undefined2 *)((int)*local_6 + 0x24) = 0;
    *(undefined4 *)((int)*local_6 + 0x52) = DAT_1610_2944;
    uVar3 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar2 = (int)*local_6;
    *(undefined2 *)(iVar2 + 0x42) = param_1;
    *(undefined2 *)(iVar2 + 0x44) = 0;
  }
  return local_6;
}


