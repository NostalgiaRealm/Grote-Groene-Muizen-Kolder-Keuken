
/* ==== FUN_1088_07fc @ 1088:07fc ==== 
 * signature: undefined __stdcall16far FUN_1088_07fc(void)
 * body: 1088:07fc-1088:082e;1088:0830-1088:08e7;1088:0938-1088:0940;1088:0942-1088:095c;1088:095e-1088:0970;1088:0972-1088:097a;1088:097c-1088:099c;1088:099e-1088:0a5a;1088:0a5c-1088:0a93;1088:0ae4-1088:0b42;1088:0b44-1088:0b6c;1088:0b6e-1088:0b82
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1088_07fc(int param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  char *pcVar8;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar2 = DAT_1610_26b2;
  if (param_1 != 0) {
    uVar2 = DAT_1610_26b0;
  }
  if (8 < uVar2) {
    iVar3 = (int)DAT_1610_07f2;
    uVar7 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    if (uVar2 == 0x20) {
LAB_1088_088a:
      local_6 = (ulong)CONCAT12(*(undefined1 *)(iVar3 + 0xdd),
                                CONCAT11(*(undefined1 *)(iVar3 + 0xdf),*(undefined1 *)(iVar3 + 0xe1)
                                        ));
      local_a = (ulong)CONCAT12(*(undefined1 *)(iVar3 + 0xd7),
                                CONCAT11(*(undefined1 *)(iVar3 + 0xd9),*(undefined1 *)(iVar3 + 0xdb)
                                        ));
    }
    else if (uVar2 < 0x21) {
      if ((char)uVar2 == '\x10') {
        local_6 = (ulong)((*(uint *)(iVar3 + 0xe0) >> 10 | *(uint *)(iVar3 + 0xdc) & 0xf801) >> 1 |
                         (*(uint *)(iVar3 + 0xde) >> 0xb) << 5);
        local_a = (ulong)((*(uint *)(iVar3 + 0xda) >> 10 | *(uint *)(iVar3 + 0xd6) & 0xf801) >> 1 |
                         (*(uint *)(iVar3 + 0xd8) >> 0xb) << 5);
      }
      else if ((char)uVar2 == '\x18') goto LAB_1088_088a;
    }
    switch(param_2) {
    case 0:
    case 8:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x25:
    case 0x26:
    case 0x27:
      DAT_1610_2924 = local_a;
      DAT_1610_2928._0_2_ = (undefined2)local_6;
      DAT_1610_2928._2_2_ = local_6._2_2_;
      return;
    case 1:
    case 9:
    case 0x24:
      goto LAB_1088_0964;
    case 2:
    case 10:
      pcVar8 = (char *)s__SING_error_1610_25a9 + 7;
      break;
    case 3:
    case 0xb:
      local_a._2_2_ = local_6._2_2_;
      local_a._0_2_ = (undefined2)local_6;
LAB_1088_0964:
      DAT_1610_2924 = CONCAT22(local_a._2_2_,(undefined2)local_a);
      return;
    case 4:
    case 0xc:
      DAT_1610_2924 = local_6;
    case 5:
    case 0xd:
      DAT_1610_2928._0_2_ = (undefined2)local_a;
      DAT_1610_2928._2_2_ = local_a._2_2_;
      return;
    case 6:
    case 0xe:
      pcVar8 = (char *)s_R6002___floating_point_support_n_1610_25ca + 10;
      break;
    case 7:
    case 0xf:
      DAT_1610_2928._0_2_ = (undefined2)local_6;
      DAT_1610_2928._2_2_ = local_6._2_2_;
      return;
    default:
      pcVar8 = (char *)s__DOMAIN_error_1610_25f9 + 2;
    }
    goto LAB_1088_0b66;
  }
  if (uVar2 == 8) {
    iVar3 = 0x100;
  }
  else if (uVar2 == 4) {
    iVar3 = 0x10;
  }
  else {
    iVar3 = 4;
  }
  DAT_1610_291c = FUN_1080_0870(iVar3 * 2,0);
  uVar7 = (undefined2)((ulong)DAT_1610_291c >> 0x10);
  if (DAT_1610_291c == 0) {
    _DAT_1610_2920 = 0;
    DAT_1610_2d44 = 0;
    return;
  }
  iVar3 = (int)DAT_1610_291c + iVar3;
  _DAT_1610_2920 = CONCAT22(uVar7,iVar3);
  uVar5 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar1 = (int)DAT_1610_07f2;
  uVar6 = (undefined2)((ulong)DAT_1610_2934 >> 0x10);
  puVar4 = (undefined1 *)DAT_1610_2934;
  local_6 = CONCAT31(CONCAT21(local_6._2_2_,
                              puVar4[((*(uint *)(iVar1 + 0xd8) & 0xf83f) >> 5 |
                                      *(uint *)(iVar1 + 0xda) >> 10 |
                                     *(uint *)(iVar1 + 0xd6) & 0xf801) >> 1]),
                     puVar4[((*(uint *)(iVar1 + 0xde) & 0xf83f) >> 5 | *(uint *)(iVar1 + 0xe0) >> 10
                            | *(uint *)(iVar1 + 0xdc) & 0xf801) >> 1]);
  if (param_1 == 0) {
    local_6._0_3_ = CONCAT12(*DAT_1610_2934,(undefined2)local_6);
    local_6 = CONCAT13(puVar4[0x7fff],(uint3)local_6);
  }
  else {
    local_6 = local_6 & 0xffffff;
    if (uVar2 == 1) {
      local_6._0_3_ = CONCAT12(1,(undefined2)local_6);
      local_6 = (ulong)(uint3)local_6;
    }
    else if (uVar2 == 2) {
      local_6._0_3_ = CONCAT12(3,(undefined2)local_6);
      local_6 = (ulong)(uint3)local_6;
    }
    else if (uVar2 == 4) {
      local_6._0_3_ = CONCAT12(0xf,(undefined2)local_6);
      local_6 = (ulong)(uint3)local_6;
    }
    else if (uVar2 == 8) {
      local_6._0_3_ = CONCAT12(0xff,(undefined2)local_6);
      local_6 = (ulong)(uint3)local_6;
    }
  }
  switch(param_2) {
  case 0:
  case 8:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x25:
  case 0x26:
  case 0x27:
    *(undefined1 *)((uint)local_6._2_1_ + iVar3) = 1;
    *(undefined1 *)((uint)local_6._2_1_ + (int)DAT_1610_291c) = local_6._1_1_;
  case 7:
  case 0xf:
LAB_1088_0b06:
    uVar2 = (uint)local_6._3_1_;
    *(undefined1 *)(uVar2 + (int)_DAT_1610_2920) = 1;
    uVar7 = (undefined2)((ulong)DAT_1610_291c >> 0x10);
    iVar3 = (int)DAT_1610_291c;
LAB_1088_0b17:
    *(undefined1 *)(uVar2 + iVar3) = (undefined1)local_6;
    return;
  case 1:
  case 9:
  case 0x24:
    goto LAB_1088_0b23;
  case 2:
  case 10:
    pcVar8 = (char *)s__TLOSS_error_1610_261b;
    break;
  case 3:
  case 0xb:
    local_6._3_1_ = local_6._2_1_;
    goto LAB_1088_0b06;
  case 4:
  case 0xc:
    *(undefined1 *)((uint)local_6._2_1_ + iVar3) = 1;
    *(undefined1 *)((uint)local_6._2_1_ + (int)DAT_1610_291c) = (undefined1)local_6;
  case 5:
  case 0xd:
    local_6._2_1_ = local_6._3_1_;
LAB_1088_0b23:
    uVar2 = (uint)local_6._2_1_;
    *(undefined1 *)(uVar2 + (int)_DAT_1610_2920) = 1;
    uVar7 = (undefined2)((ulong)DAT_1610_291c >> 0x10);
    iVar3 = (int)DAT_1610_291c;
    local_6._0_1_ = local_6._1_1_;
    goto LAB_1088_0b17;
  case 6:
  case 0xe:
    pcVar8 = (char *)0x263f;
    break;
  default:
    pcVar8 = (char *)0x2666;
  }
LAB_1088_0b66:
  FUN_1370_0a4e(pcVar8,0x1608);
  DAT_1610_2d44 = 0;
  return;
}


