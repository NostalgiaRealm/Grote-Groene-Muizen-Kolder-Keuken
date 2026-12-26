
/* ==== FUN_0041e8f0 @ 0041e8f0 ==== 
 * signature: undefined __stdcall FUN_0041e8f0(int param_1, undefined4 * param_2, short param_3, short param_4, short param_5, char param_6)
 * body: 0041e8f0-0041eacb
 */

void FUN_0041e8f0(int param_1,undefined4 *param_2,short param_3,short param_4,short param_5,
                 char param_6)

{
  bool bVar1;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *extraout_ECX_05;
  void *extraout_ECX_06;
  void *this;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 local_10;
  undefined4 local_c;
  void *local_8;
  undefined4 local_4;
  
  local_8 = (void *)*param_2;
  local_4 = param_2[1];
  if ((param_4 == 0x10) || (param_4 == 0x11)) {
    param_4 = 8;
  }
  FUN_00408000(param_4);
  sVar4 = param_3 + -1;
  local_10 = local_8;
  local_c = local_4;
  this = local_8;
  if (1 < param_3) {
    if (param_6 == '\0') {
      if ((param_1 < 0xc) || (0xe < param_1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_0041d1b0(&DAT_00510f0a);
      }
    }
    else {
      FUN_0041d1b0(&DAT_00510f02);
    }
    FUN_0041cb30(sVar4,sVar4);
    sVar2 = (short)local_10;
    this = extraout_ECX;
    switch(param_1) {
    case 2:
    case 0xc:
      FUN_004237a0((short *)&local_10);
      this = extraout_ECX_00;
      break;
    case 3:
    case 0xd:
      FUN_0048d470((short *)&local_10,0x18,0x18);
      this = extraout_ECX_01;
      break;
    case 4:
    case 0xe:
      if ((sVar4 == 1) && (param_1 == 4)) {
        FUN_0041cb30(2,2);
      }
      FUN_0044edf0((short *)&local_10);
      this = extraout_ECX_02;
      break;
    case 5:
      sVar3 = local_c._2_2_ - sVar4;
      sVar2 = (short)local_c - sVar4;
      if (((short)local_10 < sVar2) && (local_10._2_2_ < sVar3)) {
        FUN_004156d0(local_10._2_2_,(short)local_10);
        FUN_0043b340(sVar3,sVar2);
        this = extraout_ECX_03;
      }
      else {
        FUN_004222c0((short *)&local_10);
        this = extraout_ECX_04;
      }
      break;
    case 6:
      sVar3 = local_c._2_2_ - sVar4;
      if (((short)local_10 < (short)((short)local_c - sVar4)) && (local_10._2_2_ < sVar3)) {
        FUN_004156d0(local_10._2_2_,(short)local_c - sVar4);
        FUN_0043b340(sVar3,sVar2);
        this = extraout_ECX_05;
      }
      else {
        FUN_004222c0((short *)&local_10);
        this = extraout_ECX_06;
      }
    }
  }
  if (0 < param_5) {
    FUN_0041ec60(this,param_5);
    if (0 < sVar4) {
      FUN_004109b0((short *)&local_8,sVar4,sVar4);
    }
    if (param_1 == 2) {
      FUN_004222c0((short *)&local_8);
    }
    else if (param_1 == 3) {
      FUN_0048d4a0((short *)&local_8,0x10,0x10);
    }
    else if (param_1 == 4) {
      FUN_0043c7e0((short *)&local_8);
    }
  }
  FUN_0041e880();
  return;
}


