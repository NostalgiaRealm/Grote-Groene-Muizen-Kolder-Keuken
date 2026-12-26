
/* ==== FUN_1310_0138 @ 1310:0138 ==== 
 * signature: undefined __stdcall16far FUN_1310_0138(void)
 * body: 1310:0138-1310:017e;1310:0180-1310:01da;1310:01dc-1310:01fa;1310:01fc-1310:0220;1310:0222-1310:02c2;1310:02c4-1310:0346;1310:0348-1310:03b6;1310:03b8-1310:049a
 */

int __stdcall16far
FUN_1310_0138(undefined4 *param_1,ulong param_2,uint param_3,int param_4,undefined2 param_5,
             int param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int local_14;
  ulong local_12;
  undefined4 local_e;
  undefined4 local_a;
  uint local_6;
  uint local_4;
  
  if (param_4 == 0x280) {
    if (param_3 == 0x100) {
      DAT_1610_01fe = 1;
      DAT_1610_2646 = 0;
    }
    if (param_3 == 0x101) {
      DAT_1610_01fe = 2;
      FUN_13a0_13a6(DAT_1610_2646,(uint *)&UINT_1610_1886,0x1608);
    }
  }
  else {
    if (DAT_1610_01fe == 0) {
      if (((param_2 & 0x1000000) != 0) && (param_4 != 0x102)) {
        if ((param_4 == 0x100) || (param_4 == 0x104)) {
          DAT_1610_01f6 = 1;
        }
        else {
          DAT_1610_01f6 = 0;
        }
        if ((param_3 == 0x12) && (DAT_1610_021a != '\x03')) {
          DAT_1610_01f8 = DAT_1610_01f6;
        }
      }
      local_4 = GETKEYSTATE();
      local_4 = local_4 & 1;
      if ((((param_3 == 0x6d) || (param_3 == 0x6b)) && ((DAT_1610_2d08 | 0x100) != 0)) &&
         (local_4 != 0)) {
        DAT_1610_2d08 = DAT_1610_2d08 | 0x200;
      }
      local_14 = 0;
      if (((param_3 == 0x60) && (local_4 != 0)) ||
         ((((param_3 != 0x11 && ((param_3 != 0x10 && (param_3 != 0x14)))) && (param_3 != 0x12)) &&
          ((((param_3 != 0x90 && (param_3 != 0x91)) && (param_3 != 0x2d)) && (DAT_1610_01f8 == 0))))
         )) {
        if ((param_4 == 0x100) || (param_4 == 0x104)) {
          local_14 = 3;
        }
        else if ((param_4 == 0x101) || (param_4 == 0x105)) {
          local_14 = 4;
        }
      }
      if ((DAT_1610_01fc == 1) && (param_4 == 0x100)) {
        local_14 = 0;
        DAT_1610_01fc = 0;
        param_6 = 0;
      }
      if (param_4 == 0x103) {
        DAT_1610_01fc = 1;
      }
      if ((param_4 == 0x102) && (DAT_1610_01fa == 0)) {
        if (((param_3 & 0x80) == 0) || (DAT_1610_04c2 == 0)) {
          DAT_1610_2d8c = param_3;
          if (DAT_1610_04c2 == 0) {
            DAT_1610_2d8e = (uint)*(byte *)((param_3 & 0x7f) + 0x5a2);
          }
          else {
            DAT_1610_2d8e = (uint)*(byte *)(param_3 + 0x5a2);
          }
        }
        else {
          DAT_1610_2d08 = DAT_1610_2d08 | 0x800;
          DAT_1610_2d8c = (uint)*(char *)((param_3 & 0x7f) + 0xe7a);
          DAT_1610_2d8e = FUN_1310_0018(param_3);
        }
        uVar4 = DAT_1610_2d8e << 8 | DAT_1610_2d8c;
        local_12 = (ulong)uVar4;
        if (DAT_1610_01f8 != 0) {
          DAT_1610_2d08 = DAT_1610_2d08 & 0xf6ff;
        }
        if (param_6 != 0) {
          FUN_12a0_0502(uVar4,0,3);
          local_4 = 0;
          if (0 < (int)param_2 + -1) {
            param_2._0_2_ = (int)param_2 + -1;
            do {
              FUN_12a0_0502((int)local_12,(int)(local_12 >> 0x10),5);
              param_2._0_2_ = (int)param_2 + -1;
            } while ((int)param_2 != 0);
          }
          FUN_12a0_0502((int)local_12,(int)(local_12 >> 0x10),4);
        }
        local_14 = 3;
      }
      else if (local_14 == 0) {
        DAT_1610_01fa = 0;
      }
      else {
        if ((param_3 == 0xd) && ((param_2 & 0x1000000) != 0)) {
          DAT_1610_2d8e = 0x4c;
          DAT_1610_2d8c = 3;
        }
        else {
          DAT_1610_2d8c = FUN_1310_00b2((int)param_2,param_2._2_2_,param_3);
          DAT_1610_2d8e = FUN_1310_0018(param_3);
          if (((byte)DAT_1610_2d8c & (byte)DAT_1610_04c2 & 0x80) != 0) {
            DAT_1610_2d08 = DAT_1610_2d08 | 0x800;
            DAT_1610_2d8c = (uint)*(char *)((DAT_1610_2d8c & 0x7f) + 0xe7a);
          }
        }
        if (DAT_1610_2d8e == 0x7f) {
          DAT_1610_2d8e = (uint)*(byte *)((DAT_1610_2d8c & 0x7f) + 0x5a2);
        }
        uVar4 = DAT_1610_2d8e << 8 | DAT_1610_2d8c;
        local_12 = (ulong)uVar4;
        if (param_6 != 0) {
          FUN_12a0_0502(uVar4,0,local_14);
        }
        DAT_1610_01fa = 1;
      }
      if (param_1 != (undefined4 *)0x0) {
        local_e = *DAT_1610_28f8;
        local_a = DAT_1610_28f0;
        local_6 = DAT_1610_2d08;
        piVar5 = &local_14;
        puVar6 = (undefined4 *)param_1;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          piVar1 = piVar5;
          piVar5 = piVar5 + 2;
          *puVar2 = *(undefined4 *)piVar1;
        }
      }
      return local_14;
    }
    if (param_4 == 0x102) {
      if (DAT_1610_01fe == 2) {
        local_12 = (ulong)param_3;
        iVar3 = ISDBCSLEADBYTE();
        DAT_1610_01fe = -(uint)(iVar3 != 0) & 3;
        FUN_12a0_0502((int)local_12,(int)(local_12 >> 0x10),3);
      }
      else if (DAT_1610_01fe == 3) {
        FUN_12a0_0502(param_3,0x30000);
        DAT_1610_01fe = 0;
      }
      else if (DAT_1610_2646 < 0x100) {
        *(undefined1 *)((int)(uint *)&UINT_1610_1886 + DAT_1610_2646) = (undefined1)param_3;
        DAT_1610_2646 = DAT_1610_2646 + 1;
      }
    }
  }
  return 0;
}


