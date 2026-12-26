
/* ==== FUN_00453290 @ 00453290 ==== 
 * signature: undefined __fastcall FUN_00453290(undefined4 param_1, undefined4 param_2, ushort param_3, short * param_4)
 * body: 00453290-00453ba3
 */

void __fastcall FUN_00453290(undefined4 param_1,undefined4 param_2,ushort param_3,short *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined2 uVar4;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  undefined3 extraout_var;
  undefined2 extraout_var_00;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  byte *pbVar12;
  short local_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  undefined2 uStack_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined4 local_10;
  undefined4 local_c;
  byte local_8 [8];
  
  puVar2 = DAT_005145d4;
  uVar10 = 0;
  uVar9 = 0;
  uVar11 = 0;
  uVar7 = (uint)param_3;
  switch(uVar7) {
  case 0:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xc0:
  case 0xc1:
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
    break;
  case 1:
    sVar5 = FUN_0044f2a0();
    uVar10 = sVar5 - 10;
    FUN_00453210();
    DAT_005141a4 = local_10;
    DAT_005141a8 = local_c;
    FUN_0041ba90((short *)&local_10,(short *)&DAT_005141c8,(short *)&DAT_00514168);
    if ((DAT_005145bc != 3) || (DAT_005193e4 != DAT_005193c4)) {
      FUN_00402650((undefined2 *)&local_10);
    }
    break;
  case 2:
    FUN_004756c0(8,local_8);
    FUN_00481660();
    FUN_00414320(local_8);
    break;
  case 3:
    pbVar12 = (byte *)0x0;
    sVar5 = FUN_0044f2a0();
    sVar5 = FUN_0044f3a0(2,sVar5,pbVar12);
    FUN_004165b0(sVar5);
    break;
  case 4:
    uVar11 = 1;
    uVar7 = FUN_004531d0();
    FUN_00416a00((ushort)(byte)uVar7);
    break;
  case 5:
    sVar5 = FUN_0044f2a0();
    FUN_00418490(sVar5);
    break;
  case 6:
    iVar8 = FUN_004531f0();
    FUN_0048d600(iVar8);
    break;
  case 7:
    sStack_1e = FUN_0044f2a0();
    local_20 = FUN_0044f2a0();
    if ((sStack_1e != 0) && (local_20 != 0)) {
      FUN_00475290(&sStack_1e,&local_20,(short *)&DAT_005141c8,(short *)&DAT_00514168);
      if (sStack_1e < 1) {
        sStack_1e = 1;
      }
      if (local_20 < 1) {
        local_20 = 1;
      }
    }
    FUN_0041cb30(sStack_1e,local_20);
    break;
  case 8:
    sVar5 = FUN_0044f2a0();
    FUN_00408000(sVar5);
    break;
  case 9:
    FUN_004756c0(8,local_8);
    FUN_004816b0();
    FUN_0041d1b0(local_8);
    break;
  case 10:
    FUN_004756c0(8,local_8);
    FUN_00481700();
    FUN_00482290((undefined4 *)local_8);
    break;
  case 0xb:
    sStack_1e = FUN_0044f2a0();
    local_20 = FUN_0044f2a0();
    FUN_00475290(&sStack_1e,&local_20,(short *)&DAT_005141c8,(short *)&DAT_00514168);
    if (sStack_1e < 1) {
      sStack_1e = 1;
    }
    if (local_20 < 1) {
      local_20 = 1;
    }
    *(short *)(DAT_005193e0 + 0x10c) = sStack_1e;
    *(short *)(DAT_005193e0 + 0x10a) = local_20;
    break;
  case 0xc:
    sStack_1c = FUN_0044f2a0();
    sStack_1a = FUN_0044f2a0();
    FUN_00402190((short *)&DAT_005141c8,sStack_1c,sStack_1a);
    FUN_00402190((short *)&DAT_005141a4,sStack_1c,sStack_1a);
    local_10 = DAT_005141a4;
    local_c = DAT_005141a8;
    FUN_0041ba90((short *)&local_10,(short *)&DAT_005141c8,(short *)&DAT_00514168);
    FUN_00401be0(param_4,(short *)&local_10,(short *)&local_10);
    if ((DAT_005145bc != 3) || (DAT_005193e4 != DAT_005193c4)) {
      FUN_00402650((undefined2 *)&local_10);
    }
    break;
  case 0xd:
    sStack_1e = 0;
    local_20 = FUN_0044f2a0();
    FUN_00475290(&sStack_1e,&local_20,(short *)&DAT_005141c8,(short *)&DAT_00514168);
    sVar5 = local_20;
    if (local_20 < 2) {
      sVar5 = 1;
    }
    FUN_00416a30(sVar5);
    break;
  case 0xe:
    uVar7 = FUN_004531f0();
    FUN_0048ee90(uVar7);
    break;
  case 0xf:
    uVar7 = FUN_004531f0();
    FUN_0048ec10(uVar7);
    break;
  case 0x10:
    FUN_00453240(8);
    break;
  case 0x11:
    if (DAT_00514030 == -1) {
      FUN_00453240(1);
    }
    else {
      FUN_00453240(2);
    }
    break;
  case 0x12:
  case 0x13:
  case 0x14:
    FUN_004822c0(param_3);
    break;
  case 0x15:
    FUN_00453240(2);
    break;
  case 0x16:
    FUN_00453240(2);
    break;
  case 0x1a:
    sStack_1e = FUN_0044f2a0();
    local_20 = FUN_0044f2a0();
    uVar4 = FUN_0044f2a0();
    FUN_0044be30(sStack_1e,local_20,uVar4);
    break;
  case 0x1b:
    sStack_1e = FUN_0044f2a0();
    local_20 = FUN_0044f2a0();
    uVar4 = FUN_0044f2a0();
    FUN_0044bd80(sStack_1e,local_20,uVar4);
    break;
  case 0x1c:
    *DAT_00514584 = *DAT_00514584 & 0x7f;
    break;
  case 0x1d:
    uStack_18 = FUN_0044f2a0();
    local_16 = FUN_0044f2a0();
    local_14 = FUN_0044f2a0();
    FUN_0048efd0((undefined4 *)&uStack_18);
    break;
  case 0x1e:
    *DAT_005145d4 = DAT_00518100;
    *(undefined2 *)(puVar2 + 1) = DAT_00518104;
    break;
  case 0x1f:
    FUN_00453240(6);
    break;
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
    if ((param_3 & 1) == 0) {
      uVar4 = FUN_0044f2a0();
      *(undefined2 *)(DAT_00512fec + 0x30) = uVar4;
      uVar4 = FUN_0044f2a0();
      *(undefined2 *)(DAT_00512fec + 0x32) = uVar4;
    }
    else {
      *(undefined4 *)(DAT_00512fec + 0x30) = DAT_005141b4;
    }
    uVar1 = *(undefined4 *)(DAT_00512fec + 0x30);
    sStack_1c = (short)uVar1;
    sStack_1a = (short)((uint)uVar1 >> 0x10);
    FUN_00415490((short *)(DAT_00512fec + 0x30),(short *)&DAT_005141c8,(short *)&DAT_00514168);
    FUN_004156d0(*(short *)(DAT_00512fec + 0x32),*(short *)(DAT_00512fec + 0x30));
    if ((param_3 & 2) == 0) {
      sStack_1c = FUN_0044f2a0();
      sStack_1a = FUN_0044f2a0();
    }
    else {
      uVar7 = FUN_004756e0();
      sStack_1a = sStack_1a + (char)uVar7;
      uVar7 = FUN_004756e0();
      sStack_1c = sStack_1c + (char)uVar7;
    }
    DAT_005141b4 = CONCAT22(sStack_1a,sStack_1c);
    FUN_00415490(&sStack_1c,(short *)&DAT_005141c8,(short *)&DAT_00514168);
    FUN_0043b340(sStack_1a,sStack_1c);
    break;
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
    uVar10 = FUN_0044f2a0();
    break;
  case 0x28:
    uVar11 = FUN_004820b0();
    break;
  case 0x29:
  case 0x2a:
    iVar8 = FUN_00481880(param_3);
    uVar11 = (uint)(iVar8 == 0);
    break;
  case 0x2b:
    uVar11 = FUN_00481880(param_3);
    break;
  case 0x2c:
    bVar3 = FUN_00481d70();
    uVar11 = CONCAT31(extraout_var,bVar3);
    break;
  case 0x2d:
    FUN_00453240(10);
    break;
  case 0x2e:
  case 0x2f:
    uVar10 = FUN_0044f2a0();
    break;
  case 0x30:
    FUN_00481ec0();
    break;
  case 0x31:
    FUN_00482200();
    break;
  case 0x32:
    FUN_00481a70();
    break;
  case 0x33:
    FUN_00482020();
    break;
  case 0x34:
    FUN_00481cb0();
    break;
  case 0x35:
  case 0x36:
  case 0x37:
    FUN_00453240(8);
    break;
  case 0x38:
    FUN_00481eb0();
    break;
  case 0x39:
    FUN_004821f0();
    break;
  case 0x3a:
    FUN_00481a60();
    break;
  case 0x3b:
    FUN_00482010();
    break;
  case 0x3c:
    FUN_00481c80();
    break;
  case 0x40:
    FUN_00481f20();
    break;
  case 0x41:
    FUN_00482260();
    break;
  case 0x42:
    FUN_00481ad0();
    break;
  case 0x43:
    FUN_00482080();
    break;
  case 0x44:
    FUN_00481d40();
    break;
  case 0x45:
  case 0x46:
  case 0x47:
    uVar10 = 8;
    break;
  case 0x48:
    FUN_00481ef0(uVar7,param_2);
    break;
  case 0x49:
    FUN_00482230(uVar7,param_2);
    break;
  case 0x4a:
    FUN_00481aa0(uVar7,param_2);
    break;
  case 0x4b:
    FUN_00482050(uVar7,param_2);
    break;
  case 0x4c:
    FUN_00481ce0(uVar7,param_2);
    break;
  case 0x50:
    FUN_00481e60();
    break;
  case 0x51:
    FUN_004821a0();
    break;
  case 0x52:
    FUN_00481a10();
    break;
  case 0x53:
    FUN_00481fe0();
    break;
  case 0x54:
    FUN_00481c10();
    break;
  case 0x55:
  case 0x56:
  case 0x57:
    FUN_00453240(8);
    break;
  case 0x58:
    FUN_00481e50();
    break;
  case 0x59:
    FUN_00482190();
    break;
  case 0x5a:
    FUN_00481a00();
    break;
  case 0x5b:
    FUN_00481fd0();
    break;
  case 0x5c:
    FUN_00481be0();
    break;
  case 0x60:
    FUN_00481e00();
    break;
  case 0x61:
    FUN_00482140();
    break;
  case 0x62:
    FUN_004819b0();
    break;
  case 99:
    FUN_00481f80();
    break;
  case 100:
    FUN_00481b60();
    break;
  case 0x65:
  case 0x66:
  case 0x67:
    FUN_00453240(0xc);
    break;
  case 0x68:
    FUN_00481dd0();
    break;
  case 0x69:
    FUN_00482110();
    break;
  case 0x6a:
    FUN_00481980();
    break;
  case 0x6b:
    FUN_00481f50();
    break;
  case 0x6c:
    FUN_00481b00();
    break;
  case 0x6d:
  case 0x6e:
  case 0x6f:
    FUN_00453240(4);
    break;
  case 0x70:
    FUN_00481e90();
    break;
  case 0x71:
    FUN_004821d0();
    break;
  case 0x72:
    FUN_00481a40();
    break;
  case 0x73:
    uVar10 = FUN_0044f2a0();
    break;
  case 0x74:
    FUN_00481c40();
    break;
  case 0x75:
  case 0x76:
  case 0x77:
    uVar10 = FUN_0044f2a0();
    break;
  case 0x80:
    sVar5 = FUN_0044f2a0();
    uVar10 = sVar5 - 2;
    break;
  case 0x81:
    sVar5 = FUN_0044f2a0();
    uVar10 = sVar5 - 2;
    break;
  case 0x82:
    sVar5 = FUN_0044f2a0();
    uVar10 = sVar5 - 2;
    break;
  case 0x83:
    sVar5 = FUN_0044f2a0();
    uVar10 = sVar5 - 2;
    break;
  case 0x84:
    sVar5 = FUN_0044f2a0();
    uVar10 = sVar5 - 2;
    break;
  case 0x85:
  case 0x86:
  case 0x87:
    sVar5 = FUN_0044f2a0();
    uVar10 = sVar5 - 2;
    break;
  case 0x90:
    uVar11 = FUN_00454f80(0,0,0);
    DAT_00518340 = 1;
    break;
  case 0x91:
    uVar11 = FUN_00454f80(0,0,1);
    DAT_00518340 = 1;
    break;
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x96:
  case 0x97:
    uVar10 = FUN_0044f2a0();
    break;
  case 0x98:
    uVar11 = FUN_00454f80(0,1,0);
    DAT_00518340 = 1;
    break;
  case 0x99:
    uVar11 = FUN_00454f80(0,1,1);
    DAT_00518340 = 1;
    break;
  case 0x9a:
    uVar11 = FUN_00454f80(1,1,0);
    DAT_00518340 = 1;
    break;
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
    uVar10 = FUN_0044f2a0();
    break;
  case 0xa0:
    FUN_004824a0();
    break;
  case 0xa1:
    uVar6 = FUN_004824b0();
    uVar11 = CONCAT22(extraout_var_00,uVar6);
    break;
  case 0xa2:
  case 0xa3:
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
  case 0xae:
  case 0xaf:
    uVar10 = FUN_0044f2a0();
    break;
  default:
    if ((0xff < param_3) && (param_3 < 0x8000)) {
      uVar10 = param_3 >> 7;
      break;
    }
    if (param_3 < 0x8100) break;
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
  case 0xd8:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
  case 0xf0:
  case 0xf1:
  case 0xf2:
  case 0xf3:
  case 0xf4:
  case 0xf5:
  case 0xf6:
  case 0xf7:
  case 0xf8:
  case 0xf9:
  case 0xfa:
  case 0xfb:
  case 0xfc:
  case 0xfd:
  case 0xfe:
    uVar9 = FUN_004531f0();
  }
  if (uVar10 != 0) {
    if ((DAT_00514030 != -1) && ((uVar10 & 1) != 0)) {
      uVar10 = uVar10 + 1;
    }
    FUN_00453240((uint)uVar10);
  }
  if (uVar9 != 0) {
    if ((DAT_00514030 != -1) && ((uVar9 & 1) != 0)) {
      uVar9 = uVar9 + 1;
    }
    FUN_00453240(uVar9);
  }
  if ((uVar11 != 0) && (DAT_00514030 != -1)) {
    FUN_00453240(1);
  }
  return;
}


