
/* ==== FUN_1008_8d02 @ 1008:8d02 ==== 
 * signature: undefined __cdecl16far FUN_1008_8d02(void)
 * body: 1008:8d02-1008:9104
 */

void __cdecl16far
FUN_1008_8d02(undefined2 param_1,uint *param_2,int param_3,int param_4,uint param_5,uint param_6,
             int param_7,int param_8,int param_9,undefined2 param_10,undefined2 param_11,
             int param_12)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  uint *puVar10;
  undefined2 uVar11;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  uint local_24;
  uint local_22;
  int local_20;
  int local_1e;
  uint local_1c;
  uint local_1a;
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  int local_12;
  int local_10;
  undefined2 local_e;
  uint local_c;
  undefined4 local_a;
  undefined2 local_6;
  uint local_4;
  
  if (param_12 == 0) {
    local_e = param_1;
  }
  else {
    iVar3 = param_12;
    GETCLIENTRECT(unaff_CS,&local_2c,unaff_SS);
    uVar6 = CREATECOMPATIBLEDC(0x1088,param_1,iVar3);
    local_16 = CREATECOMPATIBLEBITMAP(0x1088,local_26 - local_2a,local_28 - local_2c);
    local_18 = SELECTOBJECT(0x1088,local_16);
    if (DAT_1018_10d2 == 0 && DAT_1018_10d0 == 0) {
      uVar1 = 5;
    }
    else {
      uVar1 = 0xf;
    }
    uVar11 = 0x1088;
    uVar8 = GETSYSCOLOR(0x1088,uVar1,&local_2c);
    uVar1 = (undefined2)((ulong)uVar8 >> 0x10);
    local_4 = CREATESOLIDBRUSH(0x1088,(int)uVar8);
    FILLRECT(0x1088,local_4,uVar1,uVar11);
    DELETEOBJECT(0x1088,local_4);
    local_e = uVar6;
    FUN_1010_3316((uint *)param_2 + 5,
                  param_2._2_2_ + (-(uint)((uint *)0xfff5 < (uint *)param_2) & 0x8c),uVar6,0x4aa,
                  0x1018);
    local_6 = uVar6;
  }
  FUN_1010_3316((uint *)param_2 + 5,
                param_2._2_2_ + (-(uint)((uint *)0xfff5 < (uint *)param_2) & 0x8c),param_1,0x532,
                0x1018);
  local_a = GETDIALOGBASEUNITS(0x1010);
  iVar4 = (int)((ulong)local_a >> 0x10);
  iVar3 = (int)local_a;
  iVar7 = param_2._2_2_ + (-(uint)((uint *)0xfffb < (uint *)param_2) & 0x8c);
  uVar2 = ((uint *)param_2)[2] + 10;
  local_14 = uVar2 + (int)(uint *)param_2;
  local_12 = (((uint *)param_2)[3] + (uint)(0xfff5 < ((uint *)param_2)[2]) +
             (uint)CARRY2(uVar2,(uint)(uint *)param_2)) * 0x100 + param_2._2_2_;
  local_1c = 0;
  local_1a = 0;
  if (param_9 == 0) {
    local_1c = 0;
    local_4 = iVar3 * param_5 >> 2;
    local_c = iVar4 * param_6 >> 3;
    if (param_7 != 0) {
      local_1a = local_4 + (param_5 & 0x1fff) * -2 >> 1;
      local_1c = -((param_6 & 0xfff) * 2 - local_c) >> 1;
      local_c = (param_6 & 0xfff) * 2;
      local_4 = (param_5 & 0x1fff) * 2;
    }
  }
  else {
    local_4 = param_5;
    local_c = param_6;
    if (param_7 != 0) {
      local_1a = (iVar3 * param_5 >> 3) - param_5 >> 1;
      local_1c = (iVar4 * param_6 >> 4) - param_6 >> 1;
    }
    local_22 = (uint)(iVar4 * param_4) >> 3;
    local_24 = (uint)(iVar3 * param_3) >> 2;
    local_1e = local_22 + param_6 + local_1c * 2;
    local_20 = local_24 + local_1a * 2 + param_5;
    if ((local_1a != 0) || (local_1c != 0)) {
      puVar10 = &local_24;
      local_10 = CREATESOLIDBRUSH(0x1088,param_10);
      FILLRECT(0x1088,local_10,param_11,puVar10);
      DELETEOBJECT(0x1088,local_10);
    }
  }
  local_10 = (int)(*param_2 * 3) / 100;
  if (local_10 < 3) {
    local_10 = 3;
  }
  iVar3 = FUN_1000_0646(local_4 - *param_2);
  if (iVar3 <= local_10) {
    local_4 = *param_2;
  }
  iVar3 = (int)(((uint *)param_2)[1] * 3) / 100;
  if (iVar3 < 3) {
    iVar3 = 3;
  }
  iVar4 = FUN_1000_0646(local_c - ((uint *)param_2)[1]);
  if (iVar4 <= iVar3) {
    local_c = ((uint *)param_2)[1];
  }
  STRETCHDIBITS(0x1000,0x20,0xcc,0,(uint *)param_2 + 5,
                param_2._2_2_ + (-(uint)((uint *)0xfff5 < (uint *)param_2) & 0x8c),local_14,local_12
                ,((uint *)param_2)[1],*param_2,0,0,local_c,local_4,
                ((uint)(local_a._2_2_ * param_4) >> 3) + local_1c,
                ((uint)((int)local_a * param_3) >> 2) + local_1a);
  if (param_8 != 0) {
    uVar5 = CREATEPEN(0x1088,0xffff,0xff,1);
    local_4 = CREATEPEN(0x1088,0x8080,0x80,1);
    uVar6 = SELECTOBJECT(0x1088,uVar5);
    local_a._2_2_ = uVar6;
    MOVETO(0x1088,local_22,local_20);
    LINETO(0x1088,local_1e,local_20);
    LINETO(0x1088,local_1e,local_24);
    uVar9 = local_e;
    SELECTOBJECT(0x1088,local_4);
    uVar11 = local_e;
    LINETO(0x1088,local_22,local_24);
    uVar1 = local_e;
    LINETO(0x1088,local_22,local_20);
    uVar6 = local_e;
    SELECTOBJECT(0x1088,local_a._2_2_);
    DELETEOBJECT(0x1088,uVar5,uVar6,uVar1,uVar11,uVar9);
    DELETEOBJECT(0x1088,local_4);
  }
  if (param_12 != 0) {
    BITBLT(0x1088,0x20,0xcc,0,0,local_6,local_26 - local_2a,local_28 - local_2c,local_2a,local_2c);
    uVar6 = local_6;
    SELECTOBJECT(0x1088,local_18);
    DELETEOBJECT(0x1088,local_16,uVar6,param_1);
    DELETEDC(0x1088,local_6);
  }
  return;
}


