
/* ==== FUN_10014180 @ 10014180 ==== 
 * signature: byte * __fastcall FUN_10014180(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, byte * param_5)
 * body: 10014180-10014445
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * __fastcall
FUN_10014180(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,byte *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ushort uVar4;
  ushort *puVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 uVar8;
  undefined4 extraout_EDX;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  byte *in_stack_ffffffe4;
  
  _DAT_10017fe4 = param_4;
  puVar10 = (undefined4 *)(param_4 + 0x7414);
  DAT_10018020._0_2_ = (undefined2)*(undefined4 *)(param_4 + 0x7410);
  puVar11 = &DAT_10017f50;
  iVar7 = 4;
  do {
    uVar9 = *puVar10;
    *puVar11 = uVar9;
    puVar1 = (undefined4 *)puVar10[1];
    puVar11[1] = puVar1;
    *puVar1 = uVar9;
    puVar1 = puVar10 + 3;
    puVar2 = (undefined4 *)puVar10[2];
    puVar3 = puVar11 + 3;
    puVar11[2] = puVar2;
    *puVar2 = uVar9;
    puVar10 = puVar10 + 4;
    puVar1 = (undefined4 *)*puVar1;
    puVar11 = puVar11 + 4;
    *puVar3 = puVar1;
    *puVar1 = uVar9;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  DAT_10017f40 = param_4 + 0x10;
  DAT_10017f44 = param_4 + 0x2010;
  DAT_10017f48 = param_4 + 0x3010;
  DAT_10017f4c = param_4 + 0x7010;
  DAT_10018010 = 0x21;
  _DAT_10017fec = *param_5 & 1 ^ 1;
  if ((param_5[2] & 0x80) == 0) {
    DAT_10017ff0 = 0;
    if ((param_5[1] & 1) == 0) {
      if (_DAT_10017fec == 0) {
        _DAT_10017f90 = FUN_10013350;
        _DAT_10017f94 = FUN_10013690;
        _DAT_10017f98 = FUN_10013ea0;
        _DAT_10017f9c = FUN_10013ff0;
      }
      else {
        _DAT_10017f90 = (code *)0x100133a0;
        _DAT_10017f94 = (code *)0x100136e0;
        _DAT_10017f98 = (code *)0x10013ee4;
        _DAT_10017f9c = (code *)0x10014040;
      }
      _DAT_10017fe8 = 0;
    }
    else {
      if (_DAT_10017fec == 0) {
        _DAT_10017f90 = (code *)&DAT_10011890;
        _DAT_10017f94 = (code *)&DAT_10011bf0;
        _DAT_10017f98 = FUN_10013ea0;
        _DAT_10017f9c = (code *)&DAT_10012400;
      }
      else {
        _DAT_10017f90 = (code *)&DAT_100118e0;
        _DAT_10017f94 = (code *)&DAT_10011c40;
        _DAT_10017f98 = (code *)0x10013ee4;
        _DAT_10017f9c = (code *)&DAT_10012450;
      }
      _DAT_10017fe8 = 1;
    }
  }
  else {
    DAT_10017ff0 = 1;
    if ((param_5[1] & 1) == 0) {
      if (_DAT_10017fec == 0) {
        _DAT_10017f90 = (code *)&DAT_10010820;
        _DAT_10017f94 = (code *)&DAT_10010c90;
        _DAT_10017f98 = (code *)&DAT_100115a0;
        _DAT_10017f9c = (code *)&DAT_100116f0;
      }
      else {
        _DAT_10017f90 = (code *)&DAT_10010870;
        _DAT_10017f94 = (code *)&DAT_10010ce0;
        _DAT_10017f98 = (code *)&DAT_100115e4;
        _DAT_10017f9c = (code *)&DAT_10011740;
      }
      _DAT_10017fe8 = 0;
    }
    else {
      if (_DAT_10017fec == 0) {
        _DAT_10017f90 = (code *)&DAT_1000f850;
        _DAT_10017f94 = (code *)&DAT_1000fd10;
        _DAT_10017f98 = (code *)&DAT_100115a0;
        _DAT_10017f9c = (code *)&DAT_10010660;
      }
      else {
        _DAT_10017f90 = (code *)&DAT_1000f8a0;
        _DAT_10017f94 = (code *)&DAT_1000fd60;
        _DAT_10017f98 = (code *)&DAT_100115e4;
        _DAT_10017f9c = (code *)&DAT_100106b0;
      }
      _DAT_10017fe8 = 1;
    }
  }
  if (_DAT_10017fec == 0) {
    DAT_10017fa8 = *(uint *)(param_5 + 8);
    DAT_10017fb0 = *(uint *)(param_5 + 0xc);
    _DAT_10017fac = *(uint *)(param_5 + 0x10);
    _DAT_10017fc4 = *(uint *)(param_5 + 0x14);
    DAT_10017fa0 = *(uint *)(param_5 + 0x18);
    _DAT_10017fc8 = *(uint *)(param_5 + 0x1c);
    DAT_10017fb4 = DAT_10017fa8;
    param_5[0x20] = 0;
    param_5[0x21] = 0;
    param_5[0x22] = 0;
    param_5[0x23] = 0;
    param_5[0x2c] = 0;
    param_5[0x2d] = 0;
    param_5[0x2e] = 0;
    param_5[0x2f] = 0;
    param_5[0x30] = 0;
    param_5[0x31] = 0;
    param_5[0x32] = 0;
    param_5[0x33] = 0;
    _DAT_10018148 = param_5 + 0x38;
    DAT_10018144 = 0;
    DAT_10018140 = 0;
  }
  else {
    DAT_10017fdc = *(code **)(param_5 + 4);
    _DAT_10017fc0 = (byte *)(uint)*(ushort *)(param_5 + 8);
    DAT_10017fe0 = (ushort *)(param_5 + 10);
    if (_DAT_10017fec == 0) {
FUN_10014620:
      if ((_DAT_10017fec & 1) == 0) {
        in_stack_ffffffe4 = _DAT_10018148 + (DAT_10018140 >> 4);
        *in_stack_ffffffe4 = 0;
      }
      return in_stack_ffffffe4;
    }
    uVar8 = 0;
    in_stack_ffffffe4 = _DAT_10017fc0;
    do {
      puVar5 = DAT_10017fe0;
      uVar4 = *DAT_10017fe0;
      if (uVar4 < 0xfffd) {
        (*DAT_10017fdc)(in_stack_ffffffe4,param_2);
        uVar8 = extraout_ECX;
        uVar9 = extraout_EDX;
      }
      else if (uVar4 != 0xfffe) {
        if (uVar4 != 0xffff) {
          pbVar6 = (byte *)FUN_1000f720(uVar8,uVar9);
          return pbVar6;
        }
        goto FUN_10014620;
      }
      DAT_10017fa0 = (uint)puVar5[1];
      DAT_10017fa8 = (uint)puVar5[2];
      _DAT_10017fac = (uint)puVar5[3];
      _DAT_10017fc4 = (uint)puVar5[4];
      _DAT_10017fc8 = (uint)puVar5[5];
      DAT_10017fb0 = (uint)puVar5[8];
      DAT_10017fe0 = puVar5 + 9;
      DAT_10017fb4 = DAT_10017fa8;
    } while (DAT_10017fb0 == 0);
  }
  pbVar6 = (byte *)FUN_10014520();
  return pbVar6;
}


