
/* ==== FUN_00475ef0 @ 00475ef0 ==== 
 * signature: short __stdcall FUN_00475ef0(int param_1, undefined4 param_2, int param_3, uint param_4, uint param_5, undefined4 * param_6)
 * body: 00475ef0-0047636b
 */

short FUN_00475ef0(int param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,
                  undefined4 *param_6)

{
  undefined1 uVar1;
  ushort uVar2;
  BOOL BVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar5;
  short sVar6;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 local_6;
  undefined2 uStack_4;
  
  if (param_3 == 0x280) {
    if (param_4 == 0x100) {
      DAT_005183e8 = 1;
      DAT_0050e678 = 0;
    }
    if (param_4 == 0x101) {
      DAT_005183e8 = 2;
      FUN_0049a7b0(0x50e298,DAT_0050e678);
    }
    return 0;
  }
  if (DAT_005183e8 == 0) {
    if (((param_5 >> 0x10 & 0x100) != 0) && (param_3 != 0x102)) {
      if ((param_3 == 0x100) || (DAT_005183d8 = 0, param_3 == 0x104)) {
        DAT_005183d8 = 1;
      }
      if ((param_4 == 0x12) && (DAT_00518434 != '\x03')) {
        DAT_005183dc = DAT_005183d8;
      }
    }
    uVar2 = GetKeyState(0x90);
    if ((((param_4 == 0x6d) || (param_4 == 0x6b)) && ((byte)((byte)(DAT_00514014 >> 8) | 1) != 0))
       && ((uVar2 & 1) != 0)) {
      DAT_00514014 = DAT_00514014 | 0x200;
    }
    sVar6 = 0;
    if (((param_4 == 0x60) && ((uVar2 & 1) != 0)) ||
       ((((param_4 != 0x11 && ((param_4 != 0x10 && (param_4 != 0x14)))) && (param_4 != 0x12)) &&
        ((((param_4 != 0x90 && (param_4 != 0x91)) && (param_4 != 0x2d)) && (DAT_005183dc == 0))))))
    {
      if ((param_3 == 0x100) || (param_3 == 0x104)) {
        sVar6 = 3;
      }
      else if ((param_3 == 0x101) || (param_3 == 0x105)) {
        sVar6 = 4;
      }
    }
    if ((DAT_005183e4 == 1) && (param_3 == 0x100)) {
      sVar6 = 0;
      DAT_005183e4 = 0;
      param_1 = 0;
    }
    if (param_3 == 0x103) {
      DAT_005183e4 = 1;
    }
    uVar2 = (ushort)param_4;
    if (param_3 == 0x286) {
      sVar6 = 3;
      if ((param_4 & 0xff00) != 0) {
        FUN_0045ce00(3,(uint)((ushort)(param_4 >> 8) & 0xff));
      }
      uVar5 = (uint)(uVar2 & 0xff);
      if ((param_4 & 0xff) != 0) {
        FUN_0045ce00(3,uVar5);
      }
    }
    else if ((param_3 == 0x102) && (DAT_005183e0 == 0)) {
      if (((param_4 & 0x80) == 0) || (DAT_005186d0 == 0)) {
        if (DAT_005186d0 == 0) {
          param_4 = param_4 & 0x7f;
        }
        DAT_00514006 = (ushort)(byte)(&DAT_00516110)[param_4];
        DAT_00514008 = uVar2;
      }
      else {
        DAT_00514014 = DAT_00514014 | 0x800;
        DAT_00514008 = (ushort)(char)(&DAT_005169e8)[param_4 & 0x7f];
        uVar1 = FUN_00475d80(param_4);
        DAT_00514006 = (ushort)CONCAT31(extraout_var,uVar1);
      }
      uVar5 = (uint)DAT_00514006 << 8 | (uint)DAT_00514008;
      if (DAT_005183dc != 0) {
        DAT_00514014 = DAT_00514014 & 0xf6ff;
      }
      if (param_1 != 0) {
        iVar4 = (short)param_5 + -1;
        FUN_0045ce00(3,uVar5);
        if (0 < iVar4) {
          do {
            FUN_0045ce00(5,uVar5);
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        FUN_0045ce00(4,uVar5);
      }
      sVar6 = 3;
    }
    else if (sVar6 == 0) {
      DAT_005183e0 = 0;
      uVar5 = CONCAT22(uStack_c,uStack_e);
    }
    else {
      if ((param_4 == 0xd) && ((param_5 & 0x1000000) != 0)) {
        DAT_00514006 = 0x4c;
        DAT_00514008 = 3;
      }
      else {
        DAT_00514008 = FUN_00475e40(param_4,param_5);
        uVar1 = FUN_00475d80(param_4);
        DAT_00514006 = (ushort)CONCAT31(extraout_var_00,uVar1);
        if ((DAT_00514008 & DAT_005186d0 & 0x80) != 0) {
          DAT_00514014 = DAT_00514014 | 0x800;
          DAT_00514008 = (ushort)(char)(&DAT_005169e8)[DAT_00514008 & 0x7f];
        }
      }
      if (DAT_00514006 == 0x7f) {
        DAT_00514006 = (ushort)(byte)(&DAT_00516110)[DAT_00514008 & 0x7f];
      }
      uVar5 = (uint)DAT_00514006 << 8 | (uint)DAT_00514008;
      if (param_1 != 0) {
        FUN_0045ce00(sVar6,uVar5);
      }
      DAT_005183e0 = 1;
    }
    uVar2 = DAT_00514014;
    if (param_6 != (undefined4 *)0x0) {
      uStack_e = (undefined2)uVar5;
      uStack_c = (undefined2)(uVar5 >> 0x10);
      uStack_a = (undefined2)*DAT_0051435c;
      uStack_8 = (undefined2)((uint)*DAT_0051435c >> 0x10);
      local_6 = (undefined2)DAT_00514010;
      uStack_4 = (undefined2)((uint)DAT_00514010 >> 0x10);
      *param_6 = CONCAT22(uStack_e,sVar6);
      param_6[1] = CONCAT22(uStack_a,uStack_c);
      param_6[2] = CONCAT22(local_6,uStack_8);
      param_6[3] = CONCAT22(uVar2,uStack_4);
    }
    return sVar6;
  }
  if (param_3 == 0x102) {
    if (DAT_005183e8 == 2) {
      BVar3 = IsDBCSLeadByte((BYTE)param_4);
      DAT_005183e8 = 3;
      if (BVar3 == 0) {
        DAT_005183e8 = 0;
      }
      FUN_0045ce00(3,param_4);
      return 0;
    }
    if (DAT_005183e8 == 3) {
      FUN_0045ce00(3,param_4);
      DAT_005183e8 = 0;
      return 0;
    }
    if (DAT_0050e678 < 0x100) {
      iVar4 = (int)DAT_0050e678;
      DAT_0050e678 = DAT_0050e678 + 1;
      (&DAT_0050e298)[iVar4] = (BYTE)param_4;
    }
  }
  return 0;
}


