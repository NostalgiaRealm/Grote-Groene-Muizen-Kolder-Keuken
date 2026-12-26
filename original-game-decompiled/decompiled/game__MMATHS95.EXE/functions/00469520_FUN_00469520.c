
/* ==== FUN_00469520 @ 00469520 ==== 
 * signature: bool __stdcall FUN_00469520(void)
 * body: 00469520-004698e8
 */

bool FUN_00469520(void)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  DWORD DVar4;
  HDC hdc;
  int iVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  CHAR local_23c [84];
  short local_1e8 [2];
  undefined *local_1e4;
  undefined *local_1e0;
  undefined *local_1dc;
  undefined *local_1d8;
  undefined *local_1d4;
  undefined *local_1d0;
  undefined *local_1cc;
  undefined *local_1c8;
  undefined *local_1c4;
  undefined4 *local_1c0;
  undefined *local_1bc;
  undefined4 *local_1b8;
  undefined *local_1b4;
  undefined *local_1b0;
  undefined *local_1ac;
  undefined *local_1a8;
  undefined *local_1a4;
  undefined *local_1a0;
  undefined *local_19c;
  undefined *local_198;
  undefined *local_194;
  undefined *local_190;
  undefined *local_18c;
  undefined *local_188;
  undefined *local_184;
  undefined *local_180;
  undefined *local_17c;
  undefined *local_178;
  undefined *local_174;
  undefined *local_170;
  undefined *local_16c;
  undefined *local_168;
  undefined *local_164;
  undefined *local_160;
  undefined *local_15c;
  undefined *local_158;
  undefined *local_154;
  undefined *local_150;
  undefined *local_14c;
  undefined *local_148;
  undefined *local_144;
  undefined *local_140;
  undefined *local_13c;
  undefined *local_138;
  undefined *local_134;
  undefined *local_130;
  undefined *local_12c;
  undefined *local_128;
  undefined *local_124;
  undefined *local_120;
  undefined *local_11c;
  undefined *local_118;
  undefined *local_114;
  undefined *local_110;
  undefined *local_104;
  CHAR local_100 [256];
  
  psVar8 = local_1e8;
  for (iVar6 = 0x3a; iVar6 != 0; iVar6 = iVar6 + -1) {
    psVar8[0] = 0;
    psVar8[1] = 0;
    psVar8 = psVar8 + 2;
  }
  local_1e8[0] = 0xe8;
  local_1e4 = &DAT_00510e2e;
  local_1e0 = &DAT_00510f70;
  local_1dc = &DAT_00510f7c;
  local_1d8 = &DAT_00510f74;
  local_1d4 = &DAT_00510e18;
  local_1d0 = &DAT_00510f30;
  local_1cc = &DAT_00510f60;
  local_1c8 = &DAT_00510e2c;
  local_1c4 = &DAT_00510e40;
  local_1c0 = &DAT_0051a7dc;
  local_1bc = &DAT_00510f88;
  local_1b8 = &DAT_00510f1a;
  local_1b4 = &DAT_00510f12;
  local_1b0 = &DAT_00510f0a;
  local_1ac = &DAT_00510f02;
  local_1a8 = &DAT_00510efa;
  local_1a4 = &DAT_00510ef2;
  local_1a0 = &DAT_00510eae;
  local_19c = &DAT_00510ea0;
  local_198 = &DAT_00510e9c;
  local_194 = &DAT_00510e00;
  local_190 = &DAT_00510f26;
  local_18c = &DAT_00510f6c;
  local_188 = &DAT_00510f80;
  local_184 = &DAT_00510f3c;
  local_180 = &DAT_00510e30;
  local_17c = &DAT_00510dec;
  local_178 = &DAT_00510e38;
  local_174 = &DAT_00510f28;
  local_170 = &DAT_00510f34;
  local_16c = &DAT_00510f4c;
  local_168 = &DAT_00510f86;
  local_164 = &DAT_00510e24;
  local_160 = &DAT_00510e10;
  local_15c = &DAT_00510f2e;
  local_158 = &DAT_00510f48;
  local_154 = &DAT_00510f40;
  local_150 = &DAT_00510e3c;
  local_14c = &DAT_00510e1c;
  local_148 = &DAT_00510df8;
  local_144 = &DAT_00510f24;
  local_140 = &DAT_00510df0;
  local_13c = &DAT_00510f50;
  local_138 = &DAT_00510f38;
  local_134 = &DAT_00510f20;
  local_130 = &DAT_00510e28;
  local_12c = &DAT_00510dfc;
  local_128 = &DAT_00510f84;
  local_1e8[1] = 0x100;
  local_124 = &DAT_00510f44;
  local_120 = &DAT_00510df4;
  local_11c = &DAT_00510f2c;
  local_118 = &DAT_00510f78;
  local_114 = &DAT_00510e34;
  local_110 = &DAT_00510de8;
  local_104 = &DAT_00510e20;
  uVar3 = FUN_0045c090(local_1e8);
  uVar7 = uVar3 & 0xffff;
  if ((short)uVar3 == 0) {
    DVar4 = GetVersion();
    hdc = GetDC(DAT_00514408);
    iVar6 = GetDeviceCaps(hdc,0xe);
    iVar5 = GetDeviceCaps(hdc,0xc);
    if ((short)((short)iVar5 * (short)iVar6) == 8) {
      GetDeviceCaps(hdc,0x26);
    }
    ReleaseDC(DAT_00514408,hdc);
    uVar1 = (ushort)DVar4 & 0xff;
    if ((uVar1 < 3) || ((uVar1 == 3 && ((byte)(DVar4 >> 8) < 10)))) {
      uVar7 = 1;
    }
    if ((short)uVar7 == 0) {
      sVar2 = FUN_00463f00();
      return (bool)('\x01' - (sVar2 == 0));
    }
  }
  switch(uVar7) {
  case 1:
    uVar1 = 0x801;
    break;
  case 2:
    uVar1 = 0x802;
    break;
  case 3:
    uVar1 = 0x803;
    break;
  default:
    uVar1 = 0x808;
    break;
  case 100:
    uVar1 = 0x804;
    break;
  case 0x65:
    uVar1 = 0x805;
    break;
  case 0x66:
    uVar1 = 0x806;
  }
  if (uVar1 != 0) {
    LoadStringA(DAT_00514350,0x800,local_23c,0x52);
    LoadStringA(DAT_00514350,(uint)uVar1,local_100,0x100);
    MessageBoxA(DAT_00514408,local_100,local_23c,0x10);
  }
  return (short)uVar7 == 0;
}


