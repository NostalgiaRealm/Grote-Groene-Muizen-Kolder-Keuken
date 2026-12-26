
/* ==== FUN_1210_0434 @ 1210:0434 ==== 
 * signature: undefined __stdcall16far FUN_1210_0434(void)
 * body: 1210:0434-1210:044c;1210:0496-1210:04f4;1210:04f6-1210:0562;1210:0564-1210:05f8;1210:05fa-1210:0604;1210:0606-1210:0688;1210:068a-1210:0708;1210:070a-1210:07c4;1210:07c6-1210:07e4;1210:07e6-1210:080a;1210:080c-1210:081c;1210:081e-1210:08c4;1210:08c6-1210:0968;1210:096a-1210:098a;1210:098c-1210:09fa;1210:09fc-1210:0a64;1210:0a66-1210:0a92;1210:0a94-1210:0abc;1210:0abe-1210:0ace;1210:0ad0-1210:0af6;1210:0af8-1210:0b02;1210:0b04-1210:0b2a;1210:0b2c-1210:0b36;1210:0b38-1210:0b60;1210:0b62-1210:0b8e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1210_0434(uint *param_1,char param_2,undefined2 param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint in_DX;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar7 = (int)DAT_1610_29f0;
  uVar9 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar6 = (int)DAT_1610_29f8;
  uVar8 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  switch(param_3) {
  case 1:
    if (param_2 != '\0') {
      *(bool *)(iVar7 + 0x399) = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar5 = (uint)*(byte *)(iVar7 + 0x399);
    break;
  case 2:
    if (param_2 != '\0') {
      *(uint *)(iVar7 + 0x98) = *param_1;
      return;
    }
    uVar5 = *(uint *)(iVar7 + 0x98);
    goto LAB_1210_04e7;
  case 3:
    if (param_2 != '\0') {
      DAT_1610_2e1e = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      puVar2 = (undefined4 *)FUN_11b8_133c();
      local_12 = *puVar2;
      local_e = puVar2[1];
      FUN_11b8_2198(0,&local_12,unaff_SS,0x913c,0x1608);
      return;
    }
    uVar5 = (uint)DAT_1610_2e1e;
    break;
  case 4:
    if (param_2 != '\0') {
      *(uint *)(iVar7 + 0x386) = *param_1;
      return;
    }
    uVar5 = *(uint *)(iVar7 + 0x386);
    goto LAB_1210_04e7;
  case 5:
    if (param_2 != '\0') {
      *(uint *)(iVar7 + 900) = *param_1;
      return;
    }
    uVar5 = *(uint *)(iVar7 + 900);
    goto LAB_1210_04e7;
  case 6:
    uVar5 = 1;
    if (*(char *)0x913c != '\0') {
      uVar10 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
      uVar5 = *(uint *)((int)uVar10 + 0x20);
    }
    if (param_2 != '\0') {
      if (*(char *)0x913c == '\0') {
        return;
      }
      FUN_1600_2808();
      uVar10 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
      if (*(uint *)((int)uVar10 + 0x20) == uVar5) {
        return;
      }
      local_12 = 0;
      local_e = 0;
      FUN_1420_0010(&local_12,unaff_SS);
      return;
    }
    goto LAB_1210_04e7;
  case 7:
    uVar5 = (uint)*(byte *)0x913c;
    break;
  case 8:
    if (param_2 != '\0') {
      *(bool *)(iVar7 + 0x39d) = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar5 = (uint)*(byte *)(iVar7 + 0x39d);
    break;
  case 9:
    if (param_2 != '\0') {
      DAT_1610_2e1a = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar5 = (uint)DAT_1610_2e1a;
    break;
  case 10:
    if (param_2 != '\0') {
      DAT_1610_2e48 = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar5 = (uint)DAT_1610_2e48;
    break;
  case 0xb:
    uVar5 = (uint)*(byte *)0x9156;
    break;
  case 0xc:
    uVar5 = FUN_1310_0a4e();
    uVar4 = (DAT_1610_2b5a - DAT_1610_2b52) - (uint)(DAT_1610_2b58 < DAT_1610_2b50);
    if ((uVar4 < in_DX) || ((uVar4 <= in_DX && (DAT_1610_2b58 - DAT_1610_2b50 <= uVar5)))) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    goto LAB_1210_04e7;
  case 0xd:
    uVar5 = DAT_1610_2dac;
    goto LAB_1210_04e7;
  case 0xe:
    uVar4 = FUN_1010_0410();
    uVar5 = uVar4 - DAT_1610_2b58;
    uVar4 = (in_DX - DAT_1610_2b5a) - (uint)(uVar4 < DAT_1610_2b58);
    goto LAB_1210_04e8;
  case 0xf:
    local_6 = _DAT_1610_2b58;
    if (_DAT_1610_2b58 < DAT_1610_2be0) {
      local_6 = DAT_1610_2be0;
    }
    if (local_6 < DAT_1610_2b4c) {
      local_6 = DAT_1610_2b4c;
    }
    iVar7 = DAT_1610_2b4c._2_2_;
    uVar4 = FUN_1010_0410();
    uVar5 = uVar4 - (uint)local_6;
    uVar4 = (iVar7 - local_6._2_2_) - (uint)(uVar4 < (uint)local_6);
    goto LAB_1210_04e8;
  case 0x10:
    uVar5 = DAT_1610_2dae;
    goto LAB_1210_04e7;
  case 0x11:
    uVar4 = FUN_1010_0410();
    uVar5 = uVar4 - (uint)DAT_1610_2be0;
    uVar4 = (in_DX - DAT_1610_2be0._2_2_) - (uint)(uVar4 < (uint)DAT_1610_2be0);
    goto LAB_1210_04e8;
  case 0x12:
    uVar4 = FUN_1010_0410();
    uVar5 = uVar4 - (uint)DAT_1610_2b4c;
    uVar4 = (in_DX - DAT_1610_2b4c._2_2_) - (uint)(uVar4 < (uint)DAT_1610_2b4c);
    goto LAB_1210_04e8;
  case 0x13:
    if (param_2 != '\0') {
      uVar3 = FUN_1010_0410();
      uVar5 = *param_1;
      uVar4 = ((uint *)param_1)[1];
      uVar9 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      iVar7 = (int)DAT_1610_29f0;
      *(int *)(iVar7 + 0xa2) = uVar3 - *param_1;
      *(int *)(iVar7 + 0xa4) = (in_DX - uVar4) - (uint)(uVar3 < uVar5);
      return;
    }
    uVar4 = FUN_1010_0410();
    uVar9 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    puVar1 = (uint *)((int)DAT_1610_29f0 + 0xa2);
    uVar5 = uVar4 - *puVar1;
    uVar4 = (in_DX - *(int *)((int)DAT_1610_29f0 + 0xa4)) - (uint)(uVar4 < *puVar1);
    goto LAB_1210_04e8;
  case 0x14:
    uVar5 = (uint)DAT_1610_2e07;
    break;
  case 0x15:
    if (param_2 != '\0') {
      if (*(long *)param_1 != 0) {
        if (*(int *)(iVar7 + 0x7e) == *(int *)(iVar6 + 0x16f4)) {
          return;
        }
        FUN_12d8_193c();
        *(undefined2 *)((int)DAT_1610_29f0 + 0x7e) = *(undefined2 *)((int)DAT_1610_29f8 + 0x16f4);
        uVar9 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
        *(char *)((int)DAT_1610_29f0 + 0x39e) =
             '\x01' - (*(char *)((int)DAT_1610_29f0 + 0x3bc) == '\0');
        return;
      }
      if (*(char *)(iVar6 + 0x1701) != '\0') {
        return;
      }
      if (*(char *)(iVar6 + 0x1703) == '\0') {
        FUN_11b8_05be();
      }
      else {
        FUN_1110_03fc();
      }
      uVar9 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      iVar7 = (int)DAT_1610_29f0;
      if (*(char *)(iVar7 + 0x39e) != '\0') {
        *(undefined2 *)(iVar7 + 0x7e) = 0xffff;
        return;
      }
      *(undefined2 *)(iVar7 + 0x7e) = 0xfffe;
      return;
    }
    uVar5 = (uint)(*(char *)(iVar6 + 0x1701) == '\0');
    goto LAB_1210_04e7;
  case 0x16:
    uVar5 = FUN_14b8_0000();
    break;
  case 0x17:
    if (param_2 != '\0') {
      *(uint *)(iVar7 + 0xb0) = *param_1;
      if (*(char *)((int)DAT_1610_29f8 + 0x16ec) == '\0') {
        return;
      }
      if (*(char *)((int)DAT_1610_29f0 + 0x394) == '\0') {
        return;
      }
      FUN_1010_0546(&local_a,unaff_SS);
      FUN_1010_0592(*(undefined4 *)0x9152);
      uVar10 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f8 + 0x16da);
      uVar10 = CONCAT22(*(undefined2 *)((int)uVar10 + 0x20),*param_1);
LAB_1210_0889:
      FUN_14d8_0afc(uVar10);
      FUN_1010_0592(local_a);
      return;
    }
    if ((*(char *)(iVar6 + 0x16ec) == '\0') || (*(char *)(iVar7 + 0x394) == '\0')) {
LAB_1210_08c6:
      param_1[0] = 0;
      param_1[1] = 0;
      return;
    }
    uVar5 = *(uint *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x16da) + 0x22);
    goto LAB_1210_04e7;
  case 0x18:
    if (param_2 != '\0') {
      *(uint *)(iVar7 + 0xae) = *param_1;
      if (*(char *)((int)DAT_1610_29f8 + 0x16ec) == '\0') {
        return;
      }
      if (*(char *)((int)DAT_1610_29f0 + 0x394) == '\0') {
        return;
      }
      FUN_1010_0546(&local_a,unaff_SS);
      FUN_1010_0592(*(undefined4 *)0x9152);
      uVar10 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f8 + 0x16da);
      uVar10 = CONCAT22(*param_1,*(undefined2 *)((int)uVar10 + 0x22));
      goto LAB_1210_0889;
    }
    if ((*(char *)(iVar6 + 0x16ec) == '\0') || (*(char *)(iVar7 + 0x394) == '\0'))
    goto LAB_1210_08c6;
    uVar5 = *(uint *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x16da) + 0x20);
    goto LAB_1210_04e7;
  case 0x19:
    if (param_2 != '\0') {
      FUN_1108_00c4();
      return;
    }
    uVar5 = (uint)DAT_1610_2e0a;
    break;
  case 0x1a:
    if (param_2 != '\0') {
      if (DAT_1610_2da2 != 0) {
        FUN_1108_022e();
      }
      uVar5 = *param_1;
      if (((int)uVar5 < 0) || (local_6._2_2_ = uVar5, 7 < (int)uVar5)) {
        local_6._2_2_ = 7;
      }
      FUN_1108_0000();
      return;
    }
    FUN_1108_001c((int)&local_6 + 2,unaff_SS);
    uVar5 = local_6._2_2_;
    goto LAB_1210_04e7;
  case 0x1b:
    if (param_2 != '\0') {
      *(uint *)(iVar7 + 0x3a4) = (uint)(byte)*param_1;
      FUN_1258_02c4(0x913e,0x1608);
      return;
    }
    uVar5 = *(uint *)(iVar7 + 0x3a4);
LAB_1210_04e7:
    uVar4 = (int)uVar5 >> 0xf;
LAB_1210_04e8:
    *param_1 = uVar5;
    ((uint *)param_1)[1] = uVar4;
    return;
  case 0x1c:
    if (param_2 != '\0') {
      *(bool *)(iVar7 + 0x398) = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar5 = (uint)*(byte *)(iVar7 + 0x398);
    break;
  case 0x1d:
    if (param_2 != '\0') {
      DAT_1610_2e17 = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      if (((uint *)param_1)[1] == 0 && *param_1 == 0) {
        return;
      }
      FUN_1600_2808();
      return;
    }
    uVar5 = (uint)DAT_1610_2e17;
    break;
  case 0x1e:
    if (param_2 != '\0') {
      *(bool *)(iVar7 + 0x39c) = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar5 = (uint)*(byte *)(iVar7 + 0x39c);
    break;
  case 0x1f:
    if (param_2 != '\0') {
      *(undefined4 *)(iVar7 + 0xa6) = *(undefined4 *)param_1;
      return;
    }
    uVar5 = *(uint *)(iVar7 + 0xa6);
    uVar4 = *(uint *)(iVar7 + 0xa8);
    goto LAB_1210_04e8;
  case 0x20:
    if (param_2 != '\0') {
      *(bool *)(iVar7 + 0x39b) = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar5 = (uint)*(byte *)(iVar7 + 0x39b);
    break;
  case 0x21:
    if (param_2 != '\0') {
      *(bool *)(iVar7 + 0x39a) = ((uint *)param_1)[1] != 0 || *param_1 != 0;
      return;
    }
    uVar5 = (uint)*(byte *)(iVar7 + 0x39a);
    break;
  case 0x22:
    if (param_2 != '\0') {
      uVar3 = FUN_1010_0410();
      uVar5 = *param_1;
      uVar4 = ((uint *)param_1)[1];
      uVar9 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      iVar7 = (int)DAT_1610_29f0;
      *(int *)(iVar7 + 0xaa) = uVar3 - *param_1;
      *(int *)(iVar7 + 0xac) = (in_DX - uVar4) - (uint)(uVar3 < uVar5);
      return;
    }
    uVar4 = FUN_1010_0410();
    uVar9 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    puVar1 = (uint *)((int)DAT_1610_29f0 + 0xaa);
    uVar5 = uVar4 - *puVar1;
    uVar4 = (in_DX - *(int *)((int)DAT_1610_29f0 + 0xac)) - (uint)(uVar4 < *puVar1);
    goto LAB_1210_04e8;
  default:
    goto switchD_1210_0448_caseD_23;
  case 0x24:
    uVar5 = (uint)DAT_1610_2e0f;
  }
  *param_1 = uVar5 & 0xff;
  ((uint *)param_1)[1] = 0;
switchD_1210_0448_caseD_23:
  return;
}


