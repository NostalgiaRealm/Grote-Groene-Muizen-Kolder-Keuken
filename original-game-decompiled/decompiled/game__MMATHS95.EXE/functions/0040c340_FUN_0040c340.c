
/* ==== FUN_0040c340 @ 0040c340 ==== 
 * signature: undefined __stdcall FUN_0040c340(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, int param_7)
 * body: 0040c340-0040c83d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040c340(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  ushort uVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  psVar2 = (short *)(param_4 + 6);
  local_10 = *(undefined4 *)psVar2;
  local_c = *(undefined4 *)(param_4 + 10);
  psVar3 = (short *)(param_1 + 6);
  local_4 = *(undefined4 *)(param_1 + 10);
  sVar7 = DAT_0051385c - DAT_00513858;
  local_8 = *(undefined4 *)psVar3;
  sVar5 = DAT_0051385e - DAT_0051385a;
  sVar8 = DAT_005138bc - DAT_005138b8;
  sVar6 = DAT_005138be - DAT_005138ba;
  _DAT_0050ef40 = param_2;
  _DAT_0050ef30 = param_5;
  _DAT_0050ef44 = param_3;
  _DAT_0050ef34 = param_6;
  if (param_7 != 0) {
    FUN_00401be0((short *)(param_7 + 2),(short *)&local_10,(short *)&local_10);
  }
  uVar1 = FUN_004016d0((ushort *)&local_10);
  if ((char)uVar1 == '\0') {
    if (DAT_0050ef32 < local_10._2_2_) {
      _DAT_0050ef30 = CONCAT22(local_10._2_2_,DAT_0050ef30);
      if (sVar6 == sVar5) {
        _DAT_0050ef40 = CONCAT22((DAT_005138ba - DAT_0051385a) + local_10._2_2_,DAT_0050ef40);
      }
      else {
        iVar4 = MulDiv((int)local_10._2_2_ - (int)DAT_0051385a,(int)sVar6,(int)sVar5);
        _DAT_0050ef40 = CONCAT22(DAT_005138ba + (short)iVar4,DAT_0050ef40);
      }
    }
    if (DAT_0050ef30 < (short)(ushort)local_10) {
      _DAT_0050ef30 = CONCAT22(DAT_0050ef32,(ushort)local_10);
      if (sVar8 == sVar7) {
        _DAT_0050ef40 = CONCAT22(DAT_0050ef42,(DAT_005138b8 - DAT_00513858) + (ushort)local_10);
      }
      else {
        iVar4 = MulDiv((int)(short)(ushort)local_10 - (int)DAT_00513858,(int)sVar8,(int)sVar7);
        _DAT_0050ef40 = CONCAT22(DAT_0050ef42,DAT_005138b8 + (short)iVar4);
      }
    }
    if (local_c._2_2_ < DAT_0050ef36) {
      _DAT_0050ef34 = CONCAT22(local_c._2_2_,DAT_0050ef34);
      if (sVar6 == sVar5) {
        _DAT_0050ef44 = CONCAT22((DAT_005138ba - DAT_0051385a) + local_c._2_2_,DAT_0050ef44);
      }
      else {
        iVar4 = MulDiv((int)local_c._2_2_ - (int)DAT_0051385a,(int)sVar6,(int)sVar5);
        _DAT_0050ef44 = CONCAT22(DAT_005138ba + (short)iVar4,DAT_0050ef44);
      }
    }
    if ((short)local_c < DAT_0050ef34) {
      _DAT_0050ef34 = CONCAT22(DAT_0050ef36,(short)local_c);
      if (sVar8 == sVar7) {
        _DAT_0050ef44 = CONCAT22(DAT_0050ef46,(DAT_005138b8 - DAT_00513858) + (short)local_c);
      }
      else {
        iVar4 = MulDiv((int)(short)local_c - (int)DAT_00513858,(int)sVar8,(int)sVar7);
        _DAT_0050ef44 = CONCAT22(DAT_0050ef46,DAT_005138b8 + (short)iVar4);
      }
    }
  }
  else {
    _DAT_0050ef30 = local_10;
    _DAT_0050ef34 = local_c;
  }
  if (DAT_0050ef42 < local_8._2_2_) {
    _DAT_0050ef40 = CONCAT22(local_8._2_2_,DAT_0050ef40);
    if (sVar6 == sVar5) {
      _DAT_0050ef30 = CONCAT22((DAT_0051385a - DAT_005138ba) + local_8._2_2_,DAT_0050ef30);
    }
    else {
      iVar4 = MulDiv((int)local_8._2_2_ - (int)DAT_005138ba,(int)sVar5,(int)sVar6);
      _DAT_0050ef30 = CONCAT22(DAT_0051385a + (short)iVar4,DAT_0050ef30);
    }
  }
  if (DAT_0050ef40 < (short)local_8) {
    _DAT_0050ef40 = CONCAT22(DAT_0050ef42,(short)local_8);
    if (sVar8 == sVar7) {
      _DAT_0050ef30 = CONCAT22(DAT_0050ef32,(DAT_00513858 - DAT_005138b8) + (short)local_8);
    }
    else {
      iVar4 = MulDiv((int)(short)local_8 - (int)DAT_005138b8,(int)sVar7,(int)sVar8);
      _DAT_0050ef30 = CONCAT22(DAT_0050ef32,DAT_00513858 + (short)iVar4);
    }
  }
  if (local_4._2_2_ < DAT_0050ef46) {
    _DAT_0050ef44 = CONCAT22(local_4._2_2_,DAT_0050ef44);
    if (sVar6 == sVar5) {
      _DAT_0050ef34 = CONCAT22((DAT_0051385a - DAT_005138ba) + local_4._2_2_,DAT_0050ef34);
    }
    else {
      iVar4 = MulDiv((int)local_4._2_2_ - (int)DAT_005138ba,(int)sVar5,(int)sVar6);
      _DAT_0050ef34 = CONCAT22(DAT_0051385a + (short)iVar4,DAT_0050ef34);
    }
  }
  if ((short)local_4 < DAT_0050ef44) {
    _DAT_0050ef44 = CONCAT22(DAT_0050ef46,(short)local_4);
    if (sVar8 == sVar7) {
      _DAT_0050ef34 = CONCAT22(DAT_0050ef36,(DAT_00513858 - DAT_005138b8) + (short)local_4);
    }
    else {
      iVar4 = MulDiv((int)(short)local_4 - (int)DAT_005138b8,(int)sVar7,(int)sVar8);
      _DAT_0050ef34 = CONCAT22(DAT_0050ef36,DAT_00513858 + (short)iVar4);
    }
  }
  if (param_7 != 0) {
    _DAT_0050ef20 = _DAT_0050ef30;
    _DAT_0050ef24 = _DAT_0050ef34;
    FUN_00402190(&DAT_0050ef20,-*(short *)(param_7 + 4),-*(short *)(param_7 + 2));
  }
  FUN_00402190(&DAT_0050ef40,-*(short *)(param_1 + 8),-*psVar3);
  FUN_00402190(&DAT_0050ef30,-*(short *)(param_4 + 8),-*psVar2);
  FUN_00402190(&DAT_005138b8,-*(short *)(param_1 + 8),-*psVar3);
  FUN_00402190(&DAT_00513858,-*(short *)(param_4 + 8),-*psVar2);
  DAT_005137b4 = DAT_0050ef46 - DAT_0050ef42;
  DAT_005137a8 = DAT_0050ef44 - DAT_0050ef40;
  DAT_005137fe = DAT_0050ef36 - DAT_0050ef32;
  DAT_005137f8 = DAT_0050ef34 - DAT_0050ef30;
  return;
}


