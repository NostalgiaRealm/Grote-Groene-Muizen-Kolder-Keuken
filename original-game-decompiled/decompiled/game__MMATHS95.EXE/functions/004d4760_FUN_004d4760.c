
/* ==== FUN_004d4760 @ 004d4760 ==== 
 * signature: undefined __stdcall FUN_004d4760(short param_1, short param_2)
 * body: 004d4760-004d48a9
 */

void FUN_004d4760(short param_1,short param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined2 uVar4;
  ushort uVar5;
  undefined4 uVar6;
  short sVar7;
  undefined4 local_c;
  int local_8;
  uint *local_4;
  
  local_c = CONCAT22(*(undefined2 *)(DAT_005107ea + 0x16),(short)local_c);
  iVar1 = *(int *)(DAT_005107ea + 8);
  bVar3 = FUN_00436ad0(DAT_005107ea);
  while ((!bVar3 && (DAT_005107e8 == 0))) {
    FUN_00436ba0((byte *)&local_8,(short *)&local_c);
    uVar4 = FUN_004d4730(param_1,(short)local_c);
    if ((char)uVar4 == '\0') {
      if (param_1 == 0x3b) {
        switch((short)local_c) {
        case 0x3f:
        case 0x40:
        case 0x8d:
          goto switchD_004d480f_caseD_3f;
        case 0xde:
          iVar2 = *DAT_005107f0;
          uVar6 = FUN_004d4110(DAT_00510804,*(short *)(iVar2 + 0x3c),'\x01');
          *(short *)(iVar2 + 0x3c) = (short)uVar6;
        }
      }
      else {
        FUN_0040eb40(local_8,local_4);
      }
    }
    else {
      FUN_00436b80((byte *)&local_8);
      if ((local_8 != 8) || ((int)local_4 < 0x2b)) {
        FUN_004d55b0(2);
        FUN_0040eb40(local_8,local_4);
        return;
      }
      sVar7 = param_2 + 1;
      uVar5 = FUN_00424250((ushort)local_4);
      FUN_004d4240(uVar5,param_2);
      param_2 = sVar7;
    }
    FUN_00436ae0(DAT_005107ea);
    bVar3 = FUN_00436ad0(DAT_005107ea);
  }
switchD_004d480f_caseD_3f:
  FUN_004d5370(DAT_005107ea,iVar1);
  *(undefined2 *)(DAT_005107ea + 0x16) = local_c._2_2_;
  return;
}


